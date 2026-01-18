#pragma once

#include <QDialog>
#include "ui_SystemSettingsDlg.h"
#include "jiaodayLiveAboutDlg.h"

class SystemSettingsDlg : public QDialog
{
	Q_OBJECT

public:
	SystemSettingsDlg(QWidget *parent = Q_NULLPTR);
	~SystemSettingsDlg();

private:
	void InitConnect();

Q_SIGNALS:
	void onSigShowAboutDlg();
	void onSigShowSettingsIniDlg();
	void onSigShowLogoutDlg();
	void onSigShowFeedbackDlg();

private:
	Ui::SystemSettingsDlg ui;
	jiaodayLiveAboutDlg *m_pjiaodayLiveAboutDlg;
};
