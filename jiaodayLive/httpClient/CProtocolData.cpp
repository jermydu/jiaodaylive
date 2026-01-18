#include "CProtocolData.h"


CNetData::CNetData()
{
	m_uType = -1;
	m_nRetryTimes = 0;

	memset(m_customRequest, 0, sizeof(m_customRequest));
	memset(m_url, 0, sizeof(m_url));
	memset(m_protocol, 0, sizeof(m_protocol));
	memset(m_head, 0, sizeof(m_head));
}

CNetData::~CNetData()
{
}

CRegisterRequest::CRegisterRequest()
{
	m_uType = NET_DATA_REGISTER;
	memset(m_szAccountName, 0, sizeof(m_szAccountName));
	memset(m_szNickName, 0, sizeof(m_szNickName));
	memset(m_szPassword, 0, sizeof(m_szPassword));
}

CRegisterRequest::~CRegisterRequest()
{
	
}

CLoginRequest::CLoginRequest()
{
	m_uType = NET_DATA_LOGIN;
	memset(m_szAccountName, 0, sizeof(m_szAccountName));
	memset(m_szPassword, 0, sizeof(m_szPassword));
	m_nStatus = STATUS_OFFLINE;
	m_nLoginType = LOGIN_MOBILE_PASSWORD;
}

CLoginRequest::~CLoginRequest()
{

}

CUserInfoRequest::CUserInfoRequest()
{
	m_uType = NET_DATA_USERINFO;
	memset(m_token, 0, sizeof(m_token));
	m_userID = -1;
}

CUserInfoRequest::~CUserInfoRequest()
{

}

CLoginResult::CLoginResult()
{
	m_result = -1;
	memset(m_message, 0, sizeof(m_message));
	m_data.m_userid = -1;
	memset(m_data.m_token, 0, sizeof(m_data.m_token));
	m_data.m_bindPhoneNumber = false;
}

CLoginResult::~CLoginResult()
{

}

CUserInfoResult::CUserInfoResult()
{
	m_result = -1;
	memset(m_message, 0, sizeof(m_message));
	m_data.m_userid = -1;
	memset(m_data.m_phoneNumber, 0, sizeof(m_data.m_phoneNumber));
	memset(m_data.m_nickName, 0, sizeof(m_data.m_nickName));
	memset(m_data.m_headUrl, 0, sizeof(m_data.m_headUrl));
	memset(m_data.m_backGroundImageUrl, 0, sizeof(m_data.m_backGroundImageUrl));
	memset(m_data.m_brief, 0, sizeof(m_data.m_brief));
	memset(m_data.m_tag, 0, sizeof(m_data.m_tag));
	memset(m_data.m_sex, 0, sizeof(m_data.m_sex));
	memset(m_data.m_birthDay, 0, sizeof(m_data.m_birthDay));
	memset(m_data.m_provinceCode, 0, sizeof(m_data.m_provinceCode));
	memset(m_data.m_cityCode, 0, sizeof(m_data.m_cityCode));
	memset(m_data.m_universityCode, 0, sizeof(m_data.m_universityCode));
	memset(m_data.m_registerTime, 0, sizeof(m_data.m_registerTime));
	memset(m_data.m_idCardName, 0, sizeof(m_data.m_idCardName));
	memset(m_data.m_idCardNumber, 0, sizeof(m_data.m_idCardNumber));
	memset(m_data.m_region, 0, sizeof(m_data.m_region));
	memset(m_data.m_university, 0, sizeof(m_data.m_university));
	memset(m_data.m_certificationFlag, 0, sizeof(m_data.m_certificationFlag));
	memset(m_deviceId, 0, sizeof(m_deviceId));
}

CUserInfoResult::~CUserInfoResult()
{

}

CUserInfoResult m_userInfoResult;

CStreamingUrlRequest::CStreamingUrlRequest()
{
	m_uType = NET_DATA_STREAMING;
	m_userID = -1;
	m_msgID = 912;
	memset(m_regionStr, 0, sizeof(m_regionStr));
	memset(m_cityStr, 0, sizeof(m_cityStr));
	memset(m_deviceId,0,sizeof(m_deviceId));
	memset(m_app, 0, sizeof(m_app));
	m_anchortype = 0;
	m_longitude = 0.0;
	m_latitude = 0.0;

}

CStreamingUrlRequest::~CStreamingUrlRequest()
{

}

CCloseLiveRequest::CCloseLiveRequest()
{
	m_uType = NET_DATA_CLOSE_LIVE;
	m_userID = -1;
}

CCloseLiveRequest::~CCloseLiveRequest()
{

}