/***********************************************************************************
*								UserConfig.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-08
*
* Description: 用户配置文件管理器实现
***********************************************************************************/
#include "UserConfig.h"
#include "DataPathManager.h"
#include "EnumData.h"

#include <Windows.h>
#include <QTextCodec>
#include <QCoreApplication>
#include <QFileInfo>
#include <QPixmap>

#include "obs-app.hpp"

//UserConfig* UserConfig::m_pInstance = NULL;

//UserConfig* UserConfig::instance()
//{
//	if (m_pInstance == NULL)
//	{
//		m_pInstance = new UserConfig;
//	}
//	return m_pInstance;
//}

void UserConfig::load()
{
	loadSectionbasic();
	loadSectionVideoOutput();
	loadMaterialIni();
	loadLiveToolIni();
	loadSoundEffectIni();
	loadLoopIni();
	loadHotKeyIni();
	loadLoginIni();
	loadBeautyIni();
}

QVector<MaterialTypeData> UserConfig::getMaterialIni()
{
	return m_pMaterielTypeData;
}

QVector<LiveToolTypeData> UserConfig::getLiveToolIni()
{
	return m_pLiveToolTypeData;
}

QVector<SoundEffectTypeData> UserConfig::getSoundEffectIni()
{
	return m_pSoundEffcetTypeData;
}

QVector<LoopTypeData> UserConfig::getLoopIni()
{
	return m_pLoopTypeData;
}

int UserConfig::getGroupId()
{
	return m_groupId;
}

void UserConfig::setGroupId(int groupId)
{
	m_ConfigIni->setValue("basic/groupId", groupId);
	m_groupId = groupId;
}

QString UserConfig::getGroupNumber()
{
	return m_groupNumber;
}

void UserConfig::setGroupNumber(QString groupNumber)
{
	m_ConfigIni->setValue("basic/groupNumber", groupNumber);
	m_groupNumber = groupNumber;
}

bool UserConfig::getExitTipsFlag()
{
	return m_exitTipsFlag;
}

void UserConfig::setExitTipsFlag(bool flag)
{
	m_ConfigIni->setValue("basic/isShowExitTips", flag);
	m_exitTipsFlag = flag;
}

int UserConfig::getExitTipsType()
{
	return m_exitTipsType;
}

void UserConfig::setExitTipsType(int type)
{
	m_ConfigIni->setValue("basic/exitTipsType", type);
	m_exitTipsType = type;
}

int UserConfig::getPicQualityIndex()
{
	return m_picQualityIndex;
}

void UserConfig::setPicQualityIndex(int index)
{
	m_ConfigIni->setValue("video/picQualityIndex", index);
	m_picQualityIndex = index;
}

int UserConfig::getCurMICValue()
{
	return m_curMICValue;
}

void UserConfig::setCurMICValue(int val)
{
	m_ConfigIni->setValue("video/micValue", val);
	m_curMICValue = val;
}

int UserConfig::getCurJBLValue()
{
	return m_curJBLValue;
}

void UserConfig::setCurJBLValue(int val)
{
	m_ConfigIni->setValue("video/jblValue", val);
	m_curJBLValue = val;
}

bool UserConfig::getIsAutoSetSound()
{
	return m_bIsAutoSetSound;
}

void UserConfig::setIsAutoSetSound(bool flag)
{
	m_ConfigIni->setValue("video/isAutoSetSound", flag);
	m_bIsAutoSetSound = flag;
}

bool UserConfig::getIsOpenHotKey()
{
	return m_bIsOpenHotKey;
}

void UserConfig::setIsOpenHotKey(bool open)
{
	m_ConfigIni->setValue("HotKeyIni/isOpenHotKey", open);
	m_bIsOpenHotKey = open;
}

QString UserConfig::getMicHotKey()
{
	return m_sMicHotKey;
}

void UserConfig::setMicHotKey(QString hotKeyStr)
{
	m_ConfigIni->setValue("HotKeyIni/micHotKey", hotKeyStr);
	m_sMicHotKey = hotKeyStr;
}

QString UserConfig::getLiveHotKey()
{
	return m_sLiveHotKey;
}

