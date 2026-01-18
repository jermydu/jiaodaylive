#pragma once

#include <QDialog>
#include "ui_FriendListDlg.h"
#include "webtransport.h"
#include "CWebSocket.h"

class FriendListDlg : public QDialog
{
	Q_OBJECT

public:
	FriendListDlg(CWebSocketTaskPtr& m_webSocket,QDialog *parent = Q_NULLPTR);
	~FriendListDlg();

private:
	Ui::FriendListDlg ui;
	WebTransport* pTransport;
	CWebSocketTaskPtr m_pWsSocket;

public Q_SLOTS:
	void onSlotSendMsgToJs(const QString& msg);

	void onSlotReceiveJsMsg(const QString& msg);

	void on_pushButton_clicked();

	//网页加载完成
 	void onSlotFinishedLoad(bool bFlag);
};
