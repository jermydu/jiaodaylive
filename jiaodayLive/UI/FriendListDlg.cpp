#include <QWebChannel>
#include <QMovie>
#include "FriendListDlg.h"

#include "GlobalSignal.h"
#include "msgpack.hpp"
#include "ConstData.h"

/***********************************************************************************
*								FriendListDlg.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-10
*
* Description:好友列表
***********************************************************************************/

FriendListDlg::FriendListDlg(CWebSocketTaskPtr& m_webSocket,QDialog* parent)
	: QDialog(parent)
	, m_pWsSocket(m_webSocket)
{
	ui.setupUi(this);
	
	connect(&GlobalSignal::instance(), SIGNAL(onSigSendMsgToJs(QString)), this, SLOT(onSlotSendMsgToJs(QString)));
		//聊天网页
	QWebChannel* channel = new QWebChannel(this);

	pTransport = new WebTransport(this);

	connect(pTransport, &WebTransport::receviedJsMsg, [this](const QString& msg) {
		onSlotReceiveJsMsg(msg); });

	connect(ui.webEngineView, SIGNAL(loadFinished(bool)), this, SLOT(onSlotFinishedLoad(bool)));

	//注册 webTransport 对象到channel
	channel->registerObject(QStringLiteral("webTransport"), pTransport);
	ui.webEngineView->page()->setWebChannel(channel);

	QUrl baseUrl(H5_WS_PK);
	ui.webEngineView->load(baseUrl);
	ui.webEngineView->hide();
	ui.pushButton->hide();
	
	//加载Loading动画
	QMovie* m_pLoadingMovie = new QMovie(":/jiaodayLive/images/loding.gif");
	ui.label_loading->setMovie(m_pLoadingMovie);
	ui.label_loading->setFixedSize(this->width(), this->height());
	ui.label_loading->move(0,0);
	m_pLoadingMovie->setScaledSize(QSize(this->width(), this->height()));
	m_pLoadingMovie->start();
}

FriendListDlg::~FriendListDlg()
{
	delete pTransport;
}

void FriendListDlg::onSlotSendMsgToJs(const QString& msg)
{
	pTransport->msgToJs(msg);
	
}

void FriendListDlg::onSlotReceiveJsMsg(const QString& msg)
{
	std::string err;
	auto json = json11::Json::parse(msg.toStdString(), err);


	int msgID = json["m_msgId"].int_value();
	

	if (msgID == MSG_C_2_S_START_PK)
	{

		int m_type = json["m_totype"].int_value();
		int userID = json["m_pkuserid"].int_value();

		msgpack::sbuffer buffer;
		msgpack::packer<msgpack::sbuffer> pack(&buffer);
		pack.pack_map(3);

		pack.pack("m_msgId"); pack.pack((int)msgID);
		pack.pack("m_pkuserid"); pack.pack((int)userID);//10027535
		pack.pack("m_totype"); pack.pack((int)m_type); // 1:主播查找 2：随机匹配 3：在线好友 4：推荐

		std::string strTmp = "000";
		strTmp += std::string(buffer.data(), buffer.size());
		std::shared_ptr<std::string> strMsg(new std::string(strTmp));
		m_pWsSocket->SendMsg(strMsg);
	}
	else if (msgID == MSG_C_2_S_SEARCH_PK_USER)
	{
		msgpack::sbuffer buffer;
		msgpack::packer<msgpack::sbuffer> pack(&buffer);
		pack.pack_map(3);

		std::string m_key = json["m_key"].string_value();
		int m_onlygetid = json["m_onlygetid"].int_value();

		pack.pack("m_msgId"); pack.pack((int)msgID);
		pack.pack("m_key"); pack.pack((std::string)m_key);//10027535
		pack.pack("m_onlygetid"); pack.pack((int)m_onlygetid); // 1:主播查找 2：随机匹配 3：在线好友 4：推荐

		std::string strTmp = "000";
		strTmp += std::string(buffer.data(), buffer.size());
		std::shared_ptr<std::string> strMsg(new std::string(strTmp));
		m_pWsSocket->SendMsg(strMsg);
	}
	
}

void FriendListDlg::onSlotFinishedLoad(bool bFlag)
{
	//请求好友列表
	on_pushButton_clicked();
	ui.webEngineView->show();
	ui.label_loading->hide();
}

void FriendListDlg::on_pushButton_clicked()
{
	msgpack::sbuffer buffer;
	msgpack::packer<msgpack::sbuffer> pack(&buffer);

	pack.pack_map(1);

	pack.pack("m_msgId"); pack.pack((int)MSG_C_2_S_GET_PK_LIST);

	std::string strTmp = "000";
	strTmp += std::string(buffer.data(), buffer.size());
	std::shared_ptr<std::string> strMsg(new std::string(strTmp));
	m_pWsSocket->SendMsg(strMsg);
}