void UserConfig::setLiveHotKey(QString hotKeyStr)
{
	m_ConfigIni->setValue("HotKeyIni/liveHotKey", hotKeyStr);
	m_sLiveHotKey = hotKeyStr;
}

QString UserConfig::getBarrageHotKey()
{
	return m_sBarrageHotKey;
}

void UserConfig::setBarrageHotKey(QString hotKeyStr)
{
	m_ConfigIni->setValue("HotKeyIni/barrageHotKey", hotKeyStr);
	m_sBarrageHotKey = hotKeyStr;
}

QString UserConfig::getLoginToken()
{
	return m_token;
}

void UserConfig::setLoginToken(QString loginTokenStr)
{
	m_ConfigIni->setValue("Login/loginToken", loginTokenStr);
	m_token = loginTokenStr;
}

QString UserConfig::getRoomId()
{
	return m_roomId;
}

void UserConfig::setRoomId(QString roomIdStr)
{
	m_ConfigIni->setValue("Login/roomId", roomIdStr);
	m_roomId = roomIdStr;
}

QString UserConfig::getDeviceId()
{
	return m_deviceId;
}

void UserConfig::setDeviceId(QString deviceIdStr)
{
	m_ConfigIni->setValue("Login/deviceId", deviceIdStr);
	m_deviceId = deviceIdStr;
}

QString UserConfig::getAccount()
{
	return m_account;
}
void UserConfig::setAccount(QString accountStr)
{
	m_ConfigIni->setValue("Login/account", accountStr);
	m_account = accountStr;
}

QString UserConfig::getPassword()
{
	return m_password;
}
void UserConfig::setPassword(QString passwordStr)
{
	m_ConfigIni->setValue("Login/password", passwordStr);
	m_password = passwordStr;
}

bool UserConfig::getRemberPwd()
{
	return m_remberPwd;
}
void UserConfig::setRemberPwd(bool bRemberPwd)
{
	m_ConfigIni->setValue("Login/isRemberPwd", bRemberPwd);
	m_remberPwd = bRemberPwd;
}

bool UserConfig::getRemberAutoLogin()
{
	return m_remberAutoLogin;
}
void UserConfig::setRemberAutoLogin(bool bRemberAutoLogin)
{
	m_ConfigIni->setValue("Login/isRemberAutoLogin", bRemberAutoLogin);
	m_remberAutoLogin = bRemberAutoLogin;
}

UserConfig::UserConfig(QObject *parent)
	: QObject(parent)
{
	//C:\Users\dujinwei\Documents\jiaodayLive\config.ini
	m_configPath = QString::fromStdString(DataPathManager::getUserDir()) + "\\config.ini";
	m_ConfigIni  = std::make_shared<QSettings>(m_configPath, QSettings::IniFormat);
	m_ConfigIni->setIniCodec(QTextCodec::codecForName("UTF-8"));

	QFileInfo fileInfo(m_configPath);
	if (!fileInfo.isFile())
	{
		setGroupId(-1);
		setGroupNumber("");
		setExitTipsFlag(true);
		setExitTipsType(EXIT_TO_TRAY);
		setPicQualityIndex(PICQUALITY_CUSTOMIZE);
		setCurMICValue(100);
		setCurJBLValue(100);
		setIsAutoSetSound(false);
		setIsOpenHotKey(false);
		setMicHotKey("");
		setLiveHotKey("");
		setBarrageHotKey("");
	}
}

UserConfig::~UserConfig()
{
}

