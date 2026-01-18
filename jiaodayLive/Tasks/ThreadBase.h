#ifndef THREAD_BASE_H
#define THREAD_BASE_H

#include <thread>
#include <memory>
#include <QMessageBox> 

class CThreadBase
{
public:
    CThreadBase();
    virtual ~CThreadBase();

    CThreadBase(const CThreadBase& rhs) = delete;
    CThreadBase& operator=(const CThreadBase& rhs) = delete;

    void Start();
    //让正在运行的任务结束的接口（必须实现）
    virtual void Stop() = 0;
    //等待线程优雅退出
    void Join();

protected:
    virtual void Run() = 0;

private:
    //线程函数
    void ThreadProc();

protected:
    bool                            m_bStop{ false };

private:
    std::shared_ptr<std::thread>    m_spThread{ nullptr };
};

#endif // !THREAD_BASE_H