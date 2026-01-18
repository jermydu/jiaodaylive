#include <QMessageBox>
#include <util/platform.h>
#include "jiaoday_agora.h"
#include "GlobalSignal.h"

jiaoday_agora::jiaoday_agora()
	: current_source(nullptr)
{

	connect(AgoraRtcEngine::GetInstance(), &AgoraRtcEngine::onJoinChannelSuccess, this, &jiaoday_agora::onJoinChannelSuccess_slot);
	connect(AgoraRtcEngine::GetInstance(), &AgoraRtcEngine::onLeaveChannel, this, &jiaoday_agora::onLeaveChannel_slot);
	connect(AgoraRtcEngine::GetInstance(), &AgoraRtcEngine::onError, this, &jiaoday_agora::onError_slot);
	connect(AgoraRtcEngine::GetInstance(), &AgoraRtcEngine::onUserJoined, this, &jiaoday_agora::onUserJoined_slot);
	connect(AgoraRtcEngine::GetInstance(), &AgoraRtcEngine::onUserOffline, this, &jiaoday_agora::onUserOffline_slot);
	connect(AgoraRtcEngine::GetInstance(), &AgoraRtcEngine::onFirstRemoteVideoDecoded, this, &jiaoday_agora::onFirstRemoteVideoDecoded_slot);
	connect(AgoraRtcEngine::GetInstance(), &AgoraRtcEngine::onRemoteVideoStateChanged, this, &jiaoday_agora::onRemoteVideoStateChanged_slot);
	connect(AgoraRtcEngine::GetInstance(), &AgoraRtcEngine::onFirstRemoteVideoFrame, this, &jiaoday_agora::onFirstRemoteVideoFrame_slot);
	connect(&transcodingTimer, &QTimer::timeout, this, &jiaoday_agora::transcoding_slot);
	connect(&showRemoteTimer, &QTimer::timeout, this, &jiaoday_agora::showRemote_slot);
	InitializeAgoraOutput();

	InitGlobalConfig();
	InitBasicConfig();
}

