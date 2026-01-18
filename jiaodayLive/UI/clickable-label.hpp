#pragma once

#include <QLabel>
#include <QMouseEvent>

class ClickableLabel : public QLabel {
    Q_OBJECT

public:
	inline ClickableLabel(QWidget *parent = 0) : QLabel(parent) {}

Q_SIGNALS:
	void clicked();

protected:
	void mousePressEvent(QMouseEvent *event)
	{
		//和boost中的emit冲突 所以使用Q_EMIT
		Q_EMIT clicked();
		event->accept();
	}
};
