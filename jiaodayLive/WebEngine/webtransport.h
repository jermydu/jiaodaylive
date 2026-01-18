#pragma once

#include <QObject>


class WebTransport : public QObject
{
	Q_OBJECT

public:
	WebTransport(QObject *parent = nullptr);
	~WebTransport();
	
	//获取实例
	//static WebTransport* instance();
signals:
	//发送给js
	void msgToJs(const QString &msg);
	//消息 传递给主程序处理
	void receviedJsMsg(const QString& msg);
public slots:
	//js 调用此函数 传回消息
	void msgToQt(const QString& msg);
};

//#ifndef WEB_TRSPT
//#define WEB_TRSPT WebTransport::instance()
//#endif // !WEB_TRSPT