void UserConfig::loadMaterialIni()
{
	MaterialTypeData cameraData;
	cameraData.nType      = MATERIAL_CAMERA;
	cameraData.sName      = QTStr("Basic.Settings.Camera");
	cameraData.sIcon      = QString(":/jiaodayLive/images/live_tool_icon_camera_normal.png");
	cameraData.sHoverIcon = QString(":/jiaodayLive/images/live_tool_icon_camera_hover.png");
	m_pMaterielTypeData.push_back(cameraData);

	/*MaterialTypeData videoData;
	videoData.nType      = MATERIAL_VIDEO;
	videoData.sName      = QTStr("Basic.Settings.Video");
	videoData.sIcon      = QString(":/jiaodayLive/images/live_tool_icon_video_normal.png");
	videoData.sHoverIcon = QString(":/jiaodayLive/images/live_tool_icon_video_hover.png");
	m_pMaterielTypeData.push_back(videoData);*/

	MaterialTypeData imageData;
	imageData.nType      = MATERIAL_IMAGE;
	imageData.sName      = QTStr("Basic.Settings.Picture");
	imageData.sIcon      = QString(":/jiaodayLive/images/live_tlool_icon_picture_normal.png");
	imageData.sHoverIcon = QString(":/jiaodayLive/images/live_tlool_icon_picture_hover.png");
	m_pMaterielTypeData.push_back(imageData);

	MaterialTypeData textData;
	textData.nType      = MATERIAL_TEXT;
	textData.sName      = QTStr("Basic.Settings.Text");
	textData.sIcon      = QString(":/jiaodayLive/images/live_tool_icon_text_normal.png");
	textData.sHoverIcon = QString(":/jiaodayLive/images/live_tool_icon_text_hover.png");
	m_pMaterielTypeData.push_back(textData);

	MaterialTypeData sourceData;
	sourceData.nType      = MATERIAL_SOURCE;
	sourceData.sName      = QTStr("Basic.Settings.Source");
	sourceData.sIcon      = QString(":/jiaodayLive/images/live_tool_icon_source_normal.png");
	sourceData.sHoverIcon = QString(":/jiaodayLive/images/live_tool_icon_source_hover.png");
	m_pMaterielTypeData.push_back(sourceData);

	MaterialTypeData captureData;
	captureData.nType      = MATERIAL_CAPTURE;
	captureData.sName      = QTStr("Basic.Settings.Screenshot");
	captureData.sIcon      = QString(":/jiaodayLive/images/live_tool_icon_screenshots_normal.png");
	captureData.sHoverIcon = QString(":/jiaodayLive/images/live_tool_icon_screenshots_hover.png");
	m_pMaterielTypeData.push_back(captureData);

	MaterialTypeData fullScreenData;
	fullScreenData.nType      = MATERIAL_FULLSCREEN;
	fullScreenData.sName      = QTStr("Basic.Settings.Fullscreen");
	fullScreenData.sIcon      = QString(":/jiaodayLive/images/live_tool_icon_full_normal.png");
	fullScreenData.sHoverIcon = QString(":/jiaodayLive/images/live_tool_icon_full_hover.png");
	m_pMaterielTypeData.push_back(fullScreenData);

	MaterialTypeData windowData;
	windowData.nType      = MATERIAL_WINDOW;
	windowData.sName      = QTStr("Basic.Settings.Windows");
	windowData.sIcon      = QString(":/jiaodayLive/images/window_icon_full_normal.png");
	windowData.sHoverIcon = QString(":/jiaodayLive/images/window_icon_full_hover.png");
	m_pMaterielTypeData.push_back(windowData);
}

void UserConfig::loadLiveToolIni()
{
	LiveToolTypeData battleData;
	battleData.nType = LIVE_TOOL_BATTLE;
	battleData.sName = QTStr("PK");
	battleData.sIcon = QString(":/jiaodayLive/images/live_tool_icon_battle.png");
	battleData.sHoverIcon = QString(":/jiaodayLive/images/live_tool_icon_battle_hover.png");
	m_pLiveToolTypeData.push_back(battleData);

	/*LiveToolTypeData agoraData;
	battleData.nType = LIVE_TOOL_AGORA;
	battleData.sName = QTStr("agora");
	battleData.sIcon = QString(":/jiaodayLive/images/live_tool_icon_battle.png");
	battleData.sHoverIcon = QString(":/jiaodayLive/images/live_tool_icon_battle_hover.png");
	m_pLiveToolTypeData.push_back(battleData);*/
}