jiaoday_agora::~jiaoday_agora()
{
	if (current_source)
	{
		obs_source_release(current_source);
	}

	if (output)
	{
		obs_output_release(output);
	}

	if (audio_encoder)
	{
		obs_encoder_release(audio_encoder);
	}

	AgoraRtcEngine::GetInstance()->ReleaseInstance();

	if (m_JiaodayAgoraSettings.savePersist)
	{
		if (m_JiaodayAgoraSettings.info_mode == 0)//manually
		{
			config_set_string(globalAgoraConfig, "AgoraTool", "appid", m_JiaodayAgoraSettings.appid.c_str());
			config_set_string(globalAgoraConfig, "AgoraTool", "token", m_JiaodayAgoraSettings.token.c_str());
			config_set_string(globalAgoraConfig, "AgoraTool", "channelName", m_JiaodayAgoraSettings.channelName.c_str());
			config_set_uint(globalAgoraConfig, "AgoraTool", "uid", m_JiaodayAgoraSettings.uid);
		}
		else 
		{
			config_set_uint(globalAgoraConfig, "AgoraTool", "uid", 0);
			config_set_string(globalAgoraConfig, "AgoraTool", "appid", "");
			config_set_string(globalAgoraConfig, "AgoraTool", "token", "");
			config_set_string(globalAgoraConfig, "AgoraTool", "channelName", "");
		}

		config_set_uint(globalAgoraConfig, "AgoraTool", "InformationMode", m_JiaodayAgoraSettings.info_mode);

		config_set_string(globalAgoraConfig, "AgoraTool", "rtmp_url", m_JiaodayAgoraSettings.rtmp_url.c_str());
		config_set_int(globalAgoraConfig, "AgoraTool", "agora_fps", m_JiaodayAgoraSettings.agora_fps);
		config_set_int(globalAgoraConfig, "AgoraTool", "agora_bitrate", m_JiaodayAgoraSettings.agora_bitrate);
		config_set_int(globalAgoraConfig, "AgoraTool", "agora_width", m_JiaodayAgoraSettings.agora_width);
		config_set_int(globalAgoraConfig, "AgoraTool", "agora_height", m_JiaodayAgoraSettings.agora_height);

		config_set_int(globalAgoraConfig, "AgoraTool", "rtmp_fps", m_JiaodayAgoraSettings.rtmp_fps);
		config_set_int(globalAgoraConfig, "AgoraTool", "rtmp_bitrate", m_JiaodayAgoraSettings.rtmp_bitrate);
		config_set_int(globalAgoraConfig, "AgoraTool", "rtmp_width", m_JiaodayAgoraSettings.rtmp_width);
		config_set_int(globalAgoraConfig, "AgoraTool", "rtmp_height", m_JiaodayAgoraSettings.rtmp_height);

		config_set_int(globalAgoraConfig, "AgoraTool", "audioChannel", m_JiaodayAgoraSettings.audioChannel);
		config_set_int(globalAgoraConfig, "AgoraTool", "scenario", m_JiaodayAgoraSettings.scenario);
		config_set_int(globalAgoraConfig, "AgoraTool", "obs_bitrate", m_JiaodayAgoraSettings.obs_bitrate);
		config_set_int(globalAgoraConfig, "AgoraTool", "videoEncoder", m_JiaodayAgoraSettings.videoEncoder);

		config_set_int(globalAgoraConfig, "AgoraTool", "CPUThreshold", m_JiaodayAgoraSettings.cpuThreshold);

		config_set_bool(globalAgoraConfig, "AgoraTool", "muteAllRemoteAudioVideo", m_JiaodayAgoraSettings.muteAllRemoteAudioVideo);
		config_set_bool(globalAgoraConfig, "AgoraTool", "DualStream", m_JiaodayAgoraSettings.bDualStream);

		config_set_bool(globalAgoraConfig, "AgoraTool", "bHighQuality", m_JiaodayAgoraSettings.bHighQuality);
		config_set_bool(globalAgoraConfig, "AgoraTool", "savePersist", m_JiaodayAgoraSettings.savePersist);
		config_set_string(globalAgoraConfig, "AgoraTool", "InformationUrl", m_JiaodayAgoraSettings.information_url.c_str());
	}
	else 
	{
		config_set_uint(globalAgoraConfig, "AgoraTool", "InformationMode", 0);
		config_set_string(globalAgoraConfig, "AgoraTool", "InformationUrl", "");
		config_set_string(globalAgoraConfig, "AgoraTool", "appid", "");
		config_set_string(globalAgoraConfig, "AgoraTool", "token", "");
		config_set_string(globalAgoraConfig, "AgoraTool", "rtmp_url", "");
		config_set_string(globalAgoraConfig, "AgoraTool", "channelName", "");
		config_set_uint(globalAgoraConfig, "AgoraTool", "uid", 0);

		config_set_int(globalAgoraConfig, "AgoraTool", "agora_fps", 0);
		config_set_int(globalAgoraConfig, "AgoraTool", "agora_bitrate", 0);
		config_set_int(globalAgoraConfig, "AgoraTool", "agora_width", 0);
		config_set_int(globalAgoraConfig, "AgoraTool", "agora_height", 0);

		config_set_int(globalAgoraConfig, "AgoraTool", "rtmp_fps", 0);
		config_set_int(globalAgoraConfig, "AgoraTool", "rtmp_bitrate", 0);
		config_set_int(globalAgoraConfig, "AgoraTool", "rtmp_width", 0);
		config_set_int(globalAgoraConfig, "AgoraTool", "rtmp_height", 0);

		config_set_int(globalAgoraConfig, "AgoraTool", "audioChannel", 0);
		config_set_int(globalAgoraConfig, "AgoraTool", "scenario", 0);
		config_set_int(globalAgoraConfig, "AgoraTool", "obs_bitrate", 0);
		config_set_int(globalAgoraConfig, "AgoraTool", "videoEncoder", 0);
		config_set_int(globalAgoraConfig, "AgoraTool", "CPUThreshold", 0);

		config_set_bool(globalAgoraConfig, "AgoraTool", "muteAllRemoteAudioVideo", false);
		config_set_bool(globalAgoraConfig, "AgoraTool", "DualStream", false);
		config_set_bool(globalAgoraConfig, "AgoraTool", "bHighQuality", false);
		config_set_bool(globalAgoraConfig, "AgoraTool", "savePersist", false);
	}

	if (m_JiaodayAgoraSettings.savePersistAppid && m_JiaodayAgoraSettings.info_mode == 0)//manually
	{
		config_set_string(globalAgoraConfig, "AgoraTool", "appid", m_JiaodayAgoraSettings.appid.c_str());

	}
	else
	{
		config_set_string(globalAgoraConfig, "AgoraTool", "appid", "");
	}
	config_set_bool(globalAgoraConfig, "AgoraTool", "savePersistAppid", m_JiaodayAgoraSettings.savePersistAppid);

	globalAgoraConfig.Save();
}

void jiaoday_agora::InitGlobalConfig()
{
	char path[512];

	int len = os_get_config_path(path, sizeof(path), "obs-studio/global.ini");
	if (len <= 0)
		return;
	int errorcode = globalConfig.Open(path, CONFIG_OPEN_ALWAYS);
	if (errorcode != CONFIG_SUCCESS) {
		blog(LOG_ERROR, "Agora Plugin Failed to open global.ini: %d", errorcode);
		return;
	}

	char pathAgora[512];

	int lenAgora = os_get_config_path(pathAgora, sizeof(pathAgora), "obs-studio/globalAgora.ini");
	if (lenAgora <= 0)
		return;
	errorcode = globalAgoraConfig.Open(pathAgora, CONFIG_OPEN_ALWAYS);
	if (errorcode != CONFIG_SUCCESS) {
		blog(LOG_ERROR, "Agora Plugin Failed to open globalAgora.ini: %d", errorcode);
		return;
	}
}

