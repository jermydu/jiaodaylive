#include "stdafx.h"
#include "CLoginDlg.h"
#include "CDataCentre.h"
#include "ConstData.h"
#include "EnumData.h"
#include "TipsDlg.h"
#include <QDesktopServices>
#include <QKeyEvent>
#include <regex>
#include "CProtocolData.h"
#include "UserConfig.h"

CLoginDlg::CLoginDlg(QWidget* parent, bool bLoadUserInfo)
	: QDialog(parent)
	, m_bIsInitializedStateA(false)
	, m_bIsInitializedStateB(false)
	, m_bLoadUserInfo(bLoadUserInfo)
{
	ui.setupUi(this);

	//在线程间使用信号槽进行通信时，需要注意必须使用元数据类型 
	//Qt内生的元数据类型，如int double QString 等用自己定义的数据类型，需要在connect前将其注册为元数据类型 
	qRegisterMetaType<std::string>("std::string");
	setWindowFlags(windowFlags() | Qt::FramelessWindowHint);
	this->setAttribute(Qt::WA_TranslucentBackground, true);
	setWindowTitle(QStringLiteral("登录"));
	VerifyUserLoginInfo(LOGIN_INITIALIZE);

	ui.lb_phone_login->adjustSize();

	connect(ui.pb_login, SIGNAL(clicked()), this, SLOT(slotLoginBtn()));
	connect(this, SIGNAL(signalAutoLogin()), this, SLOT(slotLoginBtn()));
	connect(ui.cb_close_window, SIGNAL(clicked()), this, SLOT(close()));

	connect(ui.lb_phone_login, &CCustomLabel::clicked, this, &CLoginDlg::slotPhoneLogin);
	connect(ui.lb_account_login, &CCustomLabel::clicked, this, &CLoginDlg::slotAccountLogin);
	InitConnect();
	QFont fontA("Arial", 20, QFont::Normal);
	connect(&CHttpRequestController::getInstance(), SIGNAL(signalLoginResult(std::string)), this, SLOT(slotLoginResult(std::string)));
	connect(&CHttpRequestController::getInstance(), SIGNAL(signalUserInfoResult(std::string)), this, SLOT(slotUserInfoResult(std::string)));
	CAccountLoginWidget* pAccountLoginWidget = (CAccountLoginWidget*)ui.sw_login_method->currentWidget();
	//记住密码 
	if (UserConfig::instance().getRemberPwd())
	{

		pAccountLoginWidget->ui.cb_remember_pwd->setChecked(true);
		pAccountLoginWidget->ui.le_account_number->setText(UserConfig::instance().getAccount());
		pAccountLoginWidget->ui.le_password->setText(UserConfig::instance().getPassword());

	}
	else
	{
		pAccountLoginWidget->ui.cb_remember_pwd->setChecked(false);
		pAccountLoginWidget->ui.le_account_number->setText("");
		pAccountLoginWidget->ui.le_password->setText("");
	}
	if (UserConfig::instance().getRemberAutoLogin())
	{
		pAccountLoginWidget->ui.cb_auto_login->setChecked(true);
	}
	else
	{
		pAccountLoginWidget->ui.cb_auto_login->setChecked(false);
	}

	/*隐藏部分功能,二期开发.*/
	ui.label_5->hide();
	ui.line->hide();
	ui.line_3->hide();

	ui.label_6->hide();
	ui.label_7->hide();
	ui.label_8->hide();
	ui.btn_register->hide();
	ui.lb_no_account->hide();
	ui.btn_forget_passwd->hide();
	ui.pb_login->setProperty("userId", 777);

	m_requestThread.Start();
}

CLoginDlg::~CLoginDlg()
{
	int userId = ui.pb_login->property("userId").toInt();

	m_requestThread.Stop();

	m_requestThread.Join();
}

void CLoginDlg::slotAutoLoginTimer()
{
	emit signalAutoLogin();
}