void UserConfig::loadSoundEffectIni()
{
	SoundEffectTypeData cheerData;
	cheerData.qSoundEffectName = QTStr("Basic.Settings.Cheer");
	cheerData.qHotKey = QTStr("ctrl+1");
	cheerData.qAduioFile = QTStr("./Resource/cheer.wav");
	m_pSoundEffcetTypeData.push_back(cheerData);

	SoundEffectTypeData goForItData;
	goForItData.qSoundEffectName = QTStr("Basic.Settings.ComeOn");
	goForItData.qHotKey = QTStr("ctrl+2");
	goForItData.qAduioFile = QTStr("./Resource/comeOn.wav");
	m_pSoundEffcetTypeData.push_back(goForItData);

	SoundEffectTypeData hissData;
	hissData.qSoundEffectName = QTStr("Basic.Settings.Hiss");
	hissData.qHotKey = QTStr("ctrl+3");
	hissData.qAduioFile = QTStr("./Resource/hiss.wav");
	m_pSoundEffcetTypeData.push_back(hissData);
}

void UserConfig::loadLoopIni()
{
	LoopTypeData randomData;
	randomData.nType = LOOP_RANDOM;
	randomData.sName = QTStr("Basic.Settings.RandomPlay");
	randomData.sIcon = QString(":/jiaodayLive/images/video_icon_random_normal.png");
	randomData.sHoverIcon = QString(":/jiaodayLive/images/video_icon_random_hover.png");
	m_pLoopTypeData.push_back(randomData);

	LoopTypeData singleData;
	singleData.nType = LOOP_SINGLE;
	singleData.sName = QTStr("Basic.Settings.SingleCyclePlay");
	singleData.sIcon = QString(":/jiaodayLive/images/video_icon_a single_normal.png");
	singleData.sHoverIcon = QString(":/jiaodayLive/images/video_icon_a single_hover.png");
	m_pLoopTypeData.push_back(singleData);

	LoopTypeData cycleData;
	cycleData.nType = LOOP_CYCLE;
	cycleData.sName = QTStr("Basic.Settings.ListCyclePlay");
	cycleData.sIcon = QString(":/jiaodayLive/images/video_icon_cycle_normal.png");
	cycleData.sHoverIcon = QString(":/jiaodayLive/images/video_icon_cycle_hover.png");
	m_pLoopTypeData.push_back(cycleData);
}

void UserConfig::loadSectionbasic()
{
	m_groupId      = m_ConfigIni->value("basic/groupId").toInt();
	m_exitTipsFlag = m_ConfigIni->value("basic/isShowExitTips").toBool();
	m_exitTipsType = m_ConfigIni->value("basic/exitTipsType").toInt();
	m_groupNumber  = m_ConfigIni->value("basic/groupNumber").toString();
}

void UserConfig::loadSectionVideoOutput()
{
	m_picQualityIndex = m_ConfigIni->value("video/picQualityIndex").toInt();
	m_curMICValue = m_ConfigIni->value("video/micValue").toInt();
	m_curJBLValue = m_ConfigIni->value("video/jblValue").toInt();
	m_bIsAutoSetSound = m_ConfigIni->value("video/isAutoSetSound").toBool();
}

void UserConfig::loadHotKeyIni()
{
	m_bIsOpenHotKey = m_ConfigIni->value("HotKeyIni/isOpenHotKey").toBool();
	m_sMicHotKey = m_ConfigIni->value("HotKeyIni/micHotKey").toString();
	m_sLiveHotKey = m_ConfigIni->value("HotKeyIni/liveHotKey").toString();
	m_sBarrageHotKey = m_ConfigIni->value("HotKeyIni/barrageHotKey").toString();
}

void UserConfig::loadLoginIni()
{
	m_token = m_ConfigIni->value("Login/loginToken").toString();

	m_deviceId = m_ConfigIni->value("Login/deviceId").toString();
	m_roomId = m_ConfigIni->value("Login/roomId").toString();
	m_account = m_ConfigIni->value("Login/account").toString();
	m_password = m_ConfigIni->value("Login/password").toString();
	m_remberPwd = m_ConfigIni->value("Login/isRemberPwd").toBool();
	m_remberAutoLogin = m_ConfigIni->value("Login/isRemberAutoLogin").toBool();
}

