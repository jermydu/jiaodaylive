/***********************************************************************************
*								jiaoday_agora.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-10
*
* Description: 对声网SDK的封装 
***********************************************************************************/

#pragma once
#include <qobject.h>
#include <QBoxLayout> 
#include <QTimer>
#include <util/util.hpp>			//ConfigFile
#include "obs.hpp"
#include "../Agora/agorartcengine.hpp"
#include "ui_LiveBattleDlg.h"

#define REMOTE_VIDEO_ROW 4
#define REMOTE_VIDEO_COL 4
#define REMOTE_VIDEO_COUNT 16
#define GREY_COLOR_BACKGROUND 0xFF4C4C4C
#define AGORA_PREVIEW_EDGE_SIZE 10

typedef struct tagJiaodayAgoraRemoteVideoInfo
{
	int iRemoteVideoHLayout = -1;
	QWidget* remoteVideo;
	long long uid;
} JiaodayAgoraRemoteVideoInfo, * PJiaodayAgoraRemoteVideoInfo;

typedef struct tagJiaodayAgoraSettings
{
	std::string appid = "";					//声网账号注册ID
	std::string appCerf = "";
	std::string token = "";					//声网token
	unsigned int uid = 0;					//频道id 等同于主播账号ID
	std::string channelName = "";			//频道名 等同于主播账号ID
	uint32_t expiredTime = 24;
	uint32_t expiredTimeTs = 0;
	bool savePersist = false;
	bool muteAllRemoteAudioVideo = false;
	std::string agora_url = "";
	int  agora_fps = 15;
	int  agora_bitrate = 0;
	int  agora_width = 1280;
	int  agora_height = 720;
	//int  agora_width = 360;
	//int  agora_height = 640;
	std::string rtmp_url = "";				//旁路推流地址 用于给观众推流
	int rtmp_fps = 15;						//用于旁路推流的输出视频的帧率
	int rtmp_bitrate = 1000;				//用于旁路推流的输出视频的码率。 单位为 Kbps。 400 Kbps 为默认值
	int rtmp_width = 1280;
	int rtmp_height = 720;

	//int rtmp_width = 1920;			//推流视频的总宽度，默认值 360
	//int rtmp_height = 1080;			//推流视频的总高度，默认值 640

	int audioChannel = 2;
	int scenario = 0;
	bool bHighQuality = false;

	int obs_bitrate = 2500;

	int videoEncoder = 0;//default agora bitrate

	bool savePersistAppid = false;

	std::string information_url = "";
	int info_mode = 0;//0:manually 1:http get
	bool SavePCM = false;

	int cpuThreshold = 95;

	bool bDualStream = false;
} JiaodayAgoraSettings, * PJiaodayAgoraSettings;

