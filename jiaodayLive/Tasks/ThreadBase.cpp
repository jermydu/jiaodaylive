/***********************************************************************************
*							File: ThreadBase.cpp
*
* Copyright(C): 深圳国星视界科技有限公司
*
* Author: dujinwei
*
* Date: 2021-08-13
*
* Description: 线程基类  后续的多线程类继承于此类
***********************************************************************************/
#include "stdafx.h"
#include <functional>
#include "ThreadBase.h"

CThreadBase::CThreadBase()
{

}

CThreadBase::~CThreadBase()
{

}

void CThreadBase::Start()
{
    if (!m_spThread)
        m_spThread.reset(new std::thread(std::bind(&CThreadBase::ThreadProc, this)));
}

void CThreadBase::ThreadProc()
{
    Run();
}

void CThreadBase::Join()
{
    if (m_spThread && m_spThread->joinable())
        m_spThread->join();
}