void UserConfig::loadBeautyIni()
{
	horizontalSlider_beautify_redden = m_ConfigIni->value("Beauty/redden").toInt();
	horizontalSlider_beautify_smooth = m_ConfigIni->value("Beauty/smooth").toInt();
	horizontalSlider_beautify_smooth_2 = m_ConfigIni->value("Beauty/smooth2").toInt();
	horizontalSlider_beautify_whiten = m_ConfigIni->value("Beauty/whiten").toInt();
	horizontalSlider_beautify_whiten_2 = m_ConfigIni->value("Beauty/whiten2").toInt();
	horizontalSlider_beautify_whiten_3 = m_ConfigIni->value("Beauty/whiten3").toInt();
	horizontalSlider_beautify_enlarge_eye = m_ConfigIni->value("Beauty/enlarge_eye").toInt();
	horizontalSlider_beautify_shrink_face = m_ConfigIni->value("Beauty/shrink_face").toInt();
	horizontalSlider_beautify_shrink_jaw = m_ConfigIni->value("Beauty/shrink_jaw").toInt();
	horizontalSlider_beautify_contrast = m_ConfigIni->value("Beauty/contrast").toInt();
	horizontalSlider_beautify_saturation = m_ConfigIni->value("Beauty/saturation").toInt();
	horizontalSlider_beautify_narrow_face = m_ConfigIni->value("Beauty/narrow_face").toInt();
	horizontalSlider_beautify_round_eye = m_ConfigIni->value("Beauty/round_eye").toInt();
	horizontalSlider_beautify_thinner_head = m_ConfigIni->value("Beauty/thinner_head").toInt();
	horizontalSlider_beautify_sharpen = m_ConfigIni->value("Beauty/sharpen").toInt();
	horizontalSlider_beautify_narrow_nose = m_ConfigIni->value("Beauty/narrow_nose").toInt();
	horizontalSlider_beautify_length_nose = m_ConfigIni->value("Beauty/length_nose").toInt();
	horizontalSlider_beautify_length_chin = m_ConfigIni->value("Beauty/length_chin").toInt();
	horizontalSlider_beautify_size_mouse = m_ConfigIni->value("Beauty/size_mouse").toInt();
	horizontalSlider_beautify_length_philtrum = m_ConfigIni->value("Beauty/length_philtrum").toInt();
	horizontalSlider_beautify_height_hairline = m_ConfigIni->value("Beauty/height_hairline").toInt();
	horizontalSlider_beautify_shin_face_shape = m_ConfigIni->value("Beauty/shin_face_shape").toInt();
	horizontalSlider_beautify_eye_distance = m_ConfigIni->value("Beauty/eye_distance").toInt();
	horizontalSlider_beautify_eye_angle = m_ConfigIni->value("Beauty/eye_angle").toInt();
	horizontalSlider_beautify_open_canthus = m_ConfigIni->value("Beauty/open_canthus").toInt();
	horizontalSlider_beautify_profile_rhinoplasty = m_ConfigIni->value("Beauty/profile_rhinoplasty").toInt();
	horizontalSlider_beautify_bright_eye = m_ConfigIni->value("Beauty/bright_eye").toInt();
	horizontalSlider_beautify_remove_dark_circles = m_ConfigIni->value("Beauty/remove_dark_circles").toInt();
	horizontalSlider_beautify_remove_nasolabial_folds = m_ConfigIni->value("Beauty/nasolabial_folds").toInt();
	horizontalSlider_beautify_white_teeth = m_ConfigIni->value("Beauty/white_teeth").toInt();
	horizontalSlider_beautify_apple_musle = m_ConfigIni->value("Beauty/apple_musle").toInt();
	horizontalSlider_beautify_open_external_canthus = m_ConfigIni->value("Beauty/open_external_canthus").toInt();
	horizontalSlider_beautify_shrink_cheekbone = m_ConfigIni->value("Beauty/shrink_cheekbone").toInt();
}

int UserConfig::getBeautifyRedden()
{
	return horizontalSlider_beautify_redden;
}
void UserConfig::setBeautifyRedden(int val)
{
	if (horizontalSlider_beautify_redden != val)
	{
		m_ConfigIni->setValue("Beauty/redden", val);
		horizontalSlider_beautify_redden = val;
	}
}