void jiaoday_agora::ResetBasicConfig()
{
	basicConfig.Close();
	char configPath[512];

	int ret = GetProfilePath(configPath, sizeof(configPath), "");
	if (ret <= 0) {
		blog(LOG_INFO, "Failed to get profile path");
		return;
	}

	ret = GetProfilePath(configPath, sizeof(configPath), "basic.ini");
	if (ret <= 0) {
		blog(LOG_INFO, "Failed to get basic.ini path");
		return;
	}

	int code = basicConfig.Open(configPath, CONFIG_OPEN_ALWAYS);
	if (code != CONFIG_SUCCESS) {
		blog(LOG_INFO, "Failed to open basic.ini: %d", code);
		return;
	}
}

void jiaoday_agora::InitBasicConfig()
{
	char configPath[512];

	int ret = GetProfilePath(configPath, sizeof(configPath), "");
	if (ret <= 0) {
		blog(LOG_INFO, "Failed to get profile path");
		return;
	}

	ret = GetProfilePath(configPath, sizeof(configPath), "basic.ini");
	if (ret <= 0) {
		blog(LOG_INFO, "Failed to get basic.ini path");
		return;
	}

	int code = basicConfig.Open(configPath, CONFIG_OPEN_ALWAYS);
	if (code != CONFIG_SUCCESS) {
		blog(LOG_INFO, "Failed to open basic.ini: %d", code);
		return;
	}

	if (config_has_user_value(basicConfig, "General", "Name")
		&& config_get_string(basicConfig, "General", "Name") == nullptr) {
		if (config_has_user_value(globalConfig, "Basic", "Profile"))
			const char* curName = config_get_string(globalConfig,
				"Basic", "Profile");
	}

	m_JiaodayAgoraSettings.savePersist = config_get_bool(globalAgoraConfig, "AgoraTool", "savePersist");

	if (m_JiaodayAgoraSettings.savePersist) {
		if (config_has_user_value(globalAgoraConfig, "AgoraTool", "token"))
			m_JiaodayAgoraSettings.token = config_get_string(globalAgoraConfig, "AgoraTool", "token");
		if (config_has_user_value(globalAgoraConfig, "AgoraTool", "rtmp_url"))
			m_JiaodayAgoraSettings.rtmp_url = config_get_string(globalAgoraConfig, "AgoraTool", "rtmp_url");
		if (config_has_user_value(globalAgoraConfig, "AgoraTool", "channelName"))
			m_JiaodayAgoraSettings.channelName = config_get_string(globalAgoraConfig, "AgoraTool", "channelName");
		m_JiaodayAgoraSettings.uid = config_get_uint(globalAgoraConfig, "AgoraTool", "uid");

		m_JiaodayAgoraSettings.agora_fps = config_get_int(globalAgoraConfig, "AgoraTool", "agora_fps");
		m_JiaodayAgoraSettings.agora_bitrate = config_get_int(globalAgoraConfig, "AgoraTool", "agora_bitrate");
		m_JiaodayAgoraSettings.agora_width = config_get_int(globalAgoraConfig, "AgoraTool", "agora_width");
		m_JiaodayAgoraSettings.agora_height = config_get_int(globalAgoraConfig, "AgoraTool", "agora_height");


		m_JiaodayAgoraSettings.rtmp_fps = config_get_int(globalAgoraConfig, "AgoraTool", "rtmp_fps");
		m_JiaodayAgoraSettings.rtmp_bitrate = config_get_int(globalAgoraConfig, "AgoraTool", "rtmp_bitrate");
		m_JiaodayAgoraSettings.rtmp_width = config_get_int(globalAgoraConfig, "AgoraTool", "rtmp_width");
		m_JiaodayAgoraSettings.rtmp_height = config_get_int(globalAgoraConfig, "AgoraTool", "rtmp_height");

		m_JiaodayAgoraSettings.audioChannel = config_get_int(globalAgoraConfig, "AgoraTool", "audioChannel");
		m_JiaodayAgoraSettings.scenario = config_get_int(globalAgoraConfig, "AgoraTool", "scenario");
		m_JiaodayAgoraSettings.obs_bitrate = config_get_int(globalAgoraConfig, "AgoraTool", "obs_bitrate");
		m_JiaodayAgoraSettings.videoEncoder = config_get_int(globalAgoraConfig, "AgoraTool", "videoEncoder");
		m_JiaodayAgoraSettings.muteAllRemoteAudioVideo = config_get_bool(globalAgoraConfig, "AgoraTool", "muteAllRemoteAudioVideo");
		m_JiaodayAgoraSettings.bDualStream = config_get_bool(globalAgoraConfig, "AgoraTool", "DualStream");
		m_JiaodayAgoraSettings.bHighQuality = config_get_bool(globalAgoraConfig, "AgoraTool", "bHighQuality");
		if (config_has_user_value(globalAgoraConfig, "AgoraTool", "InformationMode"))
			m_JiaodayAgoraSettings.info_mode = config_get_int(globalAgoraConfig, "AgoraTool", "InformationMode");
		if (config_has_user_value(globalAgoraConfig, "AgoraTool", "InformationUrl"))
			m_JiaodayAgoraSettings.information_url = config_get_string(globalAgoraConfig, "AgoraTool", "InformationUrl");

		if (config_has_user_value(globalAgoraConfig, "AgoraTool", "CPUThreshold"))
			m_JiaodayAgoraSettings.cpuThreshold = config_get_int(globalAgoraConfig, "AgoraTool", "CPUThreshold");
	}

	m_JiaodayAgoraSettings.savePersistAppid = config_get_bool(globalAgoraConfig, "AgoraTool", "savePersistAppid");
	if (m_JiaodayAgoraSettings.savePersistAppid && m_JiaodayAgoraSettings.info_mode == 0)
		m_JiaodayAgoraSettings.appid = config_get_string(globalAgoraConfig, "AgoraTool", "appid");
}

