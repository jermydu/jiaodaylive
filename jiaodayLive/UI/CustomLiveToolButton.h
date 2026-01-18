#pragma once

#include <QToolButton>
#include "StructData.h"

class CustomLiveToolButton : public QToolButton
{
	Q_OBJECT

public:
	explicit CustomLiveToolButton(LiveToolTypeData LiveToolTypeData, QWidget *parent = 0);
	~CustomLiveToolButton();

Q_SIGNALS:
	void onCustomLiveToolButtonActive(int LiveToolType);

protected:
	void enterEvent(QEvent *event);
	void leaveEvent(QEvent *event);

private:
	void InitUI();
	void InitConnect();
	void InitStyle();

private:
	LiveToolTypeData m_pLiveToolTypeData;
};
