#pragma once

#include <list>
#include <mutex>
#include <condition_variable>
#include "ThreadBase.h"
#include "CProtocolData.h"
#include "CHttpRequestController.h"

class CHttpRequestThread :
    public CThreadBase
{

public:
    CHttpRequestThread();
    virtual ~CHttpRequestThread();

public:
    //添加一条数据到链表
    void AddItem(CNetData* pItem);
    //清空链表
    void DeleteAllItems();

    virtual void Stop() override;
protected:
    virtual void Run() override;

private:
    //分类处理数据
    void HandleItem(CNetData* pNetData);
    //登录业务
    void HandleLogin(const CLoginRequest* pLoginRequest);
    //用户信息获取
    void HandleUserInfo(const CUserInfoRequest* pUserInfoRequest);
    //推流地址请求
    void HandleStreaming(const CStreamingUrlRequest* pStreamingRequest);

    //关闭直播
    void HandleCloseLive(const CCloseLiveRequest* pCloseLiveRequest);

    //数据链表
    std::list<CNetData*>		m_netDataList; //任务列表信息
    std::mutex                  m_mtNetData;
    std::condition_variable    m_cvNetData;  //条件变量
};