void CLoginDlg::slotRemeberPwdStateChanged(int state)
{
	//if (Qt::Unchecked == state)
	//{
	//	ui.cb_auto_login->setChecked(false);
	//}
}

void CLoginDlg::slotAutoLoginStateChanged(int state)
{
	//if (Qt::Checked == state)
	//{
	//	ui.cb_remember_pwd->setChecked(true);
	//}
}

void CLoginDlg::onRegisterAccountClicked()
{
	QString url = "";
	if (!url.isEmpty())
	{
		QDesktopServices::openUrl(QUrl(url));
	}
}

void CLoginDlg::onForgetPasswdClicked()
{
	QString url = "";

	if (!url.isEmpty())
	{
		QDesktopServices::openUrl(QUrl(url));
	}
}

void CLoginDlg::onApplyLivePower()
{
	QString url = "";

	if (!url.isEmpty())
	{
		QDesktopServices::openUrl(QUrl(url));
	}
}

void CLoginDlg::keyPressEvent(QKeyEvent* event)
{
	if (event->key() == Qt::Key_Return || event->key() == Qt::Key_Enter) {
		slotLoginBtn();
	}
}

void CLoginDlg::slotLoginBtn()
{
	int nFlag = CommonFunc::getBoisIDByCmd(BOISID);

	blog(LOG_INFO, "getBoisIDByCmd:%s,errorID:%d", BOISID, nFlag);
	strcpy_s(m_userInfoResult.m_deviceId, ARRAYSIZE(m_userInfoResult.m_deviceId), BOISID);

	VerifyUserLoginInfo(LOGIN_INITIALIZE);

	QString qsAccountNumber;
	QString qsPassword;
	std::string strPassword;
	LOGIN_TYPE eLoginType = LOGIN_MOBILE_PASSWORD;


	int nIndex = ui.sw_login_method->currentIndex();
	regex eAccountNumber("^1(3\\d{2}|4[14-9]\\d|5([0-35689]\\d|7[1-79])|66\\d|7[2-35-8]\\d|8\\d{2}|9[13589]\\d)\\d{7}$");//手机号
	regex ePassword("^[A-Za-z0-9]+$");//英文和数字

	if (nIndex == 0)   //手机号登录 
	{
		CPhoneLoginWidget* pPhoneLoginWidget = (CPhoneLoginWidget*)ui.sw_login_method->currentWidget();
		qsAccountNumber = pPhoneLoginWidget->ui.le_phone_number->text();
		qsPassword = pPhoneLoginWidget->ui.le_password->text();
		eLoginType = LOGIN_MOBILE_VERIFICATON_CODE;


		if (!regex_match(qsAccountNumber.toStdString(), eAccountNumber))
		{
			pPhoneLoginWidget->ui.le_phone_number->setFocus();
			pPhoneLoginWidget->ui.le_phone_number->clear();
			VerifyUserLoginInfo(LOGIN_PHONENUMBER_FORMAT_ERR);
			return;
		}
		else if (!regex_match(qsPassword.toStdString(), ePassword))
		{
			pPhoneLoginWidget->ui.le_password->setFocus();
			pPhoneLoginWidget->ui.le_password->clear();
			VerifyUserLoginInfo(LOGIN_PASSWD_FORMAT_ERR);
			return;
		}
	}
	else   //账号密码登录 
	{
		CAccountLoginWidget* pAccountLoginWidget = (CAccountLoginWidget*)ui.sw_login_method->currentWidget();
		qsAccountNumber = pAccountLoginWidget->ui.le_account_number->text();
		qsPassword = pAccountLoginWidget->ui.le_password->text();

		//bool bRegex = regex_match("15513878568", eAccountNumber);
		if (!regex_match(qsAccountNumber.toStdString(), eAccountNumber))
		{
			pAccountLoginWidget->ui.le_account_number->setFocus();
			pAccountLoginWidget->ui.le_account_number->clear();
			VerifyUserLoginInfo(LOGIN_PHONENUMBER_FORMAT_ERR);
			return;
		}
		else if (!regex_match(qsPassword.toStdString(), ePassword))
		{
			pAccountLoginWidget->ui.le_password->setFocus();
			pAccountLoginWidget->ui.le_password->clear();
			VerifyUserLoginInfo(LOGIN_PASSWD_FORMAT_ERR);
			return;
		}

		strPassword = CommonFunc::getMd5String(qsPassword.toStdString());
		eLoginType = LOGIN_MOBILE_PASSWORD;

		
	}

	ui.pb_login->setText(QTStr("Login.Logining"));
	ui.pb_login->setEnabled(false);

	blog(LOG_INFO, "login client start. user:%s", qsAccountNumber.toLocal8Bit().constData());
	//CController::GetInstance().PostLoginTask(qsAccountNumber, qsPassword, nIndex);

	CLoginRequest* pLoginRequest = new CLoginRequest();
	if (pLoginRequest == NULL)
	{
		return;
	}
	strcpy_s(pLoginRequest->m_customRequest, ARRAYSIZE(pLoginRequest->m_customRequest), CURL_REQUEST_TYPE_POST);
	strcpy_s(pLoginRequest->m_url, ARRAYSIZE(pLoginRequest->m_customRequest), LOGIN_API);
	strcpy_s(pLoginRequest->m_protocol, ARRAYSIZE(pLoginRequest->m_protocol), CURL_DEFAULT_PROTOCOL_HTTPS);
	strcpy_s(pLoginRequest->m_head, ARRAYSIZE(pLoginRequest->m_head), "Content-Type: application/json");

	strcpy_s(pLoginRequest->m_szAccountName, ARRAYSIZE(pLoginRequest->m_szAccountName), qsAccountNumber.toUtf8().constData());
	strcpy_s(pLoginRequest->m_szPassword, ARRAYSIZE(pLoginRequest->m_szPassword), strPassword.c_str());
	strcpy_s(pLoginRequest->m_szBois, ARRAYSIZE(pLoginRequest->m_szBois), BOISID);



	pLoginRequest->m_nStatus = STATUS_OFFLINE;
	pLoginRequest->m_nLoginType = eLoginType;
	pLoginRequest->m_uType = NET_DATA_LOGIN;
	m_requestThread.AddItem(pLoginRequest);
}

