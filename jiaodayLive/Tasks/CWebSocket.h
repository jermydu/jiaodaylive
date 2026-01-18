#pragma once
#include <QObject>
#include <cstdlib>
#include <functional>
#include <iostream>
#include <memory>
#include <string>

#include <libs/beast/example/common/root_certificates.hpp>
#include <boost/thread/thread.hpp>
#include <boost/beast/core.hpp>
#include <boost/beast/ssl.hpp>
#include <boost/beast/websocket.hpp>
#include <boost/beast/websocket/ssl.hpp>
#include <boost/asio/strand.hpp>

#include "wsData.h"


namespace beast = boost::beast;         // from <boost/beast.hpp>
namespace http = beast::http;           // from <boost/beast/http.hpp>
namespace websocket = beast::websocket; // from <boost/beast/websocket.hpp>
namespace net = boost::asio;            // from <boost/asio.hpp>
namespace ssl = boost::asio::ssl;       // from <boost/asio/ssl.hpp>
using tcp = boost::asio::ip::tcp;       // from <boost/asio/ip/tcp.hpp>

// Report a failure
void fail(beast::error_code ec, char const* what);

class CWebSocket:public QObject,public boost::enable_shared_from_this<CWebSocket>
{
    Q_OBJECT
private:
    tcp::resolver resolver_;     //IP解析
    websocket::stream<beast::ssl_stream<beast::tcp_stream>> ws_;    //websocket服务
    boost::asio::io_context::strand strand_;                //定义了事件处理程序的严格顺序调用
    beast::flat_buffer buffer_;  //消息缓存
    std::string host_, port_,host_url;    //IP 端口号
    std::string _text = "000";    //发送的消息前 加 000
    

    std::list<std::shared_ptr<std::string >> queue_msg_be_send;    //发送的消息队列

    /**
    * @brief: 接收消息
    * msg 接收的消息
    */
    void on_receive(const std::shared_ptr<std::string>& msg);

    /**
    * @brief: 发送消息
    * msg 发送的消息
    */
    void on_send(const std::shared_ptr<std::string>& msg);

    /**
    * @brief: 域名解析
    * @param: ec 错误信息
    * @param: results 结构
    */
    void on_resolve(beast::error_code ec, tcp::resolver::results_type results);

    /**
    * @brief: 建立连接
    * @param: ec 错误信息
    * @param: ep
    */
    void on_connect(beast::error_code ec, tcp::resolver::results_type::endpoint_type ep);

    /**
    * @brief: SSL握手
    * @param: ec 错误信息
    */
    void on_ssl_handshake(beast::error_code ec);

    /**
    * @brief: 握手
    * @param: ec 错误信息
    */
    void on_handshake(beast::error_code ec);

    /**
    * @brief: 读数据
    */
    void do_read();

    /**
    * @brief: 写数据
    * @param: ec 错误信息
    * @param: bytes_transferred 传输字节数
    */
    void on_write(beast::error_code ec, std::size_t bytes_transferred);

    /**
    * @brief: 读取消息
    * @param: ec 错误信息
    * @param: bytes_transferred 传输字节数
    */
    void on_read(beast::error_code ec, std::size_t bytes_transferred);

    /**
    * @brief: 关闭消息
    * @param: ec 错误信息
    */
    void on_close(beast::error_code ec);

public:
    //线程 run
    void WorkerThread(net::io_context &io_service);

    /**
    * @brief: 构造函数
    * @param: ioc io服务
    * @param: ctx ssl加密
    */
    explicit CWebSocket(net::io_context& ioc, ssl::context& ctx);
    ~CWebSocket();

    /**
    * @brief: 初始化
    * @param: host url地址
    * @param: port 端口
    */
    void Init(char const* host, char const* port);

    /**
    * @brief: 发送消息
    * @param: msg 发送的消息
    */
    void SendMsg(const std::shared_ptr<std::string>& msg);

    /**
    * @brief: 关闭
    */
    void Close();

};

/*
*	CWebSocket
*/
typedef boost::shared_ptr<CWebSocket> CWebSocketTaskPtr;

