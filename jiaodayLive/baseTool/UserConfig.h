#pragma once

#include <QObject>
#include <QSettings>
#include <QVector>
#include <memory>
#include "StructData.h"
#include "ConstData.h"
class UserConfig : public QObject
{
	Q_OBJECT

public:
	//static UserConfig* instance();
	static UserConfig& instance()
	{
		static UserConfig m_pInstance;
		return m_pInstance;
	}

	void load();
	QVector<MaterialTypeData> getMaterialIni();
	QVector<LiveToolTypeData> getLiveToolIni();
	QVector<SoundEffectTypeData> getSoundEffectIni();
	QVector<LoopTypeData> getLoopIni();

	//////////////////////// config配置文件 ////////////////////////
	//general 
	int getGroupId();
	void setGroupId(int groupId);

	QString getGroupNumber();
	void setGroupNumber(QString groupNumber);

	bool getExitTipsFlag();
	void setExitTipsFlag(bool flag);

	int getExitTipsType();
	void setExitTipsType(int type);

	//ouput
	int getPicQualityIndex();
	void setPicQualityIndex(int index);

	int getCurMICValue();
	void setCurMICValue(int val);

	int getCurJBLValue();
	void setCurJBLValue(int val);

	bool getIsAutoSetSound();
	void setIsAutoSetSound(bool flag);

	//HotKey
	bool getIsOpenHotKey();
	void setIsOpenHotKey(bool open);

	QString getMicHotKey();
	void setMicHotKey(QString hotKeyStr);

	QString getLiveHotKey();
	void setLiveHotKey(QString hotKeyStr);

	QString getBarrageHotKey();
	void setBarrageHotKey(QString hotKeyStr);

	//login token
	QString getLoginToken();
	void setLoginToken(QString loginTokenStr);

	QString getRoomId();
	void setRoomId(QString roomIdStr);

	QString getDeviceId();
	void setDeviceId(QString deviceIdStr);

	QString getAccount();
	void setAccount(QString accountStr);

	QString getPassword();
	void setPassword(QString passwordStr);

	bool getRemberPwd();
	void setRemberPwd(bool bRemberPwd);

	bool getRemberAutoLogin();
	void setRemberAutoLogin(bool bRemberAutoLogin);

	//美颜参数设置
	int getBeautifyRedden();
	void setBeautifyRedden(int val);

	int getBeautifySmooth();
	void setBeautifySmooth(int val);

	int getBeautifySmooth2();
	void setBeautifySmooth2(int val);
	
	int getBeautifyWhiten();
	void setBeautifyWhiten(int val);

	int getBeautifyWhiten2();
	void setBeautifyWhiten2(int val);

	int getBeautifyWhiten3();
	void setBeautifyWhiten3(int val);

	int getBeautifyEnlargeEye();
	void setBeautifyEnlargeEye(int val);

	int getBeautifyShrinkFace();
	void setBeautifyShrinkFace(int val);

	int getBeautifyShrinkJaw();
	void setBeautifyShrinkJaw(int val);

	int getBeautifyContrast();
	void setBeautifyContrast(int val);

	int getBeautifySaturation();
	void setBeautifySaturation(int val);

	int getBeautifyNarrowFace();
	void setBeautifyNarrowFace(int val);

	int getBeautifyRoundEye();
	void setBeautifyRoundEye(int val);

	int getBeautifyThinnerHead();
	void setBeautifyThinnerHead(int val);

	int getBeautifySharpen();
	void setBeautifySharpen(int val);

	int getBeautifyNarrowNose();
	void setBeautifyNarrowNose(int val);

	int getBeautifyLengthNose();
	void setBeautifyLengthNose(int val);
	
	int getBeautifyLengthChin();
	void setBeautifyLengthChin(int val);

	int getBeautifySizeMouse();
	void setBeautifySizeMouse(int val);

	int getBeautifyLengthPhiltrum();
	void setBeautifyLengthPhiltrum(int val);

	int getBeautifyHeightHairline();
	void setBeautifyHeightHairline(int val);

	int getBeautifyShinFaceShape();
	void setBeautifyShinFaceShape(int val);

	int getBeautifyEyeDistance();
	void setBeautifyEyeDistance(int val);

	int getBeautifyEyeAngle();
	void setBeautifyEyeAngle(int val);

	int getBeautifyOpenCanthus();
	void setBeautifyOpenCanthus(int val);

	int getBeautifyProfileRhinoplasty();
	void setBeautifyProfileRhinoplasty(int val);

	int getBeautifyBrightEye();
	void setBeautifyBrightEye(int val);

	int getBeautifyRemoveDarkCircles();
	void setBeautifyRemoveDarkCircles(int val);

	int getBeautifyRemoveNasolabialFolds();
	void setBeautifyRemoveNasolabialFolds(int val);

	int getBeautifyWhiteTeeth();
	void setBeautifyWhiteTeeth(int val);

