/***********************************************************************************
*								LiveToolListWidget.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-09
*
* Description:直播工具列表
***********************************************************************************/

#include "LiveToolListWidget.h"
#include "CustomLiveToolButton.h"
#include "UserConfig.h"

LiveToolListWidget::LiveToolListWidget(QWidget* parent)
	: QListWidget(parent)
{
	InitUI();
}

LiveToolListWidget::~LiveToolListWidget()
{

}

void LiveToolListWidget::onCustomLiveToolButtonActive(int materialType)
{
	switch (materialType)
	{
	case LIVE_TOOL_BATTLE:
		emit onSigClickLiveToolOfBattle();
		break;
	case LIVE_TOOL_AGORA:
		emit onSigClickLiveToolOfAgora();
		break;
	default:
		break;
	}
}

void LiveToolListWidget::InitUI()
{
	this->setViewMode(QListView::IconMode);
	this->setSpacing(9);
	this->setResizeMode(QListWidget::Adjust);
	this->setMovement(QListWidget::Static);

	auto LiveToolTypeData = UserConfig::instance().getLiveToolIni();
	for (auto& it : LiveToolTypeData)
	{
		CustomLiveToolButton* button = new CustomLiveToolButton(it);
		button->setCursor(Qt::PointingHandCursor);
		connect(button, SIGNAL(onCustomLiveToolButtonActive(int)), this, SLOT(onCustomLiveToolButtonActive(int)));
		QListWidgetItem* itemWidget = new QListWidgetItem(this);
		itemWidget->setSizeHint(QSize(46, 50));
		this->addItem(itemWidget);
		this->setItemWidget(itemWidget, button);
	}
}
