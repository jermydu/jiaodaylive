/***********************************************************************************
*								ConstData.h
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-08
*
* Description:通用固定变量
***********************************************************************************/
#pragma once


#include <QString>

#define TEST_VERSION_NO "1.0.0809.0"
#define VERSION_NO      "1.0.0"

#define HEARTBEAT_VALIDATION_INTERVAL 5000
#define PKTIME_VALIDATION_INTERVAL 1000
#define PUNISHTIME_VALIDATION_INTERVAL 1000

#define REGISTER_ACCOUNT_TEST_API    "https://test.jiaoday.com/login?type=reg"
#define REGISTER_ACCOUNT_API         "https://jiaoday.com/login?type=reg"
#define FORGET_PASSWD_TEST_API       "https://test.jiaoday.com/findpwd"
#define FORGET_PASSWD_API            "https://jiaoday.com/findpwd"
#define LIVE_SETTINGS_TEST_API       "https://test.jiaoday.com/seting"
#define LIVE_SETTINGS_API            "https://jiaoday.com/seting"
#define LIVE_PERSONAL_TEST_API       "https://test.jiaoday.com/personal"
#define LIVE_PERSONAL_API            "https://jiaoday.com/personal"
#define APP_DOWNLOAD_URL_TEST_API    "https://test.jiaoday.com/download#live-tool"
#define APP_DOWNLOAD_URL_API         "https://jiaoday.com/download#live-tool"

static char BOISID[64] = { "" };																//系统BIOS ID
#define LOGIN_API					 "http://192.168.20.4:88/user/logInOut/logIn"		//登录API
#define USER_INFO_API				 "http://192.168.20.4:88/user/userInfo/getSimpleUserMsg"	//获取用户信息API
#define USER_STREAMING_URL_API		 "http://192.168.20.35:9284/authorise/openLive"	//获取推流地址
#define USER_CLOSE_LIVE_API			 "http://192.168.20.35:9284/authorise/closeLive"	//关播

#define H5_WS_INDEX					 "http://192.168.20.4:88/h5/ws/index"
#define H5_WS_PK					 "http://192.168.20.4:88/h5/ws/pk"

#define WSS_URI_HOSTNAME			 "192.168.20.4"//"wss://livegate.jiaoday.com:8981"//"wss://192.168.20.4:11125"			//��̨�����ַ
#define WSS_URI_PORT				 "8028"

//curl 相关
#define CURL_REQUEST_TYPE_GET			 "GET"
#define CURL_REQUEST_TYPE_POST			 "POST"
#define CURL_REQUEST_TYPE_PUT			 "PUT"
#define CURL_REQUEST_TYPE_PATCH			 "PATCH"
#define CURL_REQUEST_TYPE_DELETE		 "DELETE"
#define CURL_REQUEST_TYPE_COPY			 "COPY"
#define CURL_REQUEST_TYPE_HEAD			 "HEAD"
#define CURL_REQUEST_TYPE_OPTIONS		 "OPTIONS"
#define CURL_REQUEST_TYPE_LINK			 "LINK"
#define CURL_REQUEST_TYPE_UNLINK		 "UNLINK"
#define CURL_REQUEST_TYPE_PURGE			 "PURGE"
#define CURL_REQUEST_TYPE_LOCK			 "LOCK"
#define CURL_REQUEST_TYPE_UNLOCK		 "UNLOCK"
#define CURL_REQUEST_TYPE_PROPFIND		 "PROPFIND"
#define CURL_REQUEST_TYPE_VIEW			 "VIEW"

#define CURL_DEFAULT_PROTOCOL_HTTPS		 "https"
#define CURL_DEFAULT_PROTOCOL_HTTP		 "http"


#define USER_BARRAGEMSG_NUMMAX       50

const int beautify_redden = 36;
const int beautify_smooth = 100;
const int beautify_smooth_2 = 0;
const int beautify_whiten = 0;
const int beautify_whiten_2 = 70;
const int beautify_whiten_3 = 0;
const int beautify_enlarge_eye = 13;
const int beautify_shrink_face = 11;
const int beautify_shrink_jaw = 10;
const int beautify_contrast = 5;
const int beautify_saturation = 10;
const int beautify_narrow_face = 0;
const int beautify_round_eye = 0;
const int beautify_thinner_head = 0;
const int beautify_sharpen = 0;
const int beautify_narrow_nose = 0;
const int beautify_length_nose = 0;
const int beautify_length_chin = 0;
const int beautify_size_mouse = 0;
const int beautify_length_philtrum = 0;
const int beautify_height_hairline = 0;
const int beautify_shin_face_shape = 0;
const int beautify_eye_distance = 0;
const int beautify_eye_angle = 0;
const int beautify_open_canthus = 0;
const int beautify_profile_rhinoplasty = 0;
const int beautify_bright_eye = 0;
const int beautify_remove_dark_circles = 0;
const int beautify_remove_nasolabial_folds = 0;
const int beautify_white_teeth = 0;
const int beautify_apple_musle = 0;
const int beautify_open_external_canthus = 0;
const int beautify_shrink_cheekbone = 0;
