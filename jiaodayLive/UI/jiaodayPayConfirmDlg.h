#pragma once

#include <QDialog>
#include "ui_jiaodayPayConfirmDlg.h"

class jiaodayPayConfirmDlg : public QDialog
{
	Q_OBJECT

public:
	explicit jiaodayPayConfirmDlg(int operatorType, QWidget *parent);
	~jiaodayPayConfirmDlg();

private Q_SLOTS:
    void onPayConfirmClicked();
	void onRechargeClicked();
  
private:
	void InitUI();
	void InitConnect();

private:
	Ui::jiaodayPayConfirmDlg ui;
	int m_nOperatorType;
};
