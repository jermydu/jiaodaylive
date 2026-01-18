#pragma once

#include <QDialog>
#include "ui_CLoginDlg.h"
#include "CCustomShadowFrame.h"
//#include "CController.h"
#include "obs.hpp"
#include "CHttpRequestThread.h"
#include "CHttpRequestController.h"
#include "EncodeUtil.h"

class CLoginDlg : public QDialog
{
	Q_OBJECT

public:
	CLoginDlg(QWidget *parent = Q_NULLPTR, bool bLoadUserInfo = true);
	~CLoginDlg();

	//线程对象
	CHttpRequestThread m_requestThread;

public Q_SLOTS:
	void slotLoginBtn();
	//void slotPeekPassword();
	void slotPhoneLogin();
	void slotAccountLogin();
	void slotAutoLogin();
	void slotAutoLoginTimer();
	void slotRemeberPwdStateChanged(int state);
	void slotAutoLoginStateChanged(int state);

	void onRegisterAccountClicked();
	void onForgetPasswdClicked();
	void onApplyLivePower();

	//用户登录
	void slotLoginResult(std::string strRequest);
	//获取用户信息
	void slotUserInfoResult(std::string strRequest);

protected:
	void keyPressEvent(QKeyEvent *event);


Q_SIGNALS:
	void signalAutoLogin();

protected:
	void paintEvent(QPaintEvent *event);

private:
	void InitConnect();
	void VerifyUserLoginInfo(int statusCode);

private:
	Ui::CLoginDlg ui;
	CCustomShadowFrame m_shadowFrame;
	//bool m_bIsPeekState;
	
	bool m_bIsInitializedStateA, m_bIsInitializedStateB;
	bool m_bLoadUserInfo;
};
