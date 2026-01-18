/***********************************************************************************
*							File: CWebSocket.cpp
*
* Copyright(C): 深圳国星视界科技有限公司
*
* Author: dujinwei
*
* Date: 2021-09
*
* Description: 基于boost.beast  websocket封装
***********************************************************************************/

#include "CWebSocket.h"
#include "ConstData.h"
#include <obs.hpp>
#include "msgpack.hpp"
#include "GlobalSignal.h"

//返回错误信息
void fail(beast::error_code ec, char const* what)
{
    std::stringstream strLog;
    strLog << what << ": " << ec.message() << std::endl;;
    std::string str = strLog.str();
    blog(LOG_ERROR, str.c_str());
    
}

void CWebSocket::WorkerThread(net::io_context &io_service)
{
    boost::asio::io_context::work work_(io_service);
    blog(LOG_INFO, "websocket run Thread start");
    io_service.run();
    blog(LOG_INFO, "websocket run Thread end");
}

CWebSocket::CWebSocket(net::io_context& ioc, ssl::context& ctx)
    : resolver_(net::make_strand(ioc))
    , ws_(net::make_strand(ioc), ctx)
    , strand_(ioc)
{
    
}

CWebSocket::~CWebSocket()
{

}


void CWebSocket::Init(char const* host, char const* port)
{
    host_ = host;
    port_ = port;

    //域名解析
    resolver_.async_resolve(host, port, beast::bind_front_handler(&CWebSocket::on_resolve, shared_from_this()));
}

void CWebSocket::on_resolve(beast::error_code ec, tcp::resolver::results_type results)
{
    if (ec)
    {
        return fail(ec, "resolve");
    
    }
        
    beast::get_lowest_layer(ws_).expires_after(std::chrono::seconds(30));

    beast::get_lowest_layer(ws_).async_connect(results, beast::bind_front_handler(&CWebSocket::on_connect,shared_from_this()));
}

void CWebSocket::on_connect(beast::error_code ec, tcp::resolver::results_type::endpoint_type ep)
{
    if (ec)
    {
        return fail(ec, "connect");
    }
    
    host_url = host_ + ':' + std::to_string(ep.port());

    
    beast::get_lowest_layer(ws_).expires_after(std::chrono::seconds(30));

    if (!SSL_set_tlsext_host_name(ws_.next_layer().native_handle(), host_url.c_str()))
    {
        ec = beast::error_code(static_cast<int>(::ERR_get_error()),net::error::get_ssl_category());
        return fail(ec, "connect");
    }

    //SSL握手
    ws_.next_layer().async_handshake( ssl::stream_base::client,beast::bind_front_handler(&CWebSocket::on_ssl_handshake,shared_from_this()));
}

void CWebSocket::on_ssl_handshake(beast::error_code ec)
{
    if (ec)
    {
        return fail(ec, "ssl_handshake");
    }
       
    beast::get_lowest_layer(ws_).expires_never();

    ws_.set_option(websocket::stream_base::timeout::suggested(beast::role_type::client));

    ws_.set_option(websocket::stream_base::decorator(
        [](websocket::request_type& req)
        {
            req.set(http::field::user_agent,std::string(BOOST_BEAST_VERSION_STRING) + " websocket-client-async-ssl");
        })
    );

    ws_.async_handshake(host_url, "/",beast::bind_front_handler(&CWebSocket::on_handshake,shared_from_this()));
}

void CWebSocket::on_handshake(beast::error_code ec)
{
    if (ec)
    {
        return fail(ec, "handshake");
    }
       
    //设置二进制
    ws_.binary(true);
    
    //ws_.async_write(net::buffer(_text), beast::bind_front_handler( &CWebSocket::on_write,shared_from_this()));   
    
    //读取内容到buffer_
    do_read();
}

void CWebSocket::do_read()
{
    ws_.async_read(buffer_, beast::bind_front_handler(&CWebSocket::on_read,shared_from_this()));
}

void CWebSocket::on_read(beast::error_code ec, std::size_t bytes_transferred)
{
    boost::ignore_unused(bytes_transferred);

    if (ec)
    {
        fail(ec, "read");

       
        ws_.async_close(websocket::close_code::normal,beast::bind_front_handler(&CWebSocket::on_close,shared_from_this()));
        
        return;
    }

    std::shared_ptr<std::string> recvstr_ptr = std::make_shared<std::string>(beast::buffers_to_string(buffer_.data()));

    strand_.post(boost::bind(&CWebSocket::on_receive, shared_from_this(), recvstr_ptr));
    //删除读取内容
    buffer_.consume(buffer_.size());
    do_read();
}

void CWebSocket::on_receive(const std::shared_ptr<std::string>& msg)
{
    GlobalSignal::instance().onSigReceiveWebsocketMsg(*msg);
}

void CWebSocket::SendMsg(const std::shared_ptr<std::string>& msg)
{
    net::post(ws_.get_executor(),beast::bind_front_handler(&CWebSocket::on_send, shared_from_this(), msg));
}

void CWebSocket::on_send(const std::shared_ptr<std::string>& msg)
{
    queue_msg_be_send.push_back(msg);
    if (queue_msg_be_send.size() > 1)
    {
        return;
    }
    ws_.async_write(net::buffer(*(queue_msg_be_send.front())),beast::bind_front_handler(&CWebSocket::on_write, shared_from_this()));

}

void CWebSocket::on_write(beast::error_code ec, std::size_t bytes_transferred)
{
    boost::ignore_unused(bytes_transferred);

    if (ec)
    {
        return fail(ec, "write");
        ws_.async_close(websocket::close_code::normal,beast::bind_front_handler(&CWebSocket::on_close,shared_from_this()));

        return;
    }

    queue_msg_be_send.erase(queue_msg_be_send.begin());
        
    if (!queue_msg_be_send.empty())
    {
        ws_.async_write( net::buffer(*(queue_msg_be_send.front())), beast::bind_front_handler(&CWebSocket::on_write, shared_from_this()));
    }
    else
    {
    }
}

void CWebSocket::Close()
{
    //关闭
    ws_.async_close(websocket::close_code::normal,beast::bind_front_handler(&CWebSocket::on_close,shared_from_this()));
    
}

void CWebSocket::on_close(beast::error_code ec)
{
    if (ec)
    {
        return fail(ec, "close");
    }
    std::cout << beast::make_printable(buffer_.data()) << std::endl;
}