#ifndef _CHTTP_REQUEST_CONTROLLER_HPP_
#define _CHTTP_REQUEST_CONTROLLER_HPP_


/***********************************************************************************
*							File: CHttpRequestController.h
*
* Copyright(C): 深圳国星视界科技有限公司
*
* Author: dujinwei
*
* Date: 2021-08-13
*
* Description: 分发和解析http请求相关的业务实现 单例模式
***********************************************************************************/

#include <QObject>
#include "http_client.h"
#include "ConstData.h"
#include "CProtocolData.h"

class CHttpRequestController : public QObject, HttpClient
{
	Q_OBJECT

public:
	~CHttpRequestController();
	static CHttpRequestController& getInstance()
	{
		static CHttpRequestController m_pInstance;
		return m_pInstance;
	}

	/**
	* @brief: 登录请求
	* @param: LoginRequest 请求参数
	* @return:
	*/
	void PostLoginTask(const CLoginRequest& LoginRequest);

	/**
	* @brief: 请求用户信息
	* @param: UserRequest 请求参数
	* @return:
	*/
	void PostUserInfoTask(const CUserInfoRequest& UserRequest);

	/**
	* @brief: 请求推流地址
	* @param: UrlRequest 请求参数
	* @return:
	*/
	void PostStreamingTask(const CStreamingUrlRequest& UrlRequest);

	/**
	* @brief: 关闭直播
	* @param: CloseRequest 请求参数
	* @return:
	*/
	void PostCloseLiveTask(const CCloseLiveRequest& CloseRequest);

Q_SIGNALS:
	void signalLoginResult(std::string strRequest);
	void signalUserInfoResult(std::string strRequest);
	void signalOpenLiveResult(std::string strRequest);
	void signalCloseLiveResult(std::string strRequest);

private:
	explicit CHttpRequestController(QObject* parent = 0);

};

#endif

