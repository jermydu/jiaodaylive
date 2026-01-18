/***********************************************************************************
*								CheckBox.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-08
*
* Description:通用组件CheckBox
***********************************************************************************/

#pragma once

#include <QCheckBox>
#include "StructData.h"
#include "CDataCentre.h"

#define CHECKBOX_MAX_LENGTH 15

class CheckBox : public QCheckBox
{
	Q_OBJECT

public:
	explicit CheckBox(QWidget *parent = 0);
	~CheckBox();

	void setData(const ST_GROUP_INFO &groupChatInfo);

Q_SIGNALS:
	void sigOnStateChanged(ST_GROUP_INFO &groupChatInfo);

private:
	void InitUI();
	void InitConnect();

private:
	ST_GROUP_INFO m_pGroupChatInfo;
};