void CLoginDlg::slotAutoLogin()
{
}


void CLoginDlg::slotLoginResult(std::string strRequest)
{
	std::string err;
	auto json = json11::Json::parse(strRequest, err);
	if (!err.empty())
	{
		return;
	}
	int result = json["result"].int_value();
	std::string message = json["message"].string_value();

	int userID = -1;
	std::string token = "";
	if (json["data"].is_null())
	{
		blog(LOG_ERROR, "Failed to parse login return data");
	}
	else {
		json11::Json::object objItem = json["data"].object_items();

		userID = objItem["userId"].int_value();
		token = objItem["token"].string_value();
		UserConfig::instance().setLoginToken(token.c_str());
	}

	//登录成功 
	if (result == 0)
	{
		//加载保存的用户信息 
		CAccountLoginWidget* pAccountLoginWidget = (CAccountLoginWidget*)ui.sw_login_method->currentWidget();

		if (pAccountLoginWidget->ui.cb_remember_pwd->checkState())
		{

			UserConfig::instance().setRemberPwd(true);
			UserConfig::instance().setAccount(pAccountLoginWidget->ui.le_account_number->text());
			UserConfig::instance().setPassword(pAccountLoginWidget->ui.le_password->text());
		}
		else
		{
			UserConfig::instance().setRemberPwd(false);
		}
		if (pAccountLoginWidget->ui.cb_auto_login->checkState())
		{
			UserConfig::instance().setRemberAutoLogin(true);
		}
		else
		{
			UserConfig::instance().setRemberAutoLogin(false);
		}

		//获取用户信息 
		CUserInfoRequest* pUserInfoRequest = new CUserInfoRequest();
		if (pUserInfoRequest == NULL)
		{
			return;
		}
		strcpy_s(pUserInfoRequest->m_token, ARRAYSIZE(pUserInfoRequest->m_token), token.data());
		pUserInfoRequest->m_userID = userID;

		strcpy_s(pUserInfoRequest->m_customRequest, ARRAYSIZE(pUserInfoRequest->m_customRequest), CURL_REQUEST_TYPE_GET);

		char cUrl[1024];
		sprintf(cUrl, "%s?userId=%d", USER_INFO_API, userID);

		strcpy_s(pUserInfoRequest->m_url, ARRAYSIZE(pUserInfoRequest->m_url), cUrl);
		strcpy_s(pUserInfoRequest->m_protocol, ARRAYSIZE(pUserInfoRequest->m_protocol), CURL_DEFAULT_PROTOCOL_HTTPS);

		char chead[1024];
		sprintf(chead, "Authorization: %s", pUserInfoRequest->m_token);
		strcpy_s(pUserInfoRequest->m_head, ARRAYSIZE(pUserInfoRequest->m_head), chead);

		m_requestThread.AddItem(pUserInfoRequest);

	}
	else
	{
		ui.pb_login->setText(QTStr("Login.Login"));

		blog(LOG_INFO, "Login failed！ error:%s", strRequest.c_str());

		VerifyUserLoginInfo(result);
	}

	ui.pb_login->setEnabled(true);
}