int UserConfig::getBeautifySmooth()
{
	return horizontalSlider_beautify_smooth;
}
void UserConfig::setBeautifySmooth(int val)
{
	if (horizontalSlider_beautify_smooth != val)
	{
		m_ConfigIni->setValue("Beauty/smooth", val);
		horizontalSlider_beautify_smooth = val;
	}
}

int UserConfig::getBeautifySmooth2()
{
	return horizontalSlider_beautify_smooth_2;
}
void UserConfig::setBeautifySmooth2(int val)
{
	if (horizontalSlider_beautify_smooth_2 != val)
	{
		m_ConfigIni->setValue("Beauty/smooth2", val);
		horizontalSlider_beautify_smooth_2 = val;
	}
}

int UserConfig::getBeautifyWhiten()
{
	return horizontalSlider_beautify_whiten;
}
void UserConfig::setBeautifyWhiten(int val)
{
	if (horizontalSlider_beautify_whiten != val)
	{
		m_ConfigIni->setValue("Beauty/whiten", val);
		horizontalSlider_beautify_whiten = val;
	}
}

int UserConfig::getBeautifyWhiten2()
{
	return horizontalSlider_beautify_whiten_2;
}
void UserConfig::setBeautifyWhiten2(int val)
{
	if (horizontalSlider_beautify_whiten_2 != val)
	{
		m_ConfigIni->setValue("Beauty/whiten2", val);
		horizontalSlider_beautify_whiten_2 = val;
	}
}

int UserConfig::getBeautifyWhiten3()
{
	return horizontalSlider_beautify_whiten_3;
}
void UserConfig::setBeautifyWhiten3(int val)
{
	if (horizontalSlider_beautify_whiten_3 != val)
	{
		m_ConfigIni->setValue("Beauty/whiten3", val);
		horizontalSlider_beautify_whiten_3 = val;
	}
}

int UserConfig::getBeautifyEnlargeEye()
{
	return horizontalSlider_beautify_enlarge_eye;
}
void UserConfig::setBeautifyEnlargeEye(int val)
{
	if (horizontalSlider_beautify_enlarge_eye != val)
	{
		m_ConfigIni->setValue("Beauty/enlarge_eye", val);
		horizontalSlider_beautify_enlarge_eye = val;
	}
}

int UserConfig::getBeautifyShrinkFace()
{
	return horizontalSlider_beautify_shrink_face;
}
void UserConfig::setBeautifyShrinkFace(int val)
{
	if (horizontalSlider_beautify_shrink_face != val)
	{
		m_ConfigIni->setValue("Beauty/shrink_face", val);
		horizontalSlider_beautify_shrink_face = val;
	}
}

int UserConfig::getBeautifyShrinkJaw()
{
	return horizontalSlider_beautify_shrink_jaw;
}
void UserConfig::setBeautifyShrinkJaw(int val)
{
	if (horizontalSlider_beautify_shrink_jaw != val)
	{
		m_ConfigIni->setValue("Beauty/shrink_jaw", val);
		horizontalSlider_beautify_shrink_jaw = val;
	}
}

int UserConfig::getBeautifyContrast()
{
	return horizontalSlider_beautify_contrast;
}
void UserConfig::setBeautifyContrast(int val)
{
	if (horizontalSlider_beautify_contrast != val)
	{
		m_ConfigIni->setValue("Beauty/contrast", val);
		horizontalSlider_beautify_contrast = val;
	}
}

int UserConfig::getBeautifySaturation()
{
	return horizontalSlider_beautify_saturation;
}
void UserConfig::setBeautifySaturation(int val)
{
	if (horizontalSlider_beautify_saturation != val)
	{
		m_ConfigIni->setValue("Beauty/saturation", val);
		horizontalSlider_beautify_saturation = val;
	}
}


int UserConfig::getBeautifyNarrowFace()
{
	return horizontalSlider_beautify_narrow_face;
}
void UserConfig::setBeautifyNarrowFace(int val)
{
	if (horizontalSlider_beautify_narrow_face != val)
	{
		m_ConfigIni->setValue("Beauty/narrow_face", val);
		horizontalSlider_beautify_narrow_face = val;
	}
}

