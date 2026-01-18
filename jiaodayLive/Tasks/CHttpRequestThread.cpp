/***********************************************************************************
*							File: CHttpRequestThread.cpp
*
* Copyright(C): 深圳国星视界科技有限公司
*
* Author: dujinwei
*
* Date: 2021-08-13
*
* Description: http请求线程类 继承于 CThreadBase
***********************************************************************************/

#include "CHttpRequestThread.h"

CHttpRequestThread::CHttpRequestThread()
{
	
}

CHttpRequestThread::~CHttpRequestThread(void)
{
	DeleteAllItems();
}

void CHttpRequestThread::AddItem(CNetData* pItem)
{
	std::lock_guard<std::mutex> guard(m_mtNetData);
	m_netDataList.emplace_back(pItem);
	m_cvNetData.notify_one();
}

void CHttpRequestThread::DeleteAllItems()
{
	std::lock_guard<std::mutex> guard(m_mtNetData);
	for (auto iter : m_netDataList)
	{
		delete iter;
	}
	m_netDataList.clear();
}

void CHttpRequestThread::Run()
{
    while (!m_bStop)
    {
        CNetData* lpMsg;
        {
            std::unique_lock<std::mutex> guard(m_mtNetData);
            while (m_netDataList.empty())
            {
                if (m_bStop)
                    return;

                m_cvNetData.wait(guard);
            }

            lpMsg = m_netDataList.front();
            m_netDataList.pop_front();
        }

        HandleItem(lpMsg);
    }
}

void CHttpRequestThread::Stop()
{
	m_bStop = true;
	m_cvNetData.notify_one();
}

void CHttpRequestThread::HandleItem(CNetData* pNetData)
{
	if (pNetData == NULL)
	{
		return;
	}

	switch (pNetData->m_uType)
	{
	case NET_DATA_LOGIN:
		HandleLogin((const CLoginRequest*)pNetData);
		blog(LOG_INFO,"NET_DATA_LOGIN send");
		break;
	case NET_DATA_USERINFO:
		HandleUserInfo((const CUserInfoRequest*)pNetData);
		blog(LOG_INFO, "NET_DATA_USERINFO send");
		break;
	case NET_DATA_STREAMING:
		HandleStreaming((const CStreamingUrlRequest*)pNetData);
		blog(LOG_INFO, "NET_DATA_STREAMING send");
		break;
	case NET_DATA_CLOSE_LIVE:
		HandleCloseLive((const CCloseLiveRequest*)pNetData);
		blog(LOG_INFO, "NET_DATA_CLOSE_LIVE send");
		break;
	default:
		break;
	}

	delete pNetData;
}

void CHttpRequestThread::HandleLogin(const CLoginRequest* pLoginRequest)
{
	if (pLoginRequest == NULL)
	{
		return;
	}
	CHttpRequestController::getInstance().PostLoginTask(*pLoginRequest);
}

void CHttpRequestThread::HandleUserInfo(const CUserInfoRequest* pUserInfoRequest)
{
	if (pUserInfoRequest == NULL)
	{
		return;
	}
	CHttpRequestController::getInstance().PostUserInfoTask(*pUserInfoRequest);
}

void CHttpRequestThread::HandleStreaming(const CStreamingUrlRequest* pStreamingRequest)
{
	if (pStreamingRequest == NULL)
	{
		return;
	}
	CHttpRequestController::getInstance().PostStreamingTask(*pStreamingRequest);
}

void CHttpRequestThread::HandleCloseLive(const CCloseLiveRequest* pCloseLiveRequest)
{
	if (pCloseLiveRequest == NULL)
	{
		return;
	}
	CHttpRequestController::getInstance().PostCloseLiveTask(*pCloseLiveRequest);
}