void CLoginDlg::paintEvent(QPaintEvent* event)
{
	QDialog::paintEvent(event);


	QPainter painter(this);
	painter.setRenderHint(QPainter::Antialiasing);  // 反锯齿;

	QBrush brush(QColor(47, 47, 47));
	painter.setBrush(brush);
	painter.setPen(Qt::transparent);

	QRect rect = this->rect();
	rect.setWidth(rect.width());
	rect.setHeight(rect.height());
	painter.drawRoundedRect(rect, 4, 4);

}

void CLoginDlg::InitConnect()
{
	connect(ui.btn_register, SIGNAL(clicked()), this, SLOT(onRegisterAccountClicked()));
	connect(ui.btn_forget_passwd, SIGNAL(clicked()), this, SLOT(onForgetPasswdClicked()));
}

void CLoginDlg::VerifyUserLoginInfo(int statusCode)
{
	QString errMsg = "";

	switch (statusCode)
	{
	case LOGIN_ACCOUNT_NULL:
		if (ui.sw_login_method->currentIndex() == 0)
		{
			errMsg = QStringLiteral("请输入手机号码!");
		}
		else
		{
			errMsg = QStringLiteral("请输入焦点号/昵称!");
		}
		break;
	case LOGIN_PASSWD_NULL:
		errMsg = QStringLiteral("请输入登录密码!");
		break;
	case LOGIN_PASSWD_FORMAT_ERR:
		errMsg = QStringLiteral("密码格式错误!");
		break;
	case LOGIN_PHONENUMBER_FORMAT_ERR:
		errMsg = QStringLiteral("手机号码格式错误!");
		break;
	case LOGIN_CONNECTION_TIMEOUT1:
	case LOGIN_CONNECTION_TIMEOUT2:
		errMsg = QStringLiteral("连接超时请稍后再试!");
		break;
	case LOGIN_ACCOUNT_INFO_ERR:
		if (ui.sw_login_method->currentIndex() == 0)
		{
			errMsg = QStringLiteral("手机号或密码不正确!");
		}
		else
		{
			errMsg = QStringLiteral("焦点号/昵称或密码不正确!");
		}
		break;
	case LOGIN_FORBIDDEN:
		errMsg = QStringLiteral("您的账号已被封停!");
		break;
	case LOGIN_REFUSED_BY_POWER:
		errMsg = QStringLiteral("您还不是主播，快去申请成为主播吧!");
		break;
	case LOGIN_FORBIDDEN_LIMIT:
		errMsg = QStringLiteral("您的账号已被限时停播!");
		break;
	case LOGIN_FORBIDDEN_FOREVER:
		errMsg = QStringLiteral("抱歉!您的账号已被永久停播.");
		break;
	case LOGIN_INITIALIZE:
		errMsg = "";
		break;
	case LOGIN_UNABLE_TO_CONNECT_SERVER:
		errMsg = QStringLiteral("无法连接服务器，请稍后重试.");
		break;
	case LOGIN_NETWORK_CONNECTION_ERROR:
		errMsg = QStringLiteral("网络连接异常，请检查网络设置.");
		break;
	case LOGIN_UNKNOWN_ERROR:
		errMsg = QStringLiteral("网络连接异常，请稍后重试.");
		break;
	case 250018:
		errMsg = QStringLiteral("密码错误.");
		break;
	default:
		errMsg = QStringLiteral("未知错误！错误码：%1").arg(statusCode);
		break;
	}

	ui.lb_prompt_msg->setText(errMsg);
}

