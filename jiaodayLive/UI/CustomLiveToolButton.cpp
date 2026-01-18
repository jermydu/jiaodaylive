/***********************************************************************************
*								CustomLiveToolButton.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-08
*
* Description: 直播工具按钮
***********************************************************************************/
#include "CustomLiveToolButton.h"

CustomLiveToolButton::CustomLiveToolButton(LiveToolTypeData LiveToolTypeData, QWidget* parent)
	: QToolButton(parent)
	, m_pLiveToolTypeData(LiveToolTypeData)
{
	this->setToolButtonStyle(Qt::ToolButtonTextUnderIcon);

	InitStyle();
	InitUI();
	InitConnect();
}

CustomLiveToolButton::~CustomLiveToolButton()
{

}

void CustomLiveToolButton::enterEvent(QEvent* event)
{
	Q_UNUSED(event)

		this->setIcon(QIcon(m_pLiveToolTypeData.sHoverIcon));
}

void CustomLiveToolButton::leaveEvent(QEvent* event)
{
	Q_UNUSED(event)

		this->setIcon(QIcon(m_pLiveToolTypeData.sIcon));
}

void CustomLiveToolButton::InitUI()
{
	this->setText(m_pLiveToolTypeData.sName);
	this->setIcon(QIcon(m_pLiveToolTypeData.sIcon));
	this->setIconSize(QSize(20, 18));
}

void CustomLiveToolButton::InitConnect()
{
	connect(this, &QToolButton::clicked, this, [&]() {
		emit onCustomLiveToolButtonActive(m_pLiveToolTypeData.nType);
		});
}

void CustomLiveToolButton::InitStyle()
{
	QString style = QString("QToolButton { \
                             background:transparent; \
                             border-radius:4px; \
                             font-family:%1; \
                             font-size:12px; \
                             color:#DCDCDC; \
                           } \
                           QToolButton:hover { \
                             background:#262626; \
                             color:#1F99CD; \
                           }").arg(QStringLiteral("微软雅黑"));

	this->setStyleSheet(style);
}