#pragma once

#include <QObject>
#include <memory>
#include "json11\json11.hpp"

using namespace json11;

class GlobalSignal : public QObject
{
	Q_OBJECT

public:
	//static GlobalSignal* instance();
	static GlobalSignal& instance()
	{
		static GlobalSignal m_pInstance;
		return m_pInstance;
	}

Q_SIGNALS:
	void onSigUpdateLiveEndTime(QString durationTime);
	void onSigCatchException(int errCode, QString errMsg);
	void onSigReportBarrageMsgTotal(int barrageMsgTotal, int generalUserTotal, int vipUserTotal, int readBarrageMsgTotal);
	void onSigClearStatisticsData();
	void onSigInitStatisticsData();

	void onSigSourceSet();
	void onSigSourceUp();
	void onSigSourceDown();
	void onSigSourceDel();
	void onSigHaveSourceItems(bool bHave);
	void onLeftButtonClicked();


	/**
	* @brief: websocket 出发的信号
	* @param: msg 回传的信息
	*/
	void onSigReceiveWebsocketMsg(const std::string msg);
	/**
	* @brief: 发送PK消息
	*/
	void onSigSendPkMsg();

	/**
	* @brief: 声网开始推流
	*/
	void onSigAgoraStartPushFrame();

	/**
	* @brief: 声网直播间进入PK主播时
	*/
	void onSigAgoraUserJoin();

	/**
	* @brief: 声网结束推流
	*/
	void onSigAgoraEndPushFrame();

	/**
	* @brief: 发送消息给JS
	*/
	void onSigSendMsgToJs(const QString& msg);
	
	/**
	* @brief: 更新窗口显示比例
	*/
	void onSigUpdateZoom(const double zoom);

private:
	explicit GlobalSignal(QObject *parent = Q_NULLPTR);
	~GlobalSignal();

private:
	static GlobalSignal* m_pInstance;
};