void CLoginDlg::slotPhoneLogin()
{
	if (ui.sw_login_method->currentIndex() == 0)
	{
		return;
	}

	ui.lb_phone_login->setPixmap(QPixmap(":/jiaodayLive/images/lb_phone_login_normal.png"));
	ui.lb_account_login->setPixmap(QPixmap(":/jiaodayLive/images/lb_account_login_pressed.png"));

	
	ui.sw_login_method->setCurrentIndex(0);

}



void CLoginDlg::slotAccountLogin()
{
	if (ui.sw_login_method->currentIndex() == 1)
	{
		return;
	}
	ui.lb_account_login->setPixmap(QPixmap(":/jiaodayLive/images/lb_account_login_normal.png"));
	ui.lb_phone_login->setPixmap(QPixmap(":/jiaodayLive/images/lb_phone_login_pressed.png"));
	ui.sw_login_method->setCurrentIndex(1);

}

void CLoginDlg::slotUserInfoResult(std::string strRequest)
{
	std::string err;
	auto json = json11::Json::parse(strRequest, err);

	if (!err.empty())
	{
		return;
	}
	int result = json["result"].int_value();
	m_userInfoResult.m_result = result;

	sprintf(m_userInfoResult.m_message, "%s", json["message"].string_value().data());
	if (json["data"].is_null())
	{
		blog(LOG_ERROR, "Failed to parse login return data");
	}
	else
	{
		json11::Json::object objItem = json["data"].object_items();

		m_userInfoResult.m_data.m_userid = objItem["userId"].int_value();
		sprintf(m_userInfoResult.m_data.m_phoneNumber, "%s", objItem["phoneNumber"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_nickName, "%s", objItem["nickName"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_headUrl, "%s", objItem["headUrl"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_backGroundImageUrl, "%s", objItem["backGroundImageUrl"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_brief, "%s", objItem["brief"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_tag, "%s", objItem["tag"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_sex, "%s", objItem["sex"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_birthDay, "%s", objItem["birthDay"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_provinceCode, "%s", objItem["provinceCode"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_cityCode, "%s", objItem["cityCode"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_universityCode, "%s", objItem["universityCode"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_registerTime, "%s", objItem["registerTime"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_idCardName, "%s", objItem["idCardName"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_idCardNumber, "%s", objItem["idCardNumber"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_region, "%s", objItem["region"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_university, "%s", objItem["university"].string_value().data());
		sprintf(m_userInfoResult.m_data.m_certificationFlag, "%s", objItem["certificationFlag"].string_value().data());
	}

	//用户信息获取成功 
	if (result == 0)
	{
		this->accept();
	}
	else
	{
		ui.pb_login->setText(QTStr("Login.Login"));
		blog(LOG_ERROR, "User information acquisition failed");
		VerifyUserLoginInfo(result);
	}

	ui.pb_login->setEnabled(true);
}