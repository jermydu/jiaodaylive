/***********************************************************************************
*								CustomSoundEffectBtn.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-08
*
* Description: 自定义音效按钮
***********************************************************************************/
#include "CustomSoundEffectBtn.h"

CustomSoundEffectBtn::CustomSoundEffectBtn(QWidget *parent)
	: QPushButton(parent)
{
	setStyleSheet("QPushButton { color:#999999; border:none; font-size:12px; font-family:Microsoft YaHei; padding:0px; background:transparent; } \
                                   QPushButton:hover { color:#1F99CD; background:transparent; }");

	connect(this, &QPushButton::clicked, this, [&]() {
		emit onSigPlayAudio(m_pSoundEffectTypeData.qAduioFile);
	});
}

CustomSoundEffectBtn::~CustomSoundEffectBtn()
{

}

void CustomSoundEffectBtn::setData(const SoundEffectTypeData & data)
{
	m_pSoundEffectTypeData = data;

	setShortcut(QKeySequence(m_pSoundEffectTypeData.qHotKey));
	setText(QString("%1(%2)").arg(m_pSoundEffectTypeData.qSoundEffectName).arg(m_pSoundEffectTypeData.qHotKey));
}

SoundEffectTypeData & CustomSoundEffectBtn::getData()
{
	return m_pSoundEffectTypeData;
}