int UserConfig::getBeautifyRoundEye()
{
	return horizontalSlider_beautify_round_eye;
}
void UserConfig::setBeautifyRoundEye(int val)
{
	if (horizontalSlider_beautify_round_eye != val)
	{
		m_ConfigIni->setValue("Beauty/round_eye", val);
		horizontalSlider_beautify_round_eye = val;
	}
}


int UserConfig::getBeautifyThinnerHead()
{
	return horizontalSlider_beautify_thinner_head;
}
void UserConfig::setBeautifyThinnerHead(int val)
{
	if (horizontalSlider_beautify_thinner_head != val)
	{
		m_ConfigIni->setValue("Beauty/thinner_head", val);
		horizontalSlider_beautify_thinner_head = val;
	}
}

int UserConfig::getBeautifySharpen()
{
	return horizontalSlider_beautify_sharpen;
}
void UserConfig::setBeautifySharpen(int val)
{
	if (horizontalSlider_beautify_sharpen != val)
	{
		m_ConfigIni->setValue("Beauty/sharpen", val);
		horizontalSlider_beautify_sharpen = val;
	}
}

int UserConfig::getBeautifyNarrowNose()
{
	return horizontalSlider_beautify_narrow_nose;
}
void UserConfig::setBeautifyNarrowNose(int val)
{
	if (horizontalSlider_beautify_narrow_nose != val)
	{
		m_ConfigIni->setValue("Beauty/narrow_nose", val);
		horizontalSlider_beautify_narrow_nose = val;
	}
}

int UserConfig::getBeautifyLengthNose()
{
	return horizontalSlider_beautify_length_nose;
}
void UserConfig::setBeautifyLengthNose(int val)
{
	if (horizontalSlider_beautify_length_nose != val)
	{
		m_ConfigIni->setValue("Beauty/length_nose", val);
		horizontalSlider_beautify_length_nose = val;
	}
}

int UserConfig::getBeautifyLengthChin()
{
	return horizontalSlider_beautify_length_chin;
}
void UserConfig::setBeautifyLengthChin(int val)
{
	if (horizontalSlider_beautify_length_chin != val)
	{
		m_ConfigIni->setValue("Beauty/length_chin", val);
		horizontalSlider_beautify_length_chin = val;
	}
}

int UserConfig::getBeautifySizeMouse()
{
	return horizontalSlider_beautify_size_mouse;
}
void UserConfig::setBeautifySizeMouse(int val)
{
	if (horizontalSlider_beautify_size_mouse != val)
	{
		m_ConfigIni->setValue("Beauty/size_mouse", val);
		horizontalSlider_beautify_size_mouse = val;
	}
}


int UserConfig::getBeautifyLengthPhiltrum()
{
	return horizontalSlider_beautify_length_philtrum;
}
void UserConfig::setBeautifyLengthPhiltrum(int val)
{
	if (horizontalSlider_beautify_length_philtrum != val)
	{
		m_ConfigIni->setValue("Beauty/length_philtrum", val);
		horizontalSlider_beautify_length_philtrum = val;
	}
}


int UserConfig::getBeautifyHeightHairline()
{
	return horizontalSlider_beautify_height_hairline;
}
void UserConfig::setBeautifyHeightHairline(int val)
{
	if (horizontalSlider_beautify_height_hairline != val)
	{
		m_ConfigIni->setValue("Beauty/height_hairline", val);
		horizontalSlider_beautify_height_hairline = val;
	}
}

int UserConfig::getBeautifyShinFaceShape()
{
	return horizontalSlider_beautify_shin_face_shape;
}
void UserConfig::setBeautifyShinFaceShape(int val)
{
	if (horizontalSlider_beautify_shin_face_shape != val)
	{
		m_ConfigIni->setValue("Beauty/shin_face_shape", val);
		horizontalSlider_beautify_shin_face_shape = val;
	}
}

int UserConfig::getBeautifyEyeDistance()
{
	return horizontalSlider_beautify_eye_distance;
}
void UserConfig::setBeautifyEyeDistance(int val)
{
	if (horizontalSlider_beautify_eye_distance != val)
	{
		m_ConfigIni->setValue("Beauty/eye_distance", val);
		horizontalSlider_beautify_eye_distance = val;
	}
}