int jiaoday_agora::GetProfilePath(char* path, size_t size, const char* file)
{
	char profiles_path[512];
	const char* profile =
		config_get_string(globalConfig, "Basic", "ProfileDir");
	int ret;

	if (!profile)
		return -1;
	if (!path)
		return -1;
	if (!file)
		file = "";

	ret = os_get_config_path(profiles_path, 512, "obs-studio/basic/profiles");
	if (ret <= 0)
		return ret;

	if (!*file)
		return snprintf(path, size, "%s/%s", profiles_path, profile);

	return snprintf(path, size, "%s/%s/%s", profiles_path, profile, file);
}

void jiaoday_agora::CreateRemoteVideos(Ui::LiveBattleDlg* pUi)
{
	m_previewLocal = pUi->preview_me;
	m_previewLayout = pUi->horizontalLayout_remote_preview;
	m_button_widget = pUi->button_widget;
	m_lanelPic = pUi->label_pic;

	QImage* img = new QImage;
	img->load(":/jiaodayLive/images/step_out.png");
	m_lanelPic->setPixmap(QPixmap::fromImage(*img));
	m_lanelPic->hide();

	//远端视频内容最多放16画面
	for (int i = 0; i < REMOTE_VIDEO_COUNT; i++) {
		remoteVideoInfos[i].remoteVideo = new QWidget;
		//remoteVideos[i] = new QWidget;
		remoteVideoInfos[i].remoteVideo->setSizePolicy(
			QSizePolicy::Expanding, QSizePolicy::Expanding);
		remoteVideoInfos[i].uid = 0;
		remoteVideoInfos[i].iRemoteVideoHLayout = -1;
		remoteVideoInfos[i].remoteVideo->setUpdatesEnabled(true);
	}

	//显示画面的布局
	remoteVideoLayout = new QVBoxLayout();
	for (int i = 0; i < REMOTE_VIDEO_ROW; i++) {
		remoteVideoHLayout[i] = new QHBoxLayout();
		remoteVideoLayout->addLayout(remoteVideoHLayout[i]);
	}

	m_previewLayout->addLayout(remoteVideoLayout);
}

void jiaoday_agora::joinChannel()
{
	if (m_JiaodayAgoraSettings.appid.empty()) 
	{
		QMessageBox::about(nullptr, tr("Agora.Settings.Title"), tr("Agora.General.EmptyAppid"));
		GlobalSignal::instance().onSigAgoraEndPushFrame();
		return;
	}
	if (m_JiaodayAgoraSettings.channelName.empty()) 
	{
		QMessageBox::about(nullptr, tr("Agora.Settings.Title"), tr("Agora.General.EmptyChannel"));
		GlobalSignal::instance().onSigAgoraEndPushFrame();
		return;
	}

	if (!m_JiaodayAgoraSettings.appCerf.empty() && m_JiaodayAgoraSettings.uid == 0) 
	{
		QMessageBox::information(NULL, tr("Agora.Settings.Title"), tr("Agora.General.EmptyUID"));
		GlobalSignal::instance().onSigAgoraEndPushFrame();
		return;
	}
	if (!AgoraRtcEngine::GetInstance()->IsInitialize())
	{
		if (!AgoraRtcEngine::GetInstance()->InitEngine(m_JiaodayAgoraSettings.appid))
		{
			QMessageBox::information(NULL, tr("Agora.Settings.Title"), tr("Agora.General.Init.Failed"));
			GlobalSignal::instance().onSigAgoraEndPushFrame();
			return;
		}
	}
	if (current_source) 
	{
		obs_get_video_info(&ovi);			
		video_scale_info info;

		info.width = ovi.output_width;
		info.height = ovi.output_height;
		info.format = ovi.output_format;
		info.range = ovi.range;
		info.colorspace = ovi.colorspace;
		//添加原始视频回调
		obs_add_raw_video_callback(&info, RawVideoCallback, (void*)this);
	}

	StartAgoraOutput();

	int output_width = ovi.output_width;
	int output_height = ovi.output_height;

	if (output_width * output_height > 1920 * 1080) {
		float rate = sqrtf((float)(output_width * output_height) / (1920 * 1080.0f));
		float width = (float)output_width / rate;
		float height = (float)output_height / rate;
		output_width = width;
		output_height = height;
	}
	m_JiaodayAgoraSettings.obs_bitrate = 2500;
	
	if (m_JiaodayAgoraSettings.videoEncoder == 0) //Agora
	{ 
		//设置视频编码属性。设置本地视频的编码属性
		AgoraRtcEngine::GetInstance()->setVideoProfileEx(
			output_width,
			output_height,
			(float)ovi.fps_num / (float)ovi.fps_den,
			m_JiaodayAgoraSettings.agora_bitrate, true);
	}
	else  //obs 
	{
		
		AgoraRtcEngine::GetInstance()->setVideoProfileEx(
			output_width,
			output_height,
			(float)ovi.fps_num / (float)ovi.fps_den,
			m_JiaodayAgoraSettings.obs_bitrate);
	}
	
	blog(LOG_INFO, "agora token:%s", m_JiaodayAgoraSettings.token.c_str());
	AgoraRtcEngine::GetInstance()->joinChannel(m_JiaodayAgoraSettings.token.c_str()
		, m_JiaodayAgoraSettings.channelName.c_str(), m_JiaodayAgoraSettings.uid, m_JiaodayAgoraSettings.bDualStream,
		!m_JiaodayAgoraSettings.muteAllRemoteAudioVideo, !m_JiaodayAgoraSettings.muteAllRemoteAudioVideo);
	
}

