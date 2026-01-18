#pragma once


/***********************************************************************************
*							File: CProtocolData.h
*
* Copyright(C): 深圳国星视界科技有限公司
*
* Author: dujinwei
*
* Date: 2021-08-13
*
* Description:  http 请求数据结构
***********************************************************************************/
#include <cstring>



//在线状态
enum ONLINE_STATUS
{
	STATUS_OFFLINE = 0,			//离线
	STATUS_ONLINE = 1,			//在线
	STATUS_INVISIBLE = 2,		//隐身
	STATUS_MOBILE_ONLINE = 3,	//移动版在线
	STATUS_MOBILE_OFFLINE = 4,	//移动版下线
	STATUS_BOTH = 5				//手机和电脑同时在线
};

//登录类型
enum LOGIN_TYPE
{
	LOGIN_MOBILE_VERIFICATON_CODE = 1,	//手机号验证码登录
	LOGIN_MOBILE_PASSWORD = 2,			//手机号密码登录
	LOGIN_MAILBOX_PASSWORD = 3,			//邮箱密码登录
	LOGIN_MAILBOX_VERIFICATON_CODE = 4,	//邮箱验证码登录
	LOGIN_THIRD_PARTY = 5,				//第三方账号登录
	LOGIN_ONLINE_SHOP_PC = 6,			//PC电商登录
	LOGIN_SHORT_VIDEO_UP_PC = 7			//PC短视频上传登录
};

//第三方登录类型 LOGIN_TYPE 为 LOGIN_THIRD_PARTY 时必填
enum LOGIN_TYPE_THITD_PART
{
	THITD_PART_WECHART = 1,			//微信
	LOGIN_MOBILE_WEIBO = 2,			//微博
	LOGIN_MOBILE_IOS = 3,			//IOS
};


//注册结果代码
enum REGISTER_RESULT_CODE
{
	REGISTER_SUCCESS,				//注册成功
	REGISTER_EXIST,					//账号已经存在
	REGISTER_FAILED,				//注册失败
	REGISTER_SERVER_NOT_RESPONSE	//服务器未响应
};

// 登录结果代码
enum LOGIN_RESULT_CODE
{
	LOGIN_SUCCESS,				// 登录成功
	LOGIN_FAILED,				// 登录失败
	LOGIN_UNREGISTERED,			// 用户未注册
	LOGIN_PASSWORD_ERROR,		// 密码错误
	LOGIN_USER_CANCEL_LOGIN,	// 用户取消登录
	LOGIN_SERVER_REFUSED,		// 服务器拒绝
	LOGIN_SERVER_NOT_RESPONSE	// 服务器未响应
};

//http数据类型
enum NET_DATA_TYPE
{
	NET_DATA_UNKNOWN,       //未知
	NET_DATA_REGISTER,      //用户注册
	NET_DATA_LOGIN,		    //用户登录
	NET_DATA_USERINFO,		//用户信息
	NET_DATA_STREAMING,		//开播
	NET_DATA_CLOSE_LIVE,	//关播
	NET_DATA_FILE		    //文件
};



//数据基类 http请求使用
class CNetData
{
public:
	CNetData();
	virtual ~CNetData();
public:
	long		m_uType;		//数据类型
	long		m_nRetryTimes;	//当作为发送数据项时重试次数
	char		m_customRequest[64];
	char		m_url[1024];
	char		m_protocol[64];
	char		m_head[1024];
};



//用户注册
class CRegisterRequest : public CNetData
{
public:
	CRegisterRequest();
	virtual ~CRegisterRequest();

public:
	char m_szAccountName[64];   //账号
	char m_szNickName[64];		//昵称
	char m_szPassword[64];		//密码
};

//用户登录请求
class CLoginRequest : public CNetData
{
public:
	CLoginRequest();
	virtual ~CLoginRequest();
public:
	char		m_szAccountName[64]; //账号
	char		m_szPassword[64];    //密码
	long		m_nStatus;		//用户状态
	LOGIN_TYPE	m_nLoginType;	//登录类型 ：1-手机号验证码 2-手机号密码 3-邮箱密码 4-邮箱验证码 5-三方账号 6-PC电商登录 7-PC短视频上传登录
	char		m_szBois[1024];		//Bois 信息
};

//用户信息获取请求
class CUserInfoRequest : public CNetData
{
public:
	CUserInfoRequest();
	virtual ~CUserInfoRequest();
public:
	char		m_token[1024];	//token
	long		m_userID;			//用户ID
};

typedef struct LoginResultData
{
	long		m_userid;		//用户ID
	char		m_token[1024];	//返回的token
	bool		m_bindPhoneNumber;//是否需要绑定手机号 true 需要，false-不需要 备注：三方账号登录的时候使用
}LOGIN_RESULT_DATA;

//用户登录返回信息
class CLoginResult
{
public:
	CLoginResult();
	virtual ~CLoginResult();
public:
	long		m_result; //返回值 0-成功、 250010-用户不存在、250040-用户没有店铺权限 、250041-用户店铺权限异常、250042-登录类型不正确
	char		m_message[64];    //返回消息

	LOGIN_RESULT_DATA m_data;	  //返回数据
};

typedef struct UserInfoResultData
{
	long		m_userid;		//用户ID
	char		m_phoneNumber[11];	//手机号
	char		m_nickName[64];//昵称
	char		m_headUrl[1024];//头像
	char        m_backGroundImageUrl[1024];//背景图
	char		m_brief[1024];	//简介
	char        m_tag[64];		//标签
	char        m_sex[1];		//性别0女  1男  2不显示
	char        m_birthDay[16];	//生日
	char        m_provinceCode[64];//省代码
	char		m_cityCode[64];		//市代码
	char		m_universityCode[64];//学校代码
	char		m_registerTime[64];//创建时间
	char		m_idCardName[16];//实名认证名字
	char		m_idCardNumber[64];//实名身份证号码
	char		m_region[1024];//地址
	char		m_university[1024];//大学
	char		m_certificationFlag[16];//是否进行认证
}USERINFO_RESULT_DATA;

//获取用户信息返回数据
class CUserInfoResult
{
public:
	CUserInfoResult();
	virtual ~CUserInfoResult();
public:
	long		m_result; //返回值
	char		m_message[64];    //返回消息
	char		m_deviceId[64];	//用户设备ID 登录和开播时候要用
	USERINFO_RESULT_DATA m_data;	  //返回数据
};

//推流地址请求
class CStreamingUrlRequest : public CNetData
{
public:
	CStreamingUrlRequest();
	virtual ~CStreamingUrlRequest();
public:
	char        m_deviceId[64];		//设备ID
	long		m_userID;			//用户ID
	long		m_msgID;			//消息 此处为912
	char		m_regionStr[64];	//开播地省名
	char		m_cityStr[64];		//开播地城市名
	double		m_longitude;		//开播地经度
	double		m_latitude;		//开播地纬度
	char		m_app[64];			//LivePartner 直播伴侣
	long		m_anchortype;	//机器类型 3 PC
};

//通知后台关闭直播
class CCloseLiveRequest : public CNetData
{
public:
	CCloseLiveRequest();
	virtual ~CCloseLiveRequest();
public:
	long		m_userID;			//用户ID
};


extern CUserInfoResult m_userInfoResult;
