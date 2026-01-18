/***********************************************************************************
*								jiaodayLiveAboutDlg.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-08
*
* Description: 关于对话框
***********************************************************************************/
#include "jiaodayLiveAboutDlg.h"
#include "FramelessHelper.h"
#include "ConstData.h"
#include "CDataCentre.h"
//#include "HttpAgent.h"
#include <QMessageBox>

jiaodayLiveAboutDlg::jiaodayLiveAboutDlg(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
	setWindowFlags(windowFlags() | Qt::FramelessWindowHint);
	this->setAttribute(Qt::WA_TranslucentBackground, true);

	FramelessHelper *helper = new FramelessHelper(this);
	helper->activateOn(this);
	helper->setDbClickOn(false);
	helper->setWidgetResizable(false);

	InitUI();
	InitConnect();
}

jiaodayLiveAboutDlg::~jiaodayLiveAboutDlg()
{

}

void jiaodayLiveAboutDlg::InitData(bool updateFinished)
{
	if (updateFinished)
	{
		ui.lbl_tips->setText(QStringLiteral("Updater.Newest"));
	}
	else
	{
		ui.lbl_tips->setText("");

		this->exec();
	}
}

void jiaodayLiveAboutDlg::onCheckForUpdates()
{
	//HttpAgent::instance()->RequestOnGetAppUpToDateVer();
}

void jiaodayLiveAboutDlg::InitUI()
{
	QString versionNo = "";

	/*if (g_dataCentre.m_eEnvironmentType == kTestEnvironment)
	{
		versionNo = TEST_VERSION_NO;
	}
	else if (g_dataCentre.m_eEnvironmentType == kFormalEnvironment)
	{
		versionNo = VERSION_NO;
	}*/

	ui.lbl_tips->setText("");
	ui.lbl_version->setText(QStringLiteral("焦点直播V%1版本").arg(versionNo));
}

void jiaodayLiveAboutDlg::InitConnect()
{
	connect(ui.btn_close, &QPushButton::clicked, this, &QDialog::close);
	connect(ui.btn_confirm, &QPushButton::clicked, this, &QDialog::accept);
	connect(ui.btn_checkUpdate, SIGNAL(clicked()), this, SLOT(onCheckForUpdates()));
}