void jiaoday_agora::leaveChannel()
{
	obs_remove_raw_video_callback(RawVideoCallback, this);
	StopAgoraOutput();
	AgoraRtcEngine::GetInstance()->stopPreview();
	AgoraRtcEngine::GetInstance()->leaveChannel();
	
	if (!m_JiaodayAgoraSettings.agora_url.empty())
	{
		AgoraRtcEngine::GetInstance()->RemovePublishStreamUrl(m_JiaodayAgoraSettings.agora_url.c_str());
	}
		
	ClearRemoteVideos();
	m_lstRemoteVideoUids.clear();
	m_lstUids.clear();
}


void jiaoday_agora::RawVideoCallback(void* param, struct video_data* frame)
{
	struct obs_video_info ovi;
	jiaoday_agora* jiaoday = (jiaoday_agora*)param;
	if (obs_get_video_info(&ovi) && jiaoday->startedOutPut)
	{
		AgoraRtcEngine::GetInstance()->PushVideoFrame(frame);
	}
}

bool jiaoday_agora::InitializeAgoraOutput()
{
	audio_encoder = obs_audio_encoder_create("agora_pcm", "agora_raw_audio", nullptr, 0, nullptr);
	obs_encoder_set_audio(audio_encoder, obs_get_audio());

	obs_data_t* audio_settings = obs_data_create();

	struct obs_audio_info ai;
	obs_get_audio_info(&ai);
	uint32_t sampleRate = ai.samples_per_sec;
	int channelSetup = ai.speakers;
	obs_data_set_int(audio_settings, "SampleRate", 44100);
	obs_data_set_int(audio_settings, "ChannelSetup", 2);
	obs_encoder_update(audio_encoder, audio_settings);

	output = obs_output_create("agora_output", "agora_output",
		nullptr, NULL);

	obs_output_set_audio_encoder(output, audio_encoder, 0);
	if (!obs_output_initialize_encoders(output, 0)) {
		blog(LOG_ERROR, "initialize agora output encoder failed");
		return false;
	}
	blog(LOG_INFO, "initialize agora output encoder success");
	obs_data_release(audio_settings);
	return true;
}

bool jiaoday_agora::StartAgoraOutput()
{
	if (startedOutPut)
		return true;

	startedOutPut = obs_output_start(output);
	if (!startedOutPut) {
		obs_output_stop(output);
		blog(LOG_ERROR, "start agora_output failed");
		return false;
	}
	blog(LOG_INFO, "start agora_output success");

	return true;
}

void jiaoday_agora::StopAgoraOutput()
{
	if (!output || !startedOutPut)
	{
		return;
	}	
	obs_output_force_stop(output);
	startedOutPut = false;

	blog(LOG_INFO, "stop agora_output success");
}

