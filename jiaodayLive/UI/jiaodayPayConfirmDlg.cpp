/***********************************************************************************
*								jiaodayPayConfirmDlg.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-08
*
* Description: 支付确认对话框
***********************************************************************************/
#include "jiaodayPayConfirmDlg.h"
#include "EnumData.h"
#include "FramelessHelper.h"

#include <QMessageBox>

jiaodayPayConfirmDlg::jiaodayPayConfirmDlg(int operatorType, QWidget* parent)
	: QDialog(parent)
	, m_nOperatorType(operatorType)
{
	ui.setupUi(this);
	setWindowFlags(windowFlags() | Qt::FramelessWindowHint);
	this->setAttribute(Qt::WA_TranslucentBackground, true);

	FramelessHelper* helper = new FramelessHelper(this);
	helper->activateOn(this);
	helper->setDbClickOn(false);
	helper->setWidgetResizable(false);

	InitUI();
	InitConnect();
}

jiaodayPayConfirmDlg::~jiaodayPayConfirmDlg()
{

}

void jiaodayPayConfirmDlg::onPayConfirmClicked()
{
	if (ui.lineEdit_pay_passwd->text().isEmpty())
	{
		ui.lineEdit_pay_passwd->setFocus();
		QMessageBox::warning(this, QStringLiteral("警告"), QStringLiteral("请输入交易密码！"));
	}

	QMessageBox* messageBox = new QMessageBox(this);
	messageBox->setIcon(QMessageBox::Information);
	messageBox->setWindowTitle(QStringLiteral("操作成功"));
	messageBox->setText(QStringLiteral("红包发送成功！"));
	messageBox->addButton(QStringLiteral("确定"), QMessageBox::AcceptRole);
	messageBox->exec();

	this->accept();
}

void jiaodayPayConfirmDlg::onRechargeClicked()
{

}

void jiaodayPayConfirmDlg::InitUI()
{
	if (m_nOperatorType == DIALOG_PAY_CONFIRM_SIMPLE_OPERATOR)
	{
		ui.wgt_header->setHidden(true);
	}
	else if (m_nOperatorType == DIALOG_PAY_CONFIRM_COMPLEX_OPERATOR)
	{
		ui.wgt_header->setHidden(false);
	}
}
void jiaodayPayConfirmDlg::InitConnect()
{
	connect(ui.btn_close, &QPushButton::clicked, this, &QDialog::close);
	connect(ui.btn_cancel, &QPushButton::clicked, this, &QDialog::reject);
	connect(ui.btn_confirm, SIGNAL(clicked()), this, SLOT(onPayConfirmClicked()));
	connect(ui.btn_recharge, SIGNAL(clicked()), this, SLOT(onRechargeClicked()));
}