class jiaoday_agora :
    public QObject
{
	Q_OBJECT
private:

	uint32_t local_uid = 0;									//本地用户ID  旁路推流时使用 旁路主播的用户 ID
	unsigned int uids[17];									//用户ID 数组

	JiaodayAgoraSettings m_JiaodayAgoraSettings;			//声网相关配置信息
	obs_source_t* current_source;							//当前场景信息
	obs_video_info ovi;										//视频信息

	obs_output_t* output;									//输出
	bool startedOutPut = false;								//开始输出标记
	obs_encoder_t* audio_encoder;							//音频编码

	std::list<uint32_t> m_lstUids;							//频道内远端主播id链表
	std::list<uint32_t> m_lstRemoteVideoUids;				//频道内远端主播id链表(有视频帧画面)
	QVBoxLayout* remoteVideoLayout;							//远端视频布局
	QHBoxLayout* remoteVideoHLayout[REMOTE_VIDEO_ROW];		//4*4

	QTimer transcodingTimer;								//转码定时器
	QTimer showRemoteTimer;									//显示远端视频定时器

	QHBoxLayout*	m_previewLayout;						//预览窗口布局控件（远端）
	QWidget*		m_previewLocal;							//本地视频画面
	QWidget*		m_button_widget;						//按钮容器
	QLabel*			m_lanelPic;								//显示主播暂时离开图片

	JiaodayAgoraRemoteVideoInfo remoteVideoInfos[REMOTE_VIDEO_COUNT];	//远端视频信息

	/**
	* @brief: 初始化声网输出 设置音频参数等
	*/
	bool InitializeAgoraOutput();	

	/**
	* @brief: 开始输出
	*/
	bool StartAgoraOutput();

	/**
	* @brief: 停止输出
	*/
	void StopAgoraOutput();


	ConfigFile globalConfig;
	ConfigFile basicConfig;
	ConfigFile globalAgoraConfig;

	/**
	* @brief: 设置直播推流转码，该方法用于旁路推流的视图布局及音频设置等。
	*/
	void SetLiveTranscoding();

	/**
	* @brief: 获取配置文件路径
	*/
	int GetProfilePath(char* path, size_t size, const char* file);

	/**
	* @brief: 加载配置信息 global.ini
	*/
	void InitGlobalConfig();

	/**
	* @brief: 加载配置信息 basic.ini
	*/
	void InitBasicConfig();

	/**
	* @brief: 重置配置信息 basic.ini
	*/
	void ResetBasicConfig();

	/**
	* @brief: 初始化远端用户视图
	*/
	void ResetRemoteVideoWidget(int index);

	/**
	* @brief: 清理远端视频
	*/
	void ClearRemoteVideos();

	/**
	* @brief: 声网收到第一帧（远端首次上线、离线后再上线）远端视频流并解码成功时，触发此回调、可在此回调中设置该用户的 view 显示
	* @param: uid 用户 ID，指定是哪个用户的视频流
	* @param: width 视频流宽（px）
	* @param: height 视频流高（px）
	* @param: elapsed 从本地调用 joinChannel 开始到该回调触发的延迟（毫秒)
	*/
	void onFirstRemoteVideoDecoded_slot(uid_t uid, int width, int height, int elapsed);

	/**
	* @brief: 第一帧远端视频显示在视图上时，触发此回调，在此获知出图时间（elapsed）
	* @param: uid 用户 ID，指定是哪个用户的视频流
	* @param: width 视频流宽（px）
	* @param: height 视频流高（px）
	* @param: elapsed 从本地调用 joinChannel 开始到该回调触发的延迟（毫秒)
	*/
	void onFirstRemoteVideoFrame_slot(unsigned uid, int width, int height, int elapsed);

	void onRemoteVideoStateChanged_slot(unsigned int uid, int state, int reason, int elapsed);

public Q_SLOTS:
	/**
	* @brief: 加入声网频道成功的回调 此函数内可设置视频转码参数和旁路推流操作
	*/
	void onJoinChannelSuccess_slot(const char* channel, unsigned int uid, int elapsed);

	/**
	* @brief: 离开声网频道的回调
	*/
	void onLeaveChannel_slot(const RtcStats& stats);
	void onError_slot(int err, const char* msg);

public:
	explicit jiaoday_agora();
	~jiaoday_agora();

	/**
	* @brief: 设置声网配置信息
	* @param: setting 配置结构体
	*/
	void SetAgoraSetting(JiaodayAgoraSettings setting)
	{
		m_JiaodayAgoraSettings = setting;
	}

	void GetAgoraSetting(JiaodayAgoraSettings& setting) 
	{ 
		setting = m_JiaodayAgoraSettings;
	}

	/**
	* @brief: 设置当前场景源
	* @param: source 场景
	*/
	void SetCurSource(obs_source_t* source)
	{
		if (source)
		{
			current_source = source;
		}
	}

	/**
	* @brief: 加入声网 初始化一些相关数据
	*/
	void joinChannel();

	/**
	* @brief: 退出声网 清理一些相关数据
	*/
	void leaveChannel();

	/**
	* @brief: 远端主播加入当前频道回调 并返回该主播的 ID
	* @param: uid 新加入频道的远端用户/主播 ID
	* @param: elapsed 从本地用户调用 joinChannel 到该回调触发的延迟（毫秒)
	*/
	void onUserJoined_slot(uid_t uid, int elapsed);

	/**
	* @brief: 远端主播离开当前频道回调
	* @param: uid 离线用户或主播的用户ID
	* @param: reason 离线原因
	*/
	void onUserOffline_slot(uid_t uid, int reason);

	/**
	* @brief: 定时器响应、显示远端视频
	*/
	void showRemote_slot();

	/**
	* @brief: 定时器响应、转码
	*/
	void transcoding_slot();
	
	/**
	* @brief: 接收原始视频帧的回调 在此函数内向声网推送视频帧
	* @param: param 自定义可传递信息
	* @param: frame 视频帧
	*/
	static void RawVideoCallback(void* param, struct video_data* frame);

	/**
	* @brief: 创建远端回传视频、初始化为显示布局控件，此函数由窗口调用者使用，传入UI控件
	* @param: pUi 
	*/
	void CreateRemoteVideos(Ui::LiveBattleDlg* pUi);

	/**
	* @brief: 远端视频暂时离开
	*/
	void remoteVideoLeave();

	/**
	* @brief: 远端视频恢复
	*/
	void remoteVideoOnLine();

};