void jiaoday_agora::SetLiveTranscoding()
{
	if (m_JiaodayAgoraSettings.rtmp_url.empty())
		return;
	int count = m_lstRemoteVideoUids.size();
	count = count > REMOTE_VIDEO_COUNT ? REMOTE_VIDEO_COUNT : count;

	LiveTranscoding config;
	config.audioSampleRate = AUDIO_SAMPLE_RATE_48000;//音频采样率	
	config.audioChannels = 2;//用于旁路推流的输出音频的声道数，默认值为 1。取值范围为 [1,5] 中的整型，建议取 1 或 2：
	config.width = m_JiaodayAgoraSettings.rtmp_width;   //推流视频的总宽度
	config.height = m_JiaodayAgoraSettings.rtmp_height; //推流视频的总高度
	config.videoFramerate = m_JiaodayAgoraSettings.rtmp_fps;//用于旁路推流的输出视频的帧率
	config.videoBitrate = m_JiaodayAgoraSettings.rtmp_bitrate; //用于旁路推流的输出视频的码率
	config.videoGop = config.videoFramerate;//用于旁路直播的输出视频的 GOP
	config.userCount = count + 1;  //参与合图的用户数量，默认 0。
	config.watermark = nullptr;
	config.videoCodecProfile = VIDEO_CODEC_PROFILE_MAIN;//用于旁路推流的输出视频的编码规格默认值 100
	config.transcodingUsers = new TranscodingUser[config.userCount];
	config.lowLatency = true;

	int row = 1;
	int col = 1;


	if (count == 2) {
		row = 2;
		col = 1;
	}
	else if (count > 2 && count <= 4) {
		row = col = 2;
	}
	else if (count > 5 && count <= 6) {
		row = 2;
		col = 3;
	}
	else if (count > 6 && count <= 9) {
		row = 3;
		col = 3;
	}
	else if (count > 9 && count <= 12) {
		row = 3;
		col = 4;
	}
	else if (count > 12 && count <= 16) {
		row = 4;
		col = 4;
	}

	if (count == 0) {
		config.width = m_JiaodayAgoraSettings.rtmp_width;   //推流视频的总宽度
		config.height = m_JiaodayAgoraSettings.rtmp_height; //推流视频的总高度
		config.transcodingUsers[0].x = 0;
		config.transcodingUsers[0].y = 0;
		config.transcodingUsers[0].width = m_JiaodayAgoraSettings.rtmp_width;
		config.transcodingUsers[0].height = m_JiaodayAgoraSettings.rtmp_height;
		config.transcodingUsers[0].zOrder = 1;
		config.transcodingUsers[0].uid = local_uid;

	}
	else {
		//int width = m_JiaodayAgoraSettings.rtmp_width / 2;
		//int height = m_JiaodayAgoraSettings.rtmp_height;
		config.width = 720;
		config.height = 480;
		int width = 360;
		int height = 480;

		config.transcodingUsers[0].x = 0;
		config.transcodingUsers[0].y = 0;
		config.transcodingUsers[0].width = width;
		config.transcodingUsers[0].height = height;
		config.transcodingUsers[0].zOrder = 1;
		config.transcodingUsers[0].uid = local_uid;

		int w = width / col;
		int h = height / row;

		int index = 0;
		for (int i = 0; i < row - 1; ++i) {
			for (int j = 0; j < col; ++j) {
				index = i * col + j + 1;
				if (index > count)
					break;
				config.transcodingUsers[index].x = width + j * w;
				config.transcodingUsers[index].y = i * h;
				config.transcodingUsers[index].width = w;
				config.transcodingUsers[index].height = h;
				config.transcodingUsers[index].zOrder = 1;
				config.transcodingUsers[index].uid = uids[index];

			}
		}

		int rest = count - (row - 1) * col;
		w = width / rest;
		for (int j = 0; j < rest; ++j) {
			index = (row - 1) * col + j + 1;
			if (index > count)
				break;
			config.transcodingUsers[index].x = width + j * w;
			config.transcodingUsers[index].y = (row - 1) * h;
			config.transcodingUsers[index].width = w;
			config.transcodingUsers[index].height = h;
			config.transcodingUsers[index].zOrder = 1;
			config.transcodingUsers[index].uid = uids[index];
		}
	}

	blog(LOG_INFO, "SetLiveTranscoding begin count:%d", config.userCount);
	for (int i = 0; i < config.userCount; ++i) {
		blog(LOG_INFO, "uid:%u, index:%d, x:%d, y:%d, w:%d, h:%d", config.transcodingUsers[i].uid, i, config.transcodingUsers[i].x, config.transcodingUsers[i].y, config.transcodingUsers[i].width, config.transcodingUsers[i].height);
	}
	blog(LOG_INFO, "SetLiveTranscoding end");

	//设置直播推流转码	
	AgoraRtcEngine::GetInstance()->SetLiveTranscoding(config);

	delete[] config.transcodingUsers;
	config.transcodingUsers = NULL;
}

void jiaoday_agora::onJoinChannelSuccess_slot(const char* channel, unsigned int uid, int elapsed)
{

	blog(LOG_INFO, "JoinChannelSuccess");
	uids[0] = uid;
	local_uid = uid;
	m_JiaodayAgoraSettings.uid = uid;
	AgoraRtcEngine::GetInstance()->SetJoinChannel(true);
	if (!m_JiaodayAgoraSettings.rtmp_url.empty())
	{
		if (m_JiaodayAgoraSettings.rtmp_width == 0
			|| m_JiaodayAgoraSettings.rtmp_height == 0
			|| m_JiaodayAgoraSettings.rtmp_bitrate == 0
			|| m_JiaodayAgoraSettings.rtmp_fps == 0) {
			return;
		}

		SetLiveTranscoding();

		//增加旁路推流地址。
		//true: 转码（ 转码 是指在旁路推流时对音视频流进行转码处理后再推送到其他 CDN 服务器。多适用于频道内有多个主播，需要进行混流、合图的场景）。如果设为 true，需先调用 setLiveTranscoding 方法。
		AgoraRtcEngine::GetInstance()->AddPublishStreamUrl(m_JiaodayAgoraSettings.rtmp_url.c_str(), true);
	}

	GlobalSignal::instance().onSigAgoraStartPushFrame();
}