int UserConfig::getBeautifyEyeAngle()
{
	return horizontalSlider_beautify_eye_angle;
}
void UserConfig::setBeautifyEyeAngle(int val)
{
	if (horizontalSlider_beautify_eye_angle != val)
	{
		m_ConfigIni->setValue("Beauty/eye_angle", val);
		horizontalSlider_beautify_eye_angle = val;
	}
}


int UserConfig::getBeautifyOpenCanthus()
{
	return horizontalSlider_beautify_open_canthus;
}
void UserConfig::setBeautifyOpenCanthus(int val)
{
	if (horizontalSlider_beautify_open_canthus != val)
	{
		m_ConfigIni->setValue("Beauty/open_canthus", val);
		horizontalSlider_beautify_open_canthus = val;
	}
}

int UserConfig::getBeautifyProfileRhinoplasty()
{
	return horizontalSlider_beautify_profile_rhinoplasty;
}
void UserConfig::setBeautifyProfileRhinoplasty(int val)
{
	if (horizontalSlider_beautify_profile_rhinoplasty != val)
	{
		m_ConfigIni->setValue("Beauty/profile_rhinoplasty", val);
		horizontalSlider_beautify_profile_rhinoplasty = val;
	}
}

int UserConfig::getBeautifyBrightEye()
{
	return horizontalSlider_beautify_bright_eye;
}
void UserConfig::setBeautifyBrightEye(int val)
{
	if (horizontalSlider_beautify_bright_eye != val)
	{
		m_ConfigIni->setValue("Beauty/bright_eye", val);
		horizontalSlider_beautify_bright_eye = val;
	}
}

int UserConfig::getBeautifyRemoveDarkCircles()
{
	return horizontalSlider_beautify_remove_dark_circles;
}
void UserConfig::setBeautifyRemoveDarkCircles(int val)
{
	if (horizontalSlider_beautify_remove_dark_circles != val)
	{
		m_ConfigIni->setValue("Beauty/remove_dark_circles", val);
		horizontalSlider_beautify_remove_dark_circles = val;
	}
}

int UserConfig::getBeautifyRemoveNasolabialFolds()
{
	return horizontalSlider_beautify_remove_nasolabial_folds;
}
void UserConfig::setBeautifyRemoveNasolabialFolds(int val)
{
	if (horizontalSlider_beautify_remove_nasolabial_folds != val)
	{
		m_ConfigIni->setValue("Beauty/remove_nasolabial_folds", val);
		horizontalSlider_beautify_remove_nasolabial_folds = val;
	}
}

int UserConfig::getBeautifyWhiteTeeth()
{
	return horizontalSlider_beautify_white_teeth;
}
void UserConfig::setBeautifyWhiteTeeth(int val)
{
	if (horizontalSlider_beautify_white_teeth != val)
	{
		m_ConfigIni->setValue("Beauty/white_teeth", val);
		horizontalSlider_beautify_white_teeth = val;
	}
}

int UserConfig::getBeautifyAppleMusle()
{
	return horizontalSlider_beautify_apple_musle;
}
void UserConfig::setBeautifyAppleMusle(int val)
{
	if (horizontalSlider_beautify_apple_musle != val)
	{
		m_ConfigIni->setValue("Beauty/apple_musle", val);
		horizontalSlider_beautify_apple_musle = val;
	}
}

int UserConfig::getBeautifyOpenExternalCanthus()
{
	return horizontalSlider_beautify_open_external_canthus;
}
void UserConfig::setBeautifyOpenExternalCanthus(int val)
{
	if (horizontalSlider_beautify_open_external_canthus != val)
	{
		m_ConfigIni->setValue("Beauty/open_external_canthus", val);
		horizontalSlider_beautify_open_external_canthus = val;
	}
}

int UserConfig::getBeautifyShrinkCheekbone()
{
	return horizontalSlider_beautify_shrink_cheekbone;
}
void UserConfig::setBeautifyShrinkCheekbone(int val)
{
	if (horizontalSlider_beautify_shrink_cheekbone != val)
	{
		m_ConfigIni->setValue("Beauty/shrink_cheekbone", val);
		horizontalSlider_beautify_shrink_cheekbone = val;
	}
}




