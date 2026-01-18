#pragma once

#include <QDialog>
#include "ui_TestWeb.h"

class TestWeb : public QDialog
{
	Q_OBJECT

public:
	TestWeb(QWidget *parent = Q_NULLPTR);
	~TestWeb();

private:
	Ui::TestWeb ui;
};