	int getBeautifyAppleMusle();
	void setBeautifyAppleMusle(int val);

	int getBeautifyOpenExternalCanthus();
	void setBeautifyOpenExternalCanthus(int val);

	int getBeautifyShrinkCheekbone();
	void setBeautifyShrinkCheekbone(int val);
private:
	explicit UserConfig(QObject *parent = 0);
	virtual ~UserConfig();

	//加载素材配置
	void loadMaterialIni();
	//加载直播工具配置
	void loadLiveToolIni();
	//加载音效配置
	void loadSoundEffectIni();
	//加载列表循环配置
	void loadLoopIni();
	//加载通用的字段信息
	void loadSectionbasic();
	//加载视频输出配置
	void loadSectionVideoOutput();
	//加载快捷键配置
	void loadHotKeyIni();
	//加载登录信息配置
	void loadLoginIni();
	//加载美颜参数配置
	void loadBeautyIni();


private:
	//static UserConfig* m_pInstance;
	QString m_configPath;
	std::shared_ptr<QSettings> m_ConfigIni = {nullptr};
	//QSettings* m_ConfigIni;
	QVector<MaterialTypeData> m_pMaterielTypeData;
	QVector<LiveToolTypeData> m_pLiveToolTypeData;
	QVector<SoundEffectTypeData> m_pSoundEffcetTypeData;
	QVector<LoopTypeData> m_pLoopTypeData;

	//////////////////////// config配置文件 ////////////////////////
	//general
	int m_groupId;
	bool m_exitTipsFlag;
	int m_exitTipsType;
	int m_picQualityIndex;
	QString m_groupNumber;
	
	//output
	int m_curMICValue;
	int m_curJBLValue;
	bool m_bIsAutoSetSound;

	//HotKey
	bool m_bIsOpenHotKey = {false};
	QString m_sMicHotKey = { "" };
	QString m_sLiveHotKey = { "" };
	QString m_sBarrageHotKey = { "" };

	//user login
	QString m_token = {""};
	QString m_deviceId = { "" };
	QString m_roomId = { "" };

	QString m_account = { "" };
	QString m_password = { "" };
	bool    m_remberPwd = { false };
	bool    m_remberAutoLogin = { false };

	//美颜参数
	int horizontalSlider_beautify_redden = { beautify_redden };
	int horizontalSlider_beautify_smooth = { beautify_smooth };
	int horizontalSlider_beautify_smooth_2 = { beautify_smooth_2 };
	int horizontalSlider_beautify_whiten = { beautify_whiten };
	int horizontalSlider_beautify_whiten_2 = { beautify_whiten_2 };
	int horizontalSlider_beautify_whiten_3 = { beautify_whiten_3 };
	int horizontalSlider_beautify_enlarge_eye = { beautify_enlarge_eye };
	int horizontalSlider_beautify_shrink_face = { beautify_shrink_face };
	int horizontalSlider_beautify_shrink_jaw = { beautify_shrink_jaw };
	int horizontalSlider_beautify_contrast = { beautify_contrast };
	int horizontalSlider_beautify_saturation = { beautify_saturation };
	int horizontalSlider_beautify_narrow_face = { beautify_narrow_face };
	int horizontalSlider_beautify_round_eye = { beautify_round_eye };
	int horizontalSlider_beautify_thinner_head = { beautify_thinner_head };
	int horizontalSlider_beautify_sharpen = { beautify_sharpen };
	int horizontalSlider_beautify_narrow_nose = { beautify_narrow_nose };
	int horizontalSlider_beautify_length_nose = { beautify_length_nose };
	int horizontalSlider_beautify_length_chin = { beautify_length_chin };
	int horizontalSlider_beautify_size_mouse = { beautify_size_mouse };
	int horizontalSlider_beautify_length_philtrum = { beautify_length_philtrum };
	int horizontalSlider_beautify_height_hairline = { beautify_height_hairline };
	int horizontalSlider_beautify_shin_face_shape = { beautify_shin_face_shape };
	int horizontalSlider_beautify_eye_distance = { beautify_eye_distance };
	int horizontalSlider_beautify_eye_angle = { beautify_eye_angle };
	int horizontalSlider_beautify_open_canthus = { beautify_open_canthus };
	int horizontalSlider_beautify_profile_rhinoplasty = { beautify_profile_rhinoplasty };
	int horizontalSlider_beautify_bright_eye = { beautify_bright_eye };
	int horizontalSlider_beautify_remove_dark_circles = { beautify_remove_dark_circles };
	int horizontalSlider_beautify_remove_nasolabial_folds = { beautify_remove_nasolabial_folds };
	int horizontalSlider_beautify_white_teeth = { beautify_white_teeth };
	int horizontalSlider_beautify_apple_musle = { beautify_apple_musle };
	int horizontalSlider_beautify_open_external_canthus = { beautify_open_external_canthus };
	int horizontalSlider_beautify_shrink_cheekbone = { beautify_shrink_cheekbone };
};
