#pragma once

#include <QSlider>
#include <QMouseEvent>

class BalanceSlider : public QSlider {
	Q_OBJECT

public:
	inline BalanceSlider(QWidget *parent = 0) : QSlider(parent) {}

Q_SIGNALS:
	void doubleClicked();

protected:
	void mouseDoubleClickEvent(QMouseEvent *event)
	{
		Q_EMIT doubleClicked();
		event->accept();
	}
};
