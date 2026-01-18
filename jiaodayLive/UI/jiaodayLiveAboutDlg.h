#pragma once

#include <QDialog>
#include "ui_jiaodayLiveAboutDlg.h"

class jiaodayLiveAboutDlg : public QDialog
{
	Q_OBJECT

public:
	jiaodayLiveAboutDlg(QWidget *parent);
	~jiaodayLiveAboutDlg();

	void InitData(bool updateFinished);

private Q_SLOTS:
    void onCheckForUpdates();

private:
	void InitUI();
	void InitConnect();

private:
	Ui::jiaodayLiveAboutDlg ui;
};
