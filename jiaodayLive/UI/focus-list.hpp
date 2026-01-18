#pragma once

#include <QListWidget>

class FocusList : public QListWidget
{
	Q_OBJECT

public:
	FocusList(QWidget *parent);

protected:
	void focusInEvent(QFocusEvent *event) override;

Q_SIGNALS:
	void GotFocus();
};