void jiaoday_agora::onLeaveChannel_slot(const RtcStats& stats)
{
	blog(LOG_INFO, "onLeaveChannel");
	m_button_widget->show();
	m_lanelPic->hide();
	GlobalSignal::instance().onSigAgoraEndPushFrame();
}

void jiaoday_agora::onUserJoined_slot(uid_t uid, int elapsed)
{
	//发送后台协议
	GlobalSignal::instance().onSigAgoraUserJoin();

	m_lstUids.push_back(uid);

	if (m_lstUids.size() > 16) 
	{
		blog(LOG_INFO, "userjoined begin: count=%d", m_lstUids.size());
		for (auto iter : m_lstUids) 
		{
			blog(LOG_INFO, "uid:%u", iter);
		}
		blog(LOG_INFO, "userjoined end");
	}
}

void jiaoday_agora::onUserOffline_slot(uid_t uid, int reason)
{
	m_button_widget->show();
	m_lanelPic->hide();
	for (auto iter = m_lstUids.begin(); iter != m_lstUids.end(); ++iter) 
	{
		if (*iter == uid) 
		{
			m_lstUids.erase(iter);
			break;
		}
	}

	int idx = -1;
	bool bFind = false;
	for (auto iter = m_lstRemoteVideoUids.begin();iter != m_lstRemoteVideoUids.end(); ++iter) 
	{
		idx++;
		if (*iter == uid) 
		{
			bFind = true;
			m_lstRemoteVideoUids.erase(iter);
			break;
		}
	}

	if (m_lstRemoteVideoUids.size() < 16) 
	{
		int i = 0;
		uids[i++] = local_uid;
		for (auto iter : m_lstRemoteVideoUids) 
		{
			uids[i++] = iter;
		}
		SetLiveTranscoding();
	}

	if (!bFind)
	{
		return;
	}


	if (idx >= REMOTE_VIDEO_COUNT)
	{
		return;
	}
		

	int count = m_lstRemoteVideoUids.size() > REMOTE_VIDEO_COUNT ? REMOTE_VIDEO_COUNT : m_lstRemoteVideoUids.size();
	if (count == 0) 
	{
		AgoraRtcEngine::GetInstance()->setupRemoteVideo(remoteVideoInfos[count].uid, nullptr);
		ResetRemoteVideoWidget(count);
		return;
	}

	int row = 1;
	int col = 1;
	if (count == 1) 
	{
		m_previewLocal->setUpdatesEnabled(true);
	}
	else if (count == 2) {
		row = 2;
		col = 1;
	}
	else if (count == 3 || count == 4) {
		row = 2;
		col = 2;
	}
	else if (count == 5 || count == 6) {
		row = 2;
		col = 3;
	}
	else if (count > 6 && count <= 9) {
		row = 3;
		col = 3;
	}
	else if (count > 9 && count <= 12) {
		row = 3;
		col = 4;
	}
	else if (count > 12) {
		row = 4;
		col = 4;
	}

	ClearRemoteVideos();
	auto iter = m_lstRemoteVideoUids.begin();
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			int index = i * col + j;
			if (index >= count)
			{
				break;
			}

			remoteVideoInfos[index].iRemoteVideoHLayout = i;
			remoteVideoInfos[index].uid = *iter;
			AgoraRtcEngine::GetInstance()->setupRemoteVideo(*iter,(view_t)remoteVideoInfos[index].remoteVideo->winId());
			remoteVideoHLayout[i]->addWidget(remoteVideoInfos[index].remoteVideo);
			++iter;
		}
	}

	
}

void jiaoday_agora::onFirstRemoteVideoDecoded_slot(uid_t uid, int width, int height, int elapsed)
{
	m_lstRemoteVideoUids.push_back(uid);
	int count = m_lstRemoteVideoUids.size();
	count = count > REMOTE_VIDEO_COUNT ? REMOTE_VIDEO_COUNT : count;

	for (int i = 0; i < count; ++i)
	{
		if (remoteVideoInfos[i].uid == uid)
		{
			return;
		}	
	}

	if (count > REMOTE_VIDEO_COUNT)
	{
		return;
	}
		
	showRemoteTimer.stop();
	showRemoteTimer.start(1000);

}

void jiaoday_agora::transcoding_slot()
{
	SetLiveTranscoding();
	transcodingTimer.stop();
}

