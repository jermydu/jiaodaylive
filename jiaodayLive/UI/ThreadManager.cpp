/***********************************************************************************
*								ThreadManager.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-08
*
* Description:通用线程启动实例
***********************************************************************************/

#include "ThreadManager.h"

QThread* ThreadManager::m_pAgentThread = NULL;

QThread* ThreadManager::getAgentThread()
{
	if (m_pAgentThread == NULL)
	{
		m_pAgentThread = new QThread;
	}
	return m_pAgentThread;
}
