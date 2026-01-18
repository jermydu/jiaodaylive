/***********************************************************************************
*								GlobalSignal.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-08
*
* Description: 全局信号类
***********************************************************************************/
#include "GlobalSignal.h"

//GlobalSignal* GlobalSignal::m_pInstance = Q_NULLPTR;

//GlobalSignal* GlobalSignal::instance()
//{
//	if (m_pInstance == Q_NULLPTR)
//	{
//		m_pInstance = new GlobalSignal;
//	}
//	return m_pInstance;
//}

GlobalSignal::GlobalSignal(QObject *parent)
	: QObject(parent)
{

}

GlobalSignal::~GlobalSignal()
{

}