void jiaoday_agora::showRemote_slot()
{
	m_button_widget->hide();
	int count = m_lstRemoteVideoUids.size();
	count = count > REMOTE_VIDEO_COUNT ? REMOTE_VIDEO_COUNT : count;

	int row = 1;
	int col = 1;
	if (count == 1) {
		m_previewLocal->setUpdatesEnabled(true);
	}
	else if (count == 2) {
		row = 2;
		col = 1;
	}
	else if (count == 3 || count == 4) {
		row = 2;
		col = 2;
	}
	else if (count == 5 || count == 6) {
		row = 2;
		col = 3;
	}
	else if (count > 6 && count <= 9) {
		row = 3;
		col = 3;
	}
	else if (count > 9 && count <= 12) {
		row = 3;
		col = 4;
	}
	else if (count > 12) {
		row = 4;
		col = 4;
	}

	ClearRemoteVideos();

	auto iter = m_lstRemoteVideoUids.begin();
	for (int i = 0; i < row; i++) 
	{
		for (int j = 0; j < col; j++) 
		{
			int index = i * col + j;
			if (index == count)
				break;
			remoteVideoInfos[index].iRemoteVideoHLayout = i;
			remoteVideoInfos[index].uid = *iter;
			remoteVideoInfos[index].remoteVideo->hide();
			AgoraRtcEngine::GetInstance()->setupRemoteVideo(*iter, (view_t)remoteVideoInfos[index].remoteVideo->winId());
			remoteVideoHLayout[i]->addWidget(remoteVideoInfos[index].remoteVideo);
			++iter;
		}
	}

	//set live transcoding
	if (m_lstRemoteVideoUids.size() > REMOTE_VIDEO_COUNT)
		return;
	int i = 0;
	uids[i++] = local_uid;
	for (auto iter : m_lstRemoteVideoUids) {
		uids[i++] = iter;
	}
	showRemoteTimer.stop();
	transcodingTimer.stop();
	transcodingTimer.start(1000);
}

void jiaoday_agora::onFirstRemoteVideoFrame_slot(unsigned uid, int width, int height, int elapsed)
{
	if (m_lstRemoteVideoUids.size() == 1) 
	{
		m_previewLocal->setUpdatesEnabled(false);
	}

	int count = m_lstRemoteVideoUids.size() > REMOTE_VIDEO_COUNT ? REMOTE_VIDEO_COUNT : m_lstRemoteVideoUids.size();
	for (int i = 0; i < count; ++i) 
	{
		remoteVideoInfos[i].remoteVideo->show();
		//remoteVideoInfos[i].remoteVideo->setUpdatesEnabled(false);
	}
}

void jiaoday_agora::onRemoteVideoStateChanged_slot(unsigned int uid, int state, int reason, int elapsed)
{
	if (state == REMOTE_VIDEO_STATE_DECODING
		&& (reason == REMOTE_VIDEO_STATE_REASON_REMOTE_UNMUTED || reason == REMOTE_VIDEO_STATE_REASON_LOCAL_UNMUTED)) {
		blog(LOG_INFO, "onRemoteVideoStateChanged, reason:%d, uid:%u", reason, uid);
		//onFirstRemoteVideoDecoded_slot(uid, 0, 0, elapsed);
		m_button_widget->hide();
		m_lanelPic->hide();
	}
	else if (state == REMOTE_VIDEO_STATE_STOPPED
		&& reason == REMOTE_VIDEO_STATE_REASON_REMOTE_MUTED) {
		blog(LOG_INFO, "onRemoteVideoStateChanged, reason:%d, uid:%u", reason, uid);
		onUserOffline_slot(uid, 0);

		m_button_widget->show();
		m_lanelPic->show();
	}
}

void jiaoday_agora::onError_slot(int err, const char* msg)
{
	blog(LOG_ERROR, "agora error code: %d", err);
}


void jiaoday_agora::ResetRemoteVideoWidget(int index)
{
	remoteVideoHLayout[remoteVideoInfos[index].iRemoteVideoHLayout]->removeWidget(remoteVideoInfos[index].remoteVideo);
	AgoraRtcEngine::GetInstance()->setupRemoteVideo(remoteVideoInfos[index].uid, nullptr);
	delete remoteVideoInfos[index].remoteVideo;
	remoteVideoInfos[index].remoteVideo = new QWidget;
	remoteVideoInfos[index].remoteVideo->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
	remoteVideoInfos[index].iRemoteVideoHLayout = -1;
	remoteVideoInfos[index].uid = 0;
	remoteVideoInfos[index].remoteVideo->setUpdatesEnabled(true);
}

void jiaoday_agora::ClearRemoteVideos()
{
	blog(LOG_INFO, "ClearRemoteVideos");
	for (int i = 0; i < REMOTE_VIDEO_COUNT; ++i) 
	{
		int index = remoteVideoInfos[i].iRemoteVideoHLayout;
		if (index >= 0 && remoteVideoInfos[i].uid > 0) 
		{
			ResetRemoteVideoWidget(i);
		}
	}


	blog(LOG_INFO, "remote widget info:");
	for (int i = 0; i < m_lstRemoteVideoUids.size(); ++i) 
	{
		int index = remoteVideoInfos[i].iRemoteVideoHLayout;
	}
}

void jiaoday_agora::remoteVideoLeave()
{
	//m_button_widget->hide();
	//ClearRemoteVideos();
}

void jiaoday_agora::remoteVideoOnLine()
{
	//m_button_widget->show();
	//showRemote_slot();
}
