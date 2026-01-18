/***********************************************************************************
*								AddCameraSourceDlg.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-08
*
* Description:摄像头设置对话框
***********************************************************************************/
#include "AddCameraSourceDlg.h"
#include "FramelessHelper.h"
#include "window-basic-main.hpp"
#include "qt-wrappers.hpp"
#include "CameraCacheJson.h"
#include "UserConfig.h"

#include <QColorDialog>
#include <QStandardItemModel>
#include <QStandardItem>
#include <QPalette>
#include <string>

using namespace std;

struct AddSourceData {
	obs_source_t *source;
	bool visible;
};

static void AddSource(void *_data, obs_scene_t *scene)
{
	AddSourceData *data = (AddSourceData *)_data;
	obs_sceneitem_t *sceneitem;

	sceneitem = obs_scene_add(scene, data->source);
	obs_sceneitem_set_visible(sceneitem, data->visible);
}
template <long long get_int(obs_data_t*, const char*),
	double get_double(obs_data_t*, const char*),
	const char *get_string(obs_data_t*, const char*)>
	static string from_obs_data(obs_data_t *data, const char *name,
		obs_combo_format format)
{
	switch (format) {
	case OBS_COMBO_FORMAT_INT:
		return to_string(get_int(data, name));
	case OBS_COMBO_FORMAT_FLOAT:
		return to_string(get_double(data, name));
	case OBS_COMBO_FORMAT_STRING:
		return get_string(data, name);
	default:
		return "";
	}
}

static string from_obs_data(obs_data_t *data, const char *name,
	obs_combo_format format)
{
	return from_obs_data<obs_data_get_int, obs_data_get_double,
		obs_data_get_string>(data, name, format);
}

static string from_obs_data_autoselect(obs_data_t *data, const char *name,
	obs_combo_format format)
{
	return from_obs_data<obs_data_get_autoselect_int,
		obs_data_get_autoselect_double,
		obs_data_get_autoselect_string>(data, name, format);
}

AddCameraSourceDlg::AddCameraSourceDlg(QWidget *parent, OBSSource source, bool initFlag)
	: QDialog(parent)
	, m_bThinBodySwitch(false)
	, m_bWhitenPicSwitch(false)
	, m_bBgFilterSwitch(false)
	, m_bNeedInit(initFlag)
	, m_pSource(source)
	, properties(nullptr, obs_properties_destroy)
	, removeSignal(obs_source_get_signal_handler(source),
		"filter_remove",
		AddCameraSourceDlg::OBSSourceFilterRemoved,
		this)
{
	ui.setupUi(this);
	setWindowFlags(windowFlags() | Qt::FramelessWindowHint);
	this->setAttribute(Qt::WA_TranslucentBackground, true);
	setModal(true);

	FramelessHelper *helper = new FramelessHelper(this);
	helper->activateOn(this);
	helper->setDbClickOn(false);
	helper->setWidgetResizable(false);

	ui.button_close->setCursor(Qt::PointingHandCursor);
	ui.button_confirm->setCursor(Qt::PointingHandCursor);
	ui.button_cancel->setCursor(Qt::PointingHandCursor);

	ui.listWidgetSetType->setFrameShape(QListWidget::NoFrame);
	
	QObject::connect(ui.listWidgetSetType, SIGNAL(currentRowChanged(int)), ui.stackedWidgetSetPage, SLOT(setCurrentIndex(int)));

	InitUI();
	InitConnect();
	InitSource();
	
}

AddCameraSourceDlg::~AddCameraSourceDlg()
{
	obs_data_t *settings = obs_source_get_settings(m_pSource);
	bool active = obs_data_get_bool(settings, "active");
	obs_data_release(settings);
	if (active_property && active) {
		obs_property_button_clicked(active_property, m_pSource);
	}
}

void AddCameraSourceDlg::Load()
{
	show();
	InitUserBeautyParam();
}

void AddCameraSourceDlg::Release()
{
	int index = -1;
	bool isOperate = false;
	for (auto &iter : CameraCacheJson::instance().m_pCameraCacheList) {
		index++;
		if (iter.sourceName == getSourceName()) {
			isOperate = true;
			break;
		}
	}

	if (index > -1 && isOperate) {
		CameraCacheJson::instance().m_pCameraCacheList.removeAt(index);
		CameraCacheJson::instance().Write();
	}
}

QString AddCameraSourceDlg::getSourceName()
{
	QString sourceName;
	if (m_pSource)
		sourceName = QT_UTF8(obs_source_get_name(m_pSource));

	return sourceName;
}

void AddCameraSourceDlg::onDefaultParam()
{
	onBeautifyReddenChanged(beautify_redden);
	ui.horizontalSlider_beautify_redden->setValue(beautify_redden);

	obs_data_t* settings = obs_source_get_settings(m_pSource);

	ui.label_beautify_smooth_val->setNum(beautify_smooth);
	ui.horizontalSlider_beautify_smooth->setValue(beautify_smooth);
	obs_data_set_int(settings, "beautify_smooth", beautify_smooth);

	ui.label_beautify_smooth2_val->setNum(beautify_smooth_2);
	ui.horizontalSlider_beautify_smooth_2->setValue(beautify_smooth_2);
	obs_data_set_int(settings, "beautify_smooth2", beautify_smooth_2);

	ui.label_beautify_whiten_val->setNum(beautify_whiten);
	ui.horizontalSlider_beautify_whiten->setValue(beautify_whiten);
	obs_data_set_int(settings, "beautify_whiten", beautify_whiten);

	ui.label_beautify_whiten2_val->setNum(beautify_whiten_2);
	ui.horizontalSlider_beautify_whiten_2->setValue(beautify_whiten_2);
	obs_data_set_int(settings, "beautify_whiten2", beautify_whiten_2);

	ui.label_beautify_whiten3_val->setNum(beautify_whiten_3);
	ui.horizontalSlider_beautify_whiten_3->setValue(beautify_whiten_3);
	obs_data_set_int(settings, "beautify_whiten3", beautify_whiten_3);


	onBeautifyEnlargeEyeChanged(beautify_enlarge_eye);
	ui.horizontalSlider_beautify_enlarge_eye->setValue(beautify_enlarge_eye);

	onBeautifyShrinkFaceChanged(beautify_shrink_face);
	ui.horizontalSlider_beautify_shrink_face->setValue(beautify_shrink_face);

	onBeautifyShrinkJawChanged(beautify_shrink_jaw);
	ui.horizontalSlider_beautify_shrink_jaw->setValue(beautify_shrink_jaw);

	onBeautifyContrastChanged(beautify_contrast);
	ui.horizontalSlider_beautify_contrast->setValue(beautify_contrast);
	
	onBeautifySaturationChanged(beautify_saturation);
	ui.horizontalSlider_beautify_saturation->setValue(beautify_saturation);
	
	onBeautifyNarrowFaceChanged(beautify_narrow_face);
	ui.horizontalSlider_beautify_narrow_face->setValue(beautify_narrow_face);

	onBeautifyRoundEyeChanged(beautify_round_eye);
	ui.horizontalSlider_beautify_round_eye->setValue(beautify_round_eye);

	onBeautifyThinnerHeadChanged(beautify_thinner_head);
	ui.horizontalSlider_beautify_thinner_head->setValue(beautify_thinner_head);

	onBeautifySharpenChanged(beautify_sharpen);
	ui.horizontalSlider_beautify_sharpen->setValue(beautify_sharpen);

	onBeautifyNarrowNoseChanged(beautify_narrow_nose);
	ui.horizontalSlider_beautify_narrow_nose->setValue(beautify_narrow_nose);

	onBeautifyLengthNoseChanged(beautify_length_nose);
	ui.horizontalSlider_beautify_length_nose->setValue(beautify_length_nose);

	onBeautifyLengthChinChanged(beautify_length_chin);
	ui.horizontalSlider_beautify_length_chin->setValue(beautify_length_chin);

	onBeautifySizeMouseChanged(beautify_size_mouse);
	ui.horizontalSlider_beautify_size_mouse->setValue(beautify_size_mouse);

	onBeautifyLengthPhiltrumChanged(beautify_length_philtrum);
	ui.horizontalSlider_beautify_length_philtrum->setValue(beautify_length_philtrum);

	onBeautifyHeightHairlineChanged(beautify_height_hairline);
	ui.horizontalSlider_beautify_height_hairline->setValue(beautify_height_hairline);

	onBeautifyShinFaceShapeChanged(beautify_shin_face_shape);
	ui.horizontalSlider_beautify_shin_face_shape->setValue(beautify_shin_face_shape);

	onBeautifyEyeDistanceChanged(beautify_eye_distance);
	ui.horizontalSlider_beautify_eye_distance->setValue(beautify_eye_distance);

	onBeautifyEyeAngleChanged(beautify_eye_angle);
	ui.horizontalSlider_beautify_eye_angle->setValue(beautify_eye_angle);

	onBeautifyOpenCanthusChanged(beautify_open_canthus);
	ui.horizontalSlider_beautify_open_canthus->setValue(beautify_open_canthus);

	onBeautifyProfileRhinoplastyChanged(beautify_profile_rhinoplasty);
	ui.horizontalSlider_beautify_profile_rhinoplasty->setValue(beautify_profile_rhinoplasty);

	onBeautifyBrightEyeChanged(beautify_bright_eye);
	ui.horizontalSlider_beautify_bright_eye->setValue(beautify_bright_eye);

	onBeautifyRemoveDarkCirclesChanged(beautify_remove_dark_circles);
	ui.horizontalSlider_beautify_remove_dark_circles->setValue(beautify_remove_dark_circles);

	onBeautifyRemoveNasolabialFoldsChanged(beautify_remove_nasolabial_folds);
	ui.horizontalSlider_beautify_remove_nasolabial_folds->setValue(beautify_remove_nasolabial_folds);

	onBeautifyWhiteTeethChanged(beautify_white_teeth);
	ui.horizontalSlider_beautify_white_teeth->setValue(beautify_white_teeth);

	onBeautifyAppleMusleChanged(beautify_apple_musle);
	ui.horizontalSlider_beautify_apple_musle->setValue(beautify_apple_musle);

	onBeautifyOpenExternalCanthusChanged(beautify_open_external_canthus);
	ui.horizontalSlider_beautify_open_external_canthus->setValue(beautify_open_external_canthus);

	onBeautifyShrinkCheekboneChanged(beautify_shrink_cheekbone);
	ui.horizontalSlider_beautify_shrink_cheekbone->setValue(beautify_shrink_cheekbone);
}


void AddCameraSourceDlg::onBeautifyReddenChanged(int value)
{
	ui.label_beautify_redden_val->setNum(value);

	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_redden",value);


}

void AddCameraSourceDlg::onBeautifySmoothChanged(int value)
{
	ui.label_beautify_smooth2_val->setNum(0);
	ui.horizontalSlider_beautify_smooth_2->setValue(0);

	ui.label_beautify_smooth_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_smooth",value);
}

void AddCameraSourceDlg::onBeautifySmooth2Changed(int value)
{
	ui.label_beautify_smooth_val->setNum(0);
	ui.horizontalSlider_beautify_smooth->setValue(0);

	ui.label_beautify_smooth2_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_smooth2",value);
}

void AddCameraSourceDlg::onBeautifyWhitenChanged(int value)
{
	ui.label_beautify_whiten2_val->setNum(0);
	ui.horizontalSlider_beautify_whiten_2->setValue(0);

	ui.label_beautify_whiten3_val->setNum(0);
	ui.horizontalSlider_beautify_whiten_3->setValue(0);

	ui.label_beautify_whiten_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_whiten", value);
}

void AddCameraSourceDlg::onBeautifyWhiten2Changed(int value)
{
	ui.label_beautify_whiten_val->setNum(0);
	ui.horizontalSlider_beautify_whiten->setValue(0);

	ui.label_beautify_whiten3_val->setNum(0);
	ui.horizontalSlider_beautify_whiten_3->setValue(0);

	ui.label_beautify_whiten2_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_whiten2", value);
}

void AddCameraSourceDlg::onBeautifyWhiten3Changed(int value)
{
	ui.label_beautify_whiten_val->setNum(0);
	ui.horizontalSlider_beautify_whiten->setValue(0);

	ui.label_beautify_whiten2_val->setNum(0);
	ui.horizontalSlider_beautify_whiten_2->setValue(0);

	ui.label_beautify_whiten3_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_whiten3", value);
}

void AddCameraSourceDlg::onBeautifyEnlargeEyeChanged(int value)
{
	ui.label_beautify_enlarge_eye_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_enlarge_eye", value);
}

void AddCameraSourceDlg::onBeautifyShrinkFaceChanged(int value)
{
	ui.label_beautify_shrink_face_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_shrink_face", value);
}

void AddCameraSourceDlg::onBeautifyShrinkJawChanged(int value)
{
	ui.label_beautify_shrink_jaw_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_shrink_jaw", value);
}

void AddCameraSourceDlg::onBeautifyContrastChanged(int value)
{
	ui.label_beautify_contrast_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_contrast", value);
}

void AddCameraSourceDlg::onBeautifySaturationChanged(int value)
{
	ui.label_beautify_saturation_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_saturation", value);
}

void AddCameraSourceDlg::onBeautifyNarrowFaceChanged(int value)
{
	ui.label_beautify_narrow_face_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_narrow_face", value);
}

void AddCameraSourceDlg::onBeautifyRoundEyeChanged(int value)
{
	ui.label_beautify_round_eye_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_round_eye", value);
}

void AddCameraSourceDlg::onBeautifyThinnerHeadChanged(int value)
{
	ui.label_beautify_thinner_head_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_thinner_head", value);
}

void AddCameraSourceDlg::onBeautifySharpenChanged(int value)
{
	ui.label_beautify_sharpen_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_sharpen", value);
}

void AddCameraSourceDlg::onBeautifyNarrowNoseChanged(int value)
{
	ui.label_beautify_narrow_nose_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_narrow_nose", value);
}

void AddCameraSourceDlg::onBeautifyLengthNoseChanged(int value)
{
	ui.label_beautify_length_nose_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_length_nose", value);
}

void AddCameraSourceDlg::onBeautifyLengthChinChanged(int value)
{
	ui.label_beautify_length_chin_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_length_chin", value);
}

void AddCameraSourceDlg::onBeautifySizeMouseChanged(int value)
{
	ui.label_beautify_size_mouse_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_size_mouse", value);
}

void AddCameraSourceDlg::onBeautifyLengthPhiltrumChanged(int value)
{
	ui.label_beautify_length_philtrum_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_length_philtrum", value);
}

void AddCameraSourceDlg::onBeautifyHeightHairlineChanged(int value)
{
	ui.label_beautify_height_hairline_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_height_hairline", value);
}

void AddCameraSourceDlg::onBeautifyShinFaceShapeChanged(int value)
{
	ui.label_beautify_shin_face_shape_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_shin_face_shape", value);
}

void AddCameraSourceDlg::onBeautifyEyeDistanceChanged(int value)
{
	ui.label_beautify_eye_distance_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_eye_distance", value);
}

void AddCameraSourceDlg::onBeautifyEyeAngleChanged(int value)
{
	ui.label_beautify_eye_angle_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_eye_angle", value);
}

void AddCameraSourceDlg::onBeautifyOpenCanthusChanged(int value)
{
	ui.label_beautify_open_canthus_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_open_canthus", value);
}

void AddCameraSourceDlg::onBeautifyProfileRhinoplastyChanged(int value)
{
	ui.label_beautify_profile_rhinoplasty_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_profile_rhinoplasty", value);
}

void AddCameraSourceDlg::onBeautifyBrightEyeChanged(int value)
{
	ui.label_beautify_bright_eye_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_bright_eye", value);
}

void AddCameraSourceDlg::onBeautifyRemoveDarkCirclesChanged(int value)
{
	ui.label_beautify_remove_dark_circles_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_remove_dark_circles", value);
}

void AddCameraSourceDlg::onBeautifyRemoveNasolabialFoldsChanged(int value)
{
	ui.label_beautify_remove_nasolabial_folds_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_remove_nasolabial_folds", value);
}

void AddCameraSourceDlg::onBeautifyWhiteTeethChanged(int value)
{
	ui.label_beautify_white_teeth_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_white_teeth", value);
}

void AddCameraSourceDlg::onBeautifyAppleMusleChanged(int value)
{
	ui.label_beautify_apple_musle_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_apple_musle", value);
}

void AddCameraSourceDlg::onBeautifyOpenExternalCanthusChanged(int value)
{
	ui.label_beautify_open_external_canthus_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_open_external_canthus", value);
}

void AddCameraSourceDlg::onBeautifyShrinkCheekboneChanged(int value)
{
	ui.label_beautify_shrink_cheekbone_val->setNum(value);
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	obs_data_set_int(settings, "beautify_shrink_cheekbone", value);
}



void AddCameraSourceDlg::onSimilarityValueChanged(int value)
{
	ui.label_similarity_val->setNum(value);

	string name = obs_source_get_display_name("chroma_key_filter");
	if (name.empty())
		return;

	if (m_pSource) {
		OBSSource filter = obs_source_get_filter_by_name(m_pSource, name.c_str());
		if (!filter)
			return;

		obs_data_t *settings = obs_source_get_settings(filter);
		obs_data_set_int(settings, "similarity", value);
		obs_source_update(filter, settings);
		obs_data_release(settings);
	}
}

void AddCameraSourceDlg::onSmoothnessValueChanged(int value)
{
	ui.label_smoothness_val->setNum(value);

	string name = obs_source_get_display_name("chroma_key_filter");
	if (name.empty())
		return;

	if (m_pSource) {
		OBSSource filter = obs_source_get_filter_by_name(m_pSource, name.c_str());
		if (!filter)
			return;

		obs_data_t *settings = obs_source_get_settings(filter);
		obs_data_set_int(settings, "smoothness", value);
		obs_source_update(filter, settings);
		obs_data_release(settings);
	}
}

void AddCameraSourceDlg::onSpillValueChanged(int value)
{
	ui.label_spill_val->setNum(value);

	string name = obs_source_get_display_name("chroma_key_filter");
	if (name.empty())
		return;

	if (m_pSource) {
		OBSSource filter = obs_source_get_filter_by_name(m_pSource, name.c_str());
		if (!filter)
			return;

		obs_data_t *settings = obs_source_get_settings(filter);
		obs_data_set_int(settings, "spill", value);
		obs_source_update(filter, settings);
		obs_data_release(settings);
	}
}

void AddCameraSourceDlg::onCameraSelectedIndexChanged(int index)
{
	QVariant data;
	if (index != -1)
		data = ui.comboBox_cameraSelected->itemData(index);

	obs_data_t *settings = obs_source_get_settings(m_pSource);
	obs_data_set_string(settings, "video_device_id",
		data.toByteArray().constData());
	obs_property_modified(dshow_property, settings);
	obs_data_release(settings);
}

void AddCameraSourceDlg::onInputResolutionIndexChanged(int index)
{
	if (index == -1)
		return;

	QVariant  data = ui.comboBox_inputResolution->itemData(index);
	if (m_pSource && m_bIsActive) {
		obs_data_t *settings = obs_source_get_settings(m_pSource);
		if (data.toString() == "-1") {
			obs_data_set_int(settings, "res_type", 1);
			obs_data_set_int(settings, "video_format", 101);
		}
		else {
			obs_data_set_int(settings, "res_type", 1);
			obs_data_set_string(settings, "resolution", data.toByteArray().constData());
			obs_data_set_int(settings, "frame_interval", 333333);
			//obs_data_set_int(settings, "video_format", 400); //MJPEG = 400,
			obs_data_set_int(settings, "video_format", 101); //ARGB = 100,XRGB=101
		}
		obs_property_modified(output_property, settings);
		obs_source_update(m_pSource, settings);
		obs_data_release(settings);
	}
} 

void AddCameraSourceDlg::onThinBodySwitchStateChanged(int state)
{

}

void AddCameraSourceDlg::onWhitenPicSwitchStateChanged(int state)
{

}

void AddCameraSourceDlg::onBgFilterSwitchStateChanged(int state)
{
	if (state == Qt::Checked) {
		AddNewFilter("chroma_key_filter");
		LoadBackgroundFilter();
	}
	else {
		RemoveFilter();
	}
}

void AddCameraSourceDlg::onFlipHorizontalStateChanged(int state)
{
	Q_EMIT onSigFlipHorizontal();
}

void AddCameraSourceDlg::onFlipVerticalStateChanged(int state)
{
	if (m_pSource) {
		obs_data_t *settings = obs_source_get_settings(m_pSource);
		obs_data_set_bool(settings, "flip_vertically", state);
		obs_source_update(m_pSource, settings);
		obs_data_release(settings);
	}
}

void AddCameraSourceDlg::onOpenCamera()
{
	if (active_property && !m_bIsActive) {
		obs_property_button_clicked(active_property, m_pSource);

		obs_data_t *settings = obs_source_get_settings(m_pSource);
		m_bIsActive = obs_data_get_bool(settings, "active");
		obs_data_release(settings);

		ui.button_cameraOpened->setDisabled(m_bIsActive);
		ui.comboBox_cameraSelected->setDisabled(m_bIsActive);
		onInputResolutionIndexChanged(ui.comboBox_inputResolution->currentIndex());
	}
}

void AddCameraSourceDlg::onPickColorRGB()
{
	string name = obs_source_get_display_name("chroma_key_filter");
	if (name.empty())
		return;

	if (m_pSource) {
		OBSSource filter = obs_source_get_filter_by_name(m_pSource, name.c_str());
		if (!filter)
			return;

		obs_data_t *settings = obs_source_get_settings(filter);
		long long  val       = obs_data_get_int(settings, "key_color");
		QColor     color     = color_from_int(val);

		QColorDialog::ColorDialogOptions options =
			QColorDialog::ShowAlphaChannel;

		color = QColorDialog::getColor(color, NULL, QStringLiteral("选择颜色"), options);
		color.setAlpha(255);

		if (!color.isValid())
			return;

		QPalette palette = QPalette(color);
		ui.button_color_val->setPalette(palette);
		ui.button_color_val->setStyleSheet(QString("background-color: %1; border: none;")
		                                 .arg(palette.color(QPalette::Window).name(QColor::HexArgb)));

		obs_data_set_int(settings, "key_color", color_to_int(color));
		obs_data_release(settings);
	}	
}

void AddCameraSourceDlg::onRebackSettings()
{
	if (ui.comboBox_cameraSelected->currentIndex() != -1)
		ui.comboBox_cameraSelected->setCurrentIndex(0);

	int idx = ui.comboBox_inputResolution->findData("-1");
	if (idx != -1)
		ui.comboBox_inputResolution->setCurrentIndex(idx);

	ui.horizontalSlider_similarity->setValue(1);
	ui.horizontalSlider_smoothness->setValue(1);
	ui.horizontalSlider_spill->setValue(1);

	string name = obs_source_get_display_name("chroma_key_filter");
	OBSSource filter = obs_source_get_filter_by_name(m_pSource, name.c_str());
	obs_data_t *settings = obs_source_get_settings(filter);
	QPalette palette = QPalette(Qt::green);
	ui.button_color_val->setPalette(palette);
	ui.button_color_val->setStyleSheet(QString("background-color: %1; border: none;")
		.arg(palette.color(QPalette::Window).name(QColor::HexArgb)));
	obs_data_set_int(settings, "key_color", color_to_int(Qt::green));
	obs_data_release(settings);

	ui.checkBox_background_filter->setChecked(false);
	ui.checkBox_flipHorizontal->setChecked(false);
	ui.checkBox_flipVertical->setChecked(false);

	m_cacheData.cameraItemIdx = ui.comboBox_cameraSelected->currentIndex();
	m_cacheData.resoultionItemIdx = ui.comboBox_inputResolution->currentIndex();
	m_cacheData.filterOfBgSelected = false;
	m_cacheData.similarityVal = 1;
	m_cacheData.smoothnessVal = 1;
	m_cacheData.spillVal = 1;
	m_cacheData.filterOfBgColor = color_to_int(Qt::green);
	m_cacheData.flipTypeVal = 0;

	SaveCameraCache();
}

void AddCameraSourceDlg::onConfirmClicked()
{
	SaveBasicSettings();
	SaveSmartbeautification();
	SaveBackgroundFilter();
	SaveDirectionOfLens();
	SaveCameraCache();

	m_bNeedInit = false;
	this->close();
}

void AddCameraSourceDlg::onCancelClicked()
{
	if (m_bNeedInit) {
		OBSBasic *main = reinterpret_cast<OBSBasic*>(App()->GetMainWindow());
		main->CancelCurrentSource(getSourceName());
	}
	else {
		ui.comboBox_cameraSelected->setCurrentIndex(m_cacheData.cameraItemIdx);
		ui.comboBox_inputResolution->setCurrentIndex(m_cacheData.resoultionItemIdx);
		ui.checkBox_background_filter->setChecked(m_cacheData.filterOfBgSelected);

		string name = obs_source_get_display_name("chroma_key_filter");
		OBSSource filter = obs_source_get_filter_by_name(m_pSource, name.c_str());
		obs_data_t *settings = obs_source_get_settings(filter);
		QPalette palette = QPalette(color_from_int(m_cacheData.filterOfBgColor));
		ui.button_color_val->setPalette(palette);
		ui.button_color_val->setStyleSheet(QString("background-color: %1; border: none;")
			.arg(palette.color(QPalette::Window).name(QColor::HexArgb)));
		obs_data_set_int(settings, "key_color", m_cacheData.filterOfBgColor);
		obs_data_release(settings);

		ui.horizontalSlider_similarity->setValue(m_cacheData.similarityVal);
		ui.horizontalSlider_smoothness->setValue(m_cacheData.smoothnessVal);
		ui.horizontalSlider_spill->setValue(m_cacheData.spillVal);

		switch (m_cacheData.flipTypeVal)
		{
		case 0:
			ui.checkBox_flipHorizontal->setChecked(false);
			ui.checkBox_flipVertical->setChecked(false);
			break;
		case 1:
			ui.checkBox_flipHorizontal->setChecked(true);
			ui.checkBox_flipVertical->setChecked(false);
			break;
		case 2:
			ui.checkBox_flipHorizontal->setChecked(false);
			ui.checkBox_flipVertical->setChecked(true);
			break;
		case 3:
			ui.checkBox_flipHorizontal->setChecked(true);
			ui.checkBox_flipVertical->setChecked(true);
			break;
		default:
			break;
		}
	}

	this->reject();
}

void AddCameraSourceDlg::InitUI()
{
	InitBasicSettings();
	InitSmartbeautification();
	InitFilter();
}

void AddCameraSourceDlg::InitConnect()
{
	connect(ui.button_close, SIGNAL(clicked()), this, SLOT(onCancelClicked()));
	connect(ui.button_cancel, SIGNAL(clicked()), this, SLOT(onCancelClicked()));
	connect(ui.button_cameraOpened, SIGNAL(clicked()), this, SLOT(onOpenCamera()));
	connect(ui.button_color_val, SIGNAL(clicked()), this, SLOT(onPickColorRGB()));
	connect(ui.button_restoreDefault, SIGNAL(clicked()), this, SLOT(onRebackSettings()));
	connect(ui.button_confirm, SIGNAL(clicked()), this, SLOT(onConfirmClicked()));
	connect(ui.horizontalSlider_similarity, SIGNAL(valueChanged(int)), this, SLOT(onSimilarityValueChanged(int)));
	connect(ui.horizontalSlider_smoothness, SIGNAL(valueChanged(int)), this, SLOT(onSmoothnessValueChanged(int)));
	connect(ui.horizontalSlider_spill, SIGNAL(valueChanged(int)), this, SLOT(onSpillValueChanged(int)));

 	//connect(ui.comboBox_cameraSelected, SIGNAL(currentIndexChanged(int)), this, SLOT(onCameraSelectedIndexChanged(int)));
 	//connect(ui.comboBox_inputResolution, SIGNAL(currentIndexChanged(int)), this, SLOT(onInputResolutionIndexChanged(int)));

	connect(ui.checkBox_background_filter, SIGNAL(stateChanged(int)), this, SLOT(onBgFilterSwitchStateChanged(int)));
	connect(ui.checkBox_flipHorizontal, SIGNAL(stateChanged(int)), this, SLOT(onFlipHorizontalStateChanged(int)));
	connect(ui.checkBox_flipVertical, SIGNAL(stateChanged(int)), this, SLOT(onFlipVerticalStateChanged(int)));

	//美颜参数
	//默认参数
	connect(ui.pushButton_default_param, SIGNAL(clicked()), this, SLOT(onDefaultParam()));
	//红润
	connect(ui.horizontalSlider_beautify_redden, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyReddenChanged(int)));
	//磨皮
	connect(ui.horizontalSlider_beautify_smooth, SIGNAL(valueChanged(int)), this, SLOT(onBeautifySmoothChanged(int)));
	//精细磨皮
	connect(ui.horizontalSlider_beautify_smooth_2, SIGNAL(valueChanged(int)), this, SLOT(onBeautifySmooth2Changed(int)));
	//美白
	connect(ui.horizontalSlider_beautify_whiten, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyWhitenChanged(int)));
	//美白2
	connect(ui.horizontalSlider_beautify_whiten_2, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyWhiten2Changed(int)));
	//美白3
	connect(ui.horizontalSlider_beautify_whiten_3, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyWhiten3Changed(int)));
	//大眼
	connect(ui.horizontalSlider_beautify_enlarge_eye, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyEnlargeEyeChanged(int)));
	//瘦脸
	connect(ui.horizontalSlider_beautify_shrink_face, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyShrinkFaceChanged(int)));
	//瘦脸
	connect(ui.horizontalSlider_beautify_shrink_jaw, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyShrinkJawChanged(int)));
	//对比度
	connect(ui.horizontalSlider_beautify_contrast, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyContrastChanged(int)));
	//饱和度
	connect(ui.horizontalSlider_beautify_saturation, SIGNAL(valueChanged(int)), this, SLOT(onBeautifySaturationChanged(int)));
	//窄脸
	connect(ui.horizontalSlider_beautify_narrow_face, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyNarrowFaceChanged(int)));
	//圆眼
	connect(ui.horizontalSlider_beautify_round_eye, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyRoundEyeChanged(int)));
	//小头
	connect(ui.horizontalSlider_beautify_thinner_head, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyThinnerHeadChanged(int)));
	//锐化
	connect(ui.horizontalSlider_beautify_sharpen, SIGNAL(valueChanged(int)), this, SLOT(onBeautifySharpenChanged(int)));
	//瘦鼻
	connect(ui.horizontalSlider_beautify_narrow_nose, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyNarrowNoseChanged(int)));
	//鼻子长短
	connect(ui.horizontalSlider_beautify_length_nose, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyLengthNoseChanged(int)));
	//下巴长短
	connect(ui.horizontalSlider_beautify_length_chin, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyLengthChinChanged(int)));
	//嘴型
	connect(ui.horizontalSlider_beautify_size_mouse, SIGNAL(valueChanged(int)), this, SLOT(onBeautifySizeMouseChanged(int)));
	//人中长短
	connect(ui.horizontalSlider_beautify_length_philtrum, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyLengthPhiltrumChanged(int)));
	//发际线
	connect(ui.horizontalSlider_beautify_height_hairline, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyHeightHairlineChanged(int)));
	//瘦脸型
	connect(ui.horizontalSlider_beautify_shin_face_shape, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyShinFaceShapeChanged(int)));
	//眼距
	connect(ui.horizontalSlider_beautify_eye_distance, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyEyeDistanceChanged(int)));
	//眼睛角度
	connect(ui.horizontalSlider_beautify_eye_angle, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyEyeAngleChanged(int)));
	//开眼角
	connect(ui.horizontalSlider_beautify_open_canthus, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyOpenCanthusChanged(int)));
	//侧脸隆鼻
	connect(ui.horizontalSlider_beautify_profile_rhinoplasty, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyProfileRhinoplastyChanged(int)));
	//亮眼
	connect(ui.horizontalSlider_beautify_bright_eye, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyBrightEyeChanged(int)));
	//去黑眼圈
	connect(ui.horizontalSlider_beautify_remove_dark_circles, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyRemoveDarkCirclesChanged(int)));
	//去法令纹
	connect(ui.horizontalSlider_beautify_remove_nasolabial_folds, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyRemoveNasolabialFoldsChanged(int)));
	//白牙
	connect(ui.horizontalSlider_beautify_white_teeth, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyWhiteTeethChanged(int)));
	//苹果肌
	connect(ui.horizontalSlider_beautify_apple_musle, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyAppleMusleChanged(int)));
	//开外眼角
	connect(ui.horizontalSlider_beautify_open_external_canthus, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyOpenExternalCanthusChanged(int)));
	//瘦颧骨
	connect(ui.horizontalSlider_beautify_shrink_cheekbone, SIGNAL(valueChanged(int)), this, SLOT(onBeautifyShrinkCheekboneChanged(int)));



}

void AddCameraSourceDlg::InitSource()
{
	OBSBasic *main = reinterpret_cast<OBSBasic*>(App()->GetMainWindow());
	OBSScene scene = main->GetCurrentScene();
	if (!scene)
		return;

	if (!m_pSource) {
		int index = 1;
		while (true)
		{
			QString name = QStringLiteral("摄像头%1").arg(index);
			obs_source_t *source = obs_get_source_by_name(name.toStdString().c_str());
			if (source)
			{
				obs_source_release(source);
				index++;
			}
			else
			{
				source = obs_source_create("dshow_input", name.toStdString().c_str(), NULL, nullptr);
				if (source)
				{
					AddSourceData data;
					data.source = source;
					data.visible = true;

					obs_enter_graphics();
					obs_scene_atomic_update(scene, AddSource, &data);
					obs_leave_graphics();

					m_pSource = source;
				}
				break;
			}
		}
	}

	

	ReloadProperties();
	ReloadCache();
	ReloadIni();
}

void AddCameraSourceDlg::InitBasicSettings()
{
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,1920*1080,30fps"), QVariant::fromValue<QString>("1920x1080"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,1600*896,30fps"), QVariant::fromValue<QString>("1600x896"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,1280*720,30fps"), QVariant::fromValue<QString>("1280x720"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,1024*576,30fps"), QVariant::fromValue<QString>("1024x576"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,960*720,30fps"), QVariant::fromValue<QString>("960x720"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,864*480,30fps"), QVariant::fromValue<QString>("864x480"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,800*600,30fps"), QVariant::fromValue<QString>("800x600"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,800*448,30fps"), QVariant::fromValue<QString>("800x448"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,640*360,30fps"), QVariant::fromValue<QString>("640x360"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,640*480,30fps"), QVariant::fromValue<QString>("640x480"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,432*240,30fps"), QVariant::fromValue<QString>("432x240"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,352*288,30fps"), QVariant::fromValue<QString>("352x288"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,320*240,30fps"), QVariant::fromValue<QString>("320x240"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,320*180,30fps"), QVariant::fromValue<QString>("320x180"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,176*144,30fps"), QVariant::fromValue<QString>("176x144"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,160*120,30fps"), QVariant::fromValue<QString>("160x120"));
// 	ui.comboBox_inputResolution->addItem(QT_UTF8("MJPG,160*90,30fps"), QVariant::fromValue<QString>("160x90"));
// 	ui.comboBox_inputResolution->addItem(QStringLiteral("默认"), QVariant::fromValue<QString>("-1"));

	ui.button_cameraOpened->setCursor(Qt::PointingHandCursor);
	ui.horizontalSlider_beautify_redden->setMinimum(0);
	ui.horizontalSlider_beautify_redden->setMaximum(100);
	ui.horizontalSlider_beautify_redden->setSingleStep(1);
		
	ui.horizontalSlider_beautify_smooth->setMinimum(0);
	ui.horizontalSlider_beautify_smooth->setMaximum(100);
	ui.horizontalSlider_beautify_smooth->setSingleStep(1);
	
	ui.horizontalSlider_beautify_smooth_2->setMinimum(0);
	ui.horizontalSlider_beautify_smooth_2->setMaximum(100);
	ui.horizontalSlider_beautify_smooth_2->setSingleStep(1);

	ui.horizontalSlider_beautify_whiten->setMinimum(0);
	ui.horizontalSlider_beautify_whiten->setMaximum(100);
	ui.horizontalSlider_beautify_whiten->setSingleStep(1);

	ui.horizontalSlider_beautify_whiten_2->setMinimum(0);
	ui.horizontalSlider_beautify_whiten_2->setMaximum(100);
	ui.horizontalSlider_beautify_whiten_2->setSingleStep(1);

	ui.horizontalSlider_beautify_whiten_3->setMinimum(0);
	ui.horizontalSlider_beautify_whiten_3->setMaximum(100);
	ui.horizontalSlider_beautify_whiten_3->setSingleStep(1);

	ui.horizontalSlider_beautify_enlarge_eye->setMinimum(0);
	ui.horizontalSlider_beautify_enlarge_eye->setMaximum(100);
	ui.horizontalSlider_beautify_enlarge_eye->setSingleStep(1);
	
	ui.horizontalSlider_beautify_shrink_face->setMinimum(0);
	ui.horizontalSlider_beautify_shrink_face->setMaximum(100);
	ui.horizontalSlider_beautify_shrink_face->setSingleStep(1);
	
	ui.horizontalSlider_beautify_shrink_jaw->setMinimum(0);
	ui.horizontalSlider_beautify_shrink_jaw->setMaximum(100);
	ui.horizontalSlider_beautify_shrink_jaw->setSingleStep(1);
	
	ui.horizontalSlider_beautify_contrast->setMinimum(0);
	ui.horizontalSlider_beautify_contrast->setMaximum(100);
	ui.horizontalSlider_beautify_contrast->setSingleStep(1);
	
	ui.horizontalSlider_beautify_saturation->setMinimum(0);
	ui.horizontalSlider_beautify_saturation->setMaximum(100);
	ui.horizontalSlider_beautify_saturation->setSingleStep(1);
	
	ui.horizontalSlider_beautify_narrow_face->setMinimum(0);
	ui.horizontalSlider_beautify_narrow_face->setMaximum(100);
	ui.horizontalSlider_beautify_narrow_face->setSingleStep(1);

	ui.horizontalSlider_beautify_round_eye->setMinimum(0);
	ui.horizontalSlider_beautify_round_eye->setMaximum(100);
	ui.horizontalSlider_beautify_round_eye->setSingleStep(1);
	
	ui.horizontalSlider_beautify_thinner_head->setMinimum(0);
	ui.horizontalSlider_beautify_thinner_head->setMaximum(100);
	ui.horizontalSlider_beautify_thinner_head->setSingleStep(1);
	
	ui.horizontalSlider_beautify_sharpen->setMinimum(0);
	ui.horizontalSlider_beautify_sharpen->setMaximum(100);
	ui.horizontalSlider_beautify_sharpen->setSingleStep(1);
	
	ui.horizontalSlider_beautify_narrow_nose->setMinimum(0);
	ui.horizontalSlider_beautify_narrow_nose->setMaximum(100);
	ui.horizontalSlider_beautify_narrow_nose->setSingleStep(1);

	ui.horizontalSlider_beautify_length_nose->setMinimum(-100);
	ui.horizontalSlider_beautify_length_nose->setMaximum(100);
	ui.horizontalSlider_beautify_length_nose->setSingleStep(1);

	ui.horizontalSlider_beautify_length_chin->setMinimum(-100);
	ui.horizontalSlider_beautify_length_chin->setMaximum(100);
	ui.horizontalSlider_beautify_length_chin->setSingleStep(1);
	
	ui.horizontalSlider_beautify_size_mouse->setMinimum(-100);
	ui.horizontalSlider_beautify_size_mouse->setMaximum(100);
	ui.horizontalSlider_beautify_size_mouse->setSingleStep(1);
	
	ui.horizontalSlider_beautify_length_philtrum->setMinimum(-100);
	ui.horizontalSlider_beautify_length_philtrum->setMaximum(100);
	ui.horizontalSlider_beautify_length_philtrum->setSingleStep(1);

	ui.horizontalSlider_beautify_height_hairline->setMinimum(-100);
	ui.horizontalSlider_beautify_height_hairline->setMaximum(100);
	ui.horizontalSlider_beautify_height_hairline->setSingleStep(1);
	
	ui.horizontalSlider_beautify_shin_face_shape->setMinimum(0);
	ui.horizontalSlider_beautify_shin_face_shape->setMaximum(100);
	ui.horizontalSlider_beautify_shin_face_shape->setSingleStep(1);
	
	ui.horizontalSlider_beautify_eye_distance->setMinimum(-100);
	ui.horizontalSlider_beautify_eye_distance->setMaximum(100);
	ui.horizontalSlider_beautify_eye_distance->setSingleStep(1);

	ui.horizontalSlider_beautify_eye_angle->setMinimum(-100);
	ui.horizontalSlider_beautify_eye_angle->setMaximum(100);
	ui.horizontalSlider_beautify_eye_angle->setSingleStep(1);

	ui.horizontalSlider_beautify_open_canthus->setMinimum(0);
	ui.horizontalSlider_beautify_open_canthus->setMaximum(100);
	ui.horizontalSlider_beautify_open_canthus->setSingleStep(1);

	ui.horizontalSlider_beautify_profile_rhinoplasty->setMinimum(0);
	ui.horizontalSlider_beautify_profile_rhinoplasty->setMaximum(100);
	ui.horizontalSlider_beautify_profile_rhinoplasty->setSingleStep(1);
	
	ui.horizontalSlider_beautify_bright_eye->setMinimum(0);
	ui.horizontalSlider_beautify_bright_eye->setMaximum(100);
	ui.horizontalSlider_beautify_bright_eye->setSingleStep(1);
	
	ui.horizontalSlider_beautify_remove_dark_circles->setMinimum(0);
	ui.horizontalSlider_beautify_remove_dark_circles->setMaximum(100);
	ui.horizontalSlider_beautify_remove_dark_circles->setSingleStep(1);

	ui.horizontalSlider_beautify_remove_nasolabial_folds->setMinimum(0);
	ui.horizontalSlider_beautify_remove_nasolabial_folds->setMaximum(100);
	ui.horizontalSlider_beautify_remove_nasolabial_folds->setSingleStep(1);

	ui.horizontalSlider_beautify_white_teeth->setMinimum(0);
	ui.horizontalSlider_beautify_white_teeth->setMaximum(100);
	ui.horizontalSlider_beautify_white_teeth->setSingleStep(1);

	ui.horizontalSlider_beautify_apple_musle->setMinimum(0);
	ui.horizontalSlider_beautify_apple_musle->setMaximum(100);
	ui.horizontalSlider_beautify_apple_musle->setSingleStep(1);
	
	ui.horizontalSlider_beautify_open_external_canthus->setMinimum(0);
	ui.horizontalSlider_beautify_open_external_canthus->setMaximum(100);
	ui.horizontalSlider_beautify_open_external_canthus->setSingleStep(1);

	ui.horizontalSlider_beautify_shrink_cheekbone->setMinimum(0);
	ui.horizontalSlider_beautify_shrink_cheekbone->setMaximum(100);
	ui.horizontalSlider_beautify_shrink_cheekbone->setSingleStep(1);
		
	//默认值
	/*ui.horizontalSlider_beautify_redden->setValue(0);
	ui.horizontalSlider_beautify_smooth->setValue(0);
	ui.horizontalSlider_beautify_smooth_2->setValue(0);
	ui.horizontalSlider_beautify_whiten->setValue(0);
	ui.horizontalSlider_beautify_whiten_2->setValue(0);
	ui.horizontalSlider_beautify_whiten_3->setValue(0);
	ui.horizontalSlider_beautify_enlarge_eye->setValue(0);
	ui.horizontalSlider_beautify_shrink_face->setValue(0);
	ui.horizontalSlider_beautify_shrink_jaw->setValue(0);
	ui.horizontalSlider_beautify_contrast->setValue(0);
	ui.horizontalSlider_beautify_saturation->setValue(0);
	ui.horizontalSlider_beautify_narrow_face->setValue(0);
	ui.horizontalSlider_beautify_round_eye->setValue(0);
	ui.horizontalSlider_beautify_thinner_head->setValue(0);
	ui.horizontalSlider_beautify_sharpen->setValue(0);
	ui.horizontalSlider_beautify_narrow_nose->setValue(0);
	ui.horizontalSlider_beautify_length_nose->setValue(0);
	ui.horizontalSlider_beautify_length_chin->setValue(0);
	ui.horizontalSlider_beautify_size_mouse->setValue(0);
	ui.horizontalSlider_beautify_length_philtrum->setValue(0);
	ui.horizontalSlider_beautify_height_hairline->setValue(0);
	ui.horizontalSlider_beautify_shin_face_shape->setValue(0);
	ui.horizontalSlider_beautify_eye_distance->setValue(0);
	ui.horizontalSlider_beautify_eye_angle->setValue(0);
	ui.horizontalSlider_beautify_open_canthus->setValue(0);
	ui.horizontalSlider_beautify_profile_rhinoplasty->setValue(0);
	ui.horizontalSlider_beautify_bright_eye->setValue(0);
	ui.horizontalSlider_beautify_remove_dark_circles->setValue(0);
	ui.horizontalSlider_beautify_remove_nasolabial_folds->setValue(0);
	ui.horizontalSlider_beautify_white_teeth->setValue(0);
	ui.horizontalSlider_beautify_apple_musle->setValue(0);
	ui.horizontalSlider_beautify_open_external_canthus->setValue(0);
	ui.horizontalSlider_beautify_shrink_cheekbone->setValue(0);*/

	ui.horizontalSlider_similarity->setMinimum(1);
	ui.horizontalSlider_similarity->setMaximum(1000);
	ui.horizontalSlider_similarity->setSingleStep(1);
	ui.horizontalSlider_similarity->setValue(1);

	ui.horizontalSlider_smoothness->setMinimum(1);
	ui.horizontalSlider_smoothness->setMaximum(1000);
	ui.horizontalSlider_smoothness->setSingleStep(1);
	ui.horizontalSlider_smoothness->setValue(1);

	ui.horizontalSlider_spill->setMinimum(1);
	ui.horizontalSlider_spill->setMaximum(1000);
	ui.horizontalSlider_spill->setSingleStep(1);
	ui.horizontalSlider_spill->setValue(1);

	ui.button_color_val->setCursor(Qt::PointingHandCursor);
	ui.checkBox_background_filter->setCursor(Qt::PointingHandCursor);

	QPalette palette = QPalette(Qt::green);
	ui.button_color_val->setPalette(palette);
	ui.button_color_val->setStyleSheet(QString("background-color :%1; border: none;")
		.arg(palette.color(QPalette::Window).name(QColor::HexArgb)));

	ui.checkBox_flipHorizontal->setCursor(Qt::PointingHandCursor);
	ui.checkBox_flipVertical->setCursor(Qt::PointingHandCursor);
}

void AddCameraSourceDlg::InitSmartbeautification()
{
	
}

void AddCameraSourceDlg::InitFilter()
{
	
}

void AddCameraSourceDlg::ReloadProperties()
{
	properties.reset(obs_source_properties(m_pSource));
	obs_property_t *property = obs_properties_first(properties.get());
	while (property) {
		if (strcmp(obs_property_name(property), "video_device_id") == 0) {
			dshow_property = property;
		}
		else if (strcmp(obs_property_name(property), "activate") == 0) {
			active_property = property;
		}
		else if (strcmp(obs_property_name(property), "resolution") == 0) {
			output_property = property;
		}
		else if (strcmp(obs_property_name(property), "flip_vertically") == 0) {
			flip_property = property;
		}
		obs_property_next(&property);
	}
}

void AddCameraSourceDlg::ReloadCache()
{
	QString name = QT_UTF8(obs_source_get_name(m_pSource));
	for (auto &iter : CameraCacheJson::instance().m_pCameraCacheList) {
		if (iter.sourceName == name) {
			m_cacheData = iter;
			break;
		}
	}
}

void AddCameraSourceDlg::ReloadIni()
{
	LoadBasicSettings();
	LoadSmartbeautification();
	LoadBackgroundFilter();
	LoadDirectionOfLens();
}

void AddCameraSourceDlg::LoadBasicSettings()
{
	LoadCameraSelectedItems();
	LoadOpenCameraButton();
	LoadOuputResolution();
}

void AddCameraSourceDlg::LoadSmartbeautification()
{
	
}

void AddCameraSourceDlg::LoadBackgroundFilter()
{
	string name = obs_source_get_display_name("chroma_key_filter");
	if (name.empty())
		return;

	if (m_pSource) {
		OBSSource filter = obs_source_get_filter_by_name(m_pSource, name.c_str());
		if (!filter)
			return;

		obs_data_t *settings     = obs_source_get_settings(filter);
		long long        val     = obs_data_get_int(settings, "key_color");
		QColor         color     = color_from_int(val);
		int    similarityVal     = (int)obs_data_get_int(settings, "similarity");
		int    smoothnessVal     = (int)obs_data_get_int(settings, "smoothness");
		int         spillVal     = (int)obs_data_get_int(settings, "spill");

		color.setAlpha(255);
		QPalette palette = QPalette(color);
		ui.button_color_val->setPalette(palette);
		ui.button_color_val->setStyleSheet(QString("background-color :%1; border: none;")
		                     .arg(palette.color(QPalette::Window).name(QColor::HexArgb)));
		obs_data_set_int(settings, "key_color", color_to_int(color));
		obs_data_release(settings);

		ui.horizontalSlider_similarity->setValue(similarityVal);
		ui.horizontalSlider_smoothness->setValue(smoothnessVal);
		ui.horizontalSlider_spill->setValue(spillVal);
		ui.checkBox_background_filter->setChecked(true);
	}
}

void AddCameraSourceDlg::LoadDirectionOfLens()
{
	if (flip_property) {
		obs_data_t *settings = obs_source_get_settings(m_pSource);
		bool val = obs_data_get_bool(settings, "flip_vertically");
		obs_data_release(settings);
		ui.checkBox_flipVertical->setCheckState(val ? Qt::Checked : Qt::Unchecked);
		ui.checkBox_flipHorizontal->setCheckState(m_cacheData.filterOfBgSelected ? Qt::Checked : Qt::Unchecked);
	}
}

void AddCameraSourceDlg::SaveBasicSettings()
{
	m_cacheData.cameraItemIdx = ui.comboBox_cameraSelected->currentIndex();
	m_cacheData.resoultionItemIdx = ui.comboBox_inputResolution->currentIndex();
}

//保存美颜参数
void AddCameraSourceDlg::SaveSmartbeautification()
{
	UserConfig::instance().setBeautifyRedden(ui.label_beautify_redden_val->text().toInt());
	UserConfig::instance().setBeautifySmooth(ui.label_beautify_smooth_val->text().toInt());
	UserConfig::instance().setBeautifySmooth2(ui.label_beautify_smooth2_val->text().toInt());
	UserConfig::instance().setBeautifyWhiten(ui.label_beautify_whiten_val->text().toInt());
	UserConfig::instance().setBeautifyWhiten2(ui.label_beautify_whiten2_val->text().toInt());
	UserConfig::instance().setBeautifyWhiten2(ui.label_beautify_whiten2_val->text().toInt());
	UserConfig::instance().setBeautifyWhiten3(ui.label_beautify_whiten3_val->text().toInt());
	UserConfig::instance().setBeautifyEnlargeEye(ui.label_beautify_enlarge_eye_val->text().toInt());
	UserConfig::instance().setBeautifyShrinkFace(ui.label_beautify_shrink_face_val->text().toInt());
	UserConfig::instance().setBeautifyShrinkJaw(ui.label_beautify_shrink_jaw_val->text().toInt());
	UserConfig::instance().setBeautifyContrast(ui.label_beautify_contrast_val->text().toInt());
	UserConfig::instance().setBeautifySaturation(ui.label_beautify_saturation_val->text().toInt());
	UserConfig::instance().setBeautifyNarrowFace(ui.label_beautify_narrow_face_val->text().toInt());
	UserConfig::instance().setBeautifyRoundEye(ui.label_beautify_round_eye_val->text().toInt());
	UserConfig::instance().setBeautifyThinnerHead(ui.label_beautify_thinner_head_val->text().toInt());
	UserConfig::instance().setBeautifySharpen(ui.label_beautify_sharpen_val->text().toInt());
	UserConfig::instance().setBeautifyNarrowNose(ui.label_beautify_narrow_nose_val->text().toInt());
	UserConfig::instance().setBeautifyLengthNose(ui.label_beautify_length_nose_val->text().toInt());
	UserConfig::instance().setBeautifyLengthChin(ui.label_beautify_length_chin_val->text().toInt());
	UserConfig::instance().setBeautifySizeMouse(ui.label_beautify_size_mouse_val->text().toInt());
	UserConfig::instance().setBeautifyLengthPhiltrum(ui.label_beautify_length_philtrum_val->text().toInt());
	UserConfig::instance().setBeautifyHeightHairline(ui.label_beautify_height_hairline_val->text().toInt());
	UserConfig::instance().setBeautifyShinFaceShape(ui.label_beautify_shin_face_shape_val->text().toInt());
	UserConfig::instance().setBeautifyEyeDistance(ui.label_beautify_eye_distance_val->text().toInt());
	UserConfig::instance().setBeautifyEyeAngle(ui.label_beautify_eye_angle_val->text().toInt());
	UserConfig::instance().setBeautifyOpenCanthus(ui.label_beautify_open_canthus_val->text().toInt());
	UserConfig::instance().setBeautifyProfileRhinoplasty(ui.label_beautify_profile_rhinoplasty_val->text().toInt());
	UserConfig::instance().setBeautifyBrightEye(ui.label_beautify_bright_eye_val->text().toInt());
	UserConfig::instance().setBeautifyRemoveDarkCircles(ui.label_beautify_remove_dark_circles_val->text().toInt());
	UserConfig::instance().setBeautifyRemoveNasolabialFolds(ui.label_beautify_remove_nasolabial_folds_val->text().toInt());
	UserConfig::instance().setBeautifyWhiteTeeth(ui.label_beautify_white_teeth_val->text().toInt());
	UserConfig::instance().setBeautifyAppleMusle(ui.label_beautify_apple_musle_val->text().toInt());
	UserConfig::instance().setBeautifyOpenExternalCanthus(ui.label_beautify_open_external_canthus_val->text().toInt());
	UserConfig::instance().setBeautifyShrinkCheekbone(ui.label_beautify_shrink_cheekbone_val->text().toInt());
}

void AddCameraSourceDlg::SaveBackgroundFilter()
{
	if (ui.checkBox_background_filter->isChecked())
	{
		m_cacheData.filterOfBgSelected = true;
		m_cacheData.similarityVal = ui.horizontalSlider_similarity->value();
		m_cacheData.smoothnessVal = ui.horizontalSlider_smoothness->value();
		m_cacheData.spillVal = ui.horizontalSlider_spill->value();

		string name = obs_source_get_display_name("chroma_key_filter");
		OBSSource filter = obs_source_get_filter_by_name(m_pSource, name.c_str());
		obs_data_t *settings = obs_source_get_settings(filter);
		long long        val = obs_data_get_int(settings, "key_color");
		m_cacheData.filterOfBgColor = val;
		obs_data_release(settings);
	}
	else
	{
		m_cacheData.filterOfBgSelected = false;
		m_cacheData.similarityVal = 1;
		m_cacheData.smoothnessVal = 1;
		m_cacheData.spillVal = 1;
		m_cacheData.filterOfBgColor = color_to_int(Qt::green);
	}
}

void AddCameraSourceDlg::SaveDirectionOfLens()
{
	if (ui.checkBox_flipHorizontal->isChecked() && ui.checkBox_flipVertical->isChecked())
		m_cacheData.flipTypeVal = 3;
	else if (ui.checkBox_flipHorizontal->isChecked() && !ui.checkBox_flipVertical->isChecked())
		m_cacheData.flipTypeVal = 1;
	else if (!ui.checkBox_flipHorizontal->isChecked() && ui.checkBox_flipVertical->isChecked())
		m_cacheData.flipTypeVal = 2;
	else
		m_cacheData.flipTypeVal = 0;
}

void AddCameraSourceDlg::SaveCameraCache()
{
	int index = -1;
	m_cacheData.sourceName = getSourceName();
	for (auto &iter : CameraCacheJson::instance().m_pCameraCacheList) {
		if (iter.sourceName == m_cacheData.sourceName) {
			iter = m_cacheData;
			index++;
		}
	}

	if (index == -1) {
		CameraCacheJson::instance().m_pCameraCacheList.append(m_cacheData);
	}

	CameraCacheJson::instance().Write();
}

void AddCameraSourceDlg::AddCameraSelectedItem(obs_property_t * prop, size_t idx)
{
	const char* name = obs_property_list_item_name(prop, idx);

	blog(LOG_INFO, "add camera '%s'",name);
	QVariant var = QByteArray(obs_property_list_item_string(prop, idx));

	ui.comboBox_cameraSelected->addItem(QT_UTF8(name), var);

	if (!obs_property_list_item_disabled(prop, idx))
		return;

	int index = ui.comboBox_cameraSelected->findText(QT_UTF8(name));
	if (index < 0)
		return;

	QStandardItemModel *model =
		dynamic_cast<QStandardItemModel*>(ui.comboBox_cameraSelected->model());
	if (!model)
		return;

	QStandardItem *item = model->item(index);
	item->setFlags(Qt::NoItemFlags);
}

void AddCameraSourceDlg::LoadCameraSelectedItems()
{
	if (dshow_property) {
		const char* name = obs_property_name(dshow_property);
		obs_combo_type   type = obs_property_list_type(dshow_property);
		obs_combo_format format = obs_property_list_format(dshow_property);
		size_t           count = obs_property_list_item_count(dshow_property);
		int              idx = -1;
		bool             warning = false;

		for (size_t i = 0; i < count; i++)
			AddCameraSelectedItem(dshow_property, i);

		if (type == OBS_COMBO_TYPE_EDITABLE)
			ui.comboBox_cameraSelected->setEditable(true);

		ui.comboBox_cameraSelected->setMaxVisibleItems(40);
		ui.comboBox_cameraSelected->setToolTip(QT_UTF8(obs_property_long_description(dshow_property)));

		connect(ui.comboBox_cameraSelected, SIGNAL(currentIndexChanged(int)), this, SLOT(onCameraSelectedIndexChanged(int)));
		obs_data_t *settings = obs_source_get_settings(m_pSource);
		string value = from_obs_data(settings, name, format);
		obs_data_release(settings);
		idx = ui.comboBox_cameraSelected->findData(QByteArray(value.c_str()));

		if (idx != -1)
			ui.comboBox_cameraSelected->setCurrentIndex(idx);
		else
			onCameraSelectedIndexChanged(0);

		QAbstractItemModel *model = ui.comboBox_cameraSelected->model();
		warning = idx != -1 &&
			model->flags(model->index(idx, 0)) == Qt::NoItemFlags;
	}
}

static void AddComboItem(QComboBox *combo, obs_property_t *prop, size_t idx)
{
	const char* name = obs_property_list_item_name(prop, idx);
	QVariant var = QByteArray(obs_property_list_item_string(prop, idx));

	combo->addItem(QT_UTF8(name), var);

	if (!obs_property_list_item_disabled(prop, idx))
		return;

	int index = combo->findText(QT_UTF8(name));
	if (index < 0)
		return;

	QStandardItemModel *model =
		dynamic_cast<QStandardItemModel*>(combo->model());
	if (!model)
		return;

	QStandardItem *item = model->item(index);
	item->setFlags(Qt::NoItemFlags);
}

void AddCameraSourceDlg::LoadOpenCameraButton()
{
	if (active_property && m_pSource && m_bNeedInit) {
		obs_property_button_clicked(active_property, m_pSource);
	}

	obs_data_t *settings = obs_source_get_settings(m_pSource);
	m_bIsActive = obs_data_get_bool(settings, "active");

	obs_data_release(settings);
	ui.button_cameraOpened->setDisabled(m_bIsActive);
	ui.comboBox_cameraSelected->setDisabled(m_bIsActive);
}

void AddCameraSourceDlg::LoadOuputResolution()
{
	if (m_pSource) {
		int idx = -1;
		string value;
		const char       *name     = obs_property_name(output_property);
		obs_combo_format  format   = obs_property_list_format(output_property);
		obs_data_t       *settings = obs_source_get_settings(m_pSource);
		int                   type = obs_data_get_int(settings, "res_type");
		size_t               count = obs_property_list_item_count(output_property);

		for (size_t i = 0; i < count; i++)
			AddComboItem(ui.comboBox_inputResolution, output_property, i);

		ui.comboBox_inputResolution->setCurrentIndex(0);
		//ui.comboBox_inputResolution->addItem(QStringLiteral("默认"), QVariant::fromValue<QString>("-1"));
		connect(ui.comboBox_inputResolution, SIGNAL(currentIndexChanged(int)), this, SLOT(onInputResolutionIndexChanged(int)));

		if (type == 0) {
			value = "-1";
		}
		else if (type == 1) {
			value = from_obs_data(settings, name, format);
		}

		obs_data_release(settings);
		idx = ui.comboBox_inputResolution->findData(value.c_str());

		if (idx != -1)
			ui.comboBox_inputResolution->setCurrentIndex(idx);
	}
}

void AddCameraSourceDlg::AddNewFilter(const char* id)
{
	if (id && *id) {
		obs_source_t *existing_filter;
		string name = obs_source_get_display_name(id);
		if (!name.empty() && m_pSource) {
			existing_filter = obs_source_get_filter_by_name(m_pSource,
				name.c_str());
			if (existing_filter) {
				obs_source_release(existing_filter);
				return;
			}

			obs_source_t *filter = obs_source_create(id, name.c_str(), nullptr, nullptr);
			if (filter) {
				const char *sourceName = obs_source_get_name(m_pSource);

				blog(LOG_INFO, "User added filter '%s' (%s) "
					"to source '%s'",
					name.c_str(), id, sourceName);

				obs_source_filter_add(m_pSource, filter);

				obs_data_t *settings = obs_source_get_settings(filter);
				obs_data_set_string(settings, "key_color_type", "custom");
				obs_source_update(filter, settings);

				obs_data_release(settings);
				obs_source_release(filter);
			}
		}
	}
}

void AddCameraSourceDlg::RemoveFilter()
{
	string name = obs_source_get_display_name("chroma_key_filter");
	if (name.empty())
		return;

	if (m_pSource) {
		OBSSource filter = obs_source_get_filter_by_name(m_pSource, name.c_str());
		if (!filter)
			return;

		obs_source_filter_remove(m_pSource, filter);
	}
}

void AddCameraSourceDlg::RemoveFilter(OBSSource filter)
{
	const char *filterName = obs_source_get_name(filter);
	const char *sourceName = obs_source_get_name(m_pSource);
	if (!sourceName || !filterName)
		return;

	const char *filterId = obs_source_get_id(filter);
	blog(LOG_INFO, "User removed filter '%s' (%s) from source '%s'",
		filterName, filterId, sourceName);

	OBSBasic *main = reinterpret_cast<OBSBasic*>(App()->GetMainWindow());
	main->SaveProject();
}

void AddCameraSourceDlg::OBSSourceFilterRemoved(void *param, calldata_t *data)
{
	AddCameraSourceDlg *window = reinterpret_cast<AddCameraSourceDlg*>(param);
	obs_source_t *filter = (obs_source_t*)calldata_ptr(data, "filter");

	QMetaObject::invokeMethod(window, "RemoveFilter",
		Q_ARG(OBSSource, OBSSource(filter)));
}

void AddCameraSourceDlg::InitUserBeautyParam()
{
	obs_data_t* settings = obs_source_get_settings(m_pSource);
	int nRedden = UserConfig::instance().getBeautifyRedden();
	if (nRedden != beautify_redden && nRedden == 0)   //没有默认保存的参数
	{
		nRedden = beautify_redden;
	}
	onBeautifyReddenChanged(nRedden);
	ui.horizontalSlider_beautify_redden->setValue(nRedden);

	int nSmooth = UserConfig::instance().getBeautifySmooth();
	if (nSmooth != beautify_smooth && nSmooth == 0)
	{
		nSmooth = beautify_smooth;
	}
	ui.label_beautify_smooth_val->setNum(nSmooth);
	ui.horizontalSlider_beautify_smooth->setValue(nSmooth);
	obs_data_set_int(settings, "beautify_smooth", nSmooth);

	int nSmooth2 = UserConfig::instance().getBeautifySmooth2();
	if (nSmooth2 != beautify_smooth_2 && nSmooth2 == 0)
	{
		nSmooth2 = beautify_smooth_2;
	}
	ui.label_beautify_smooth2_val->setNum(nSmooth2);
	ui.horizontalSlider_beautify_smooth_2->setValue(nSmooth2);
	obs_data_set_int(settings, "beautify_smooth2", nSmooth2);


	int nWhiten = UserConfig::instance().getBeautifyWhiten();
	if (nWhiten != beautify_whiten && nWhiten == 0)
	{
		nWhiten = beautify_whiten;
	}
	ui.label_beautify_whiten_val->setNum(nWhiten);
	ui.horizontalSlider_beautify_whiten->setValue(nWhiten);
	obs_data_set_int(settings, "beautify_whiten", nWhiten);


	int nWhiten2 = UserConfig::instance().getBeautifyWhiten2();
	if (nWhiten2 != beautify_whiten_2 && nWhiten2 == 0)
	{
		nWhiten2 = beautify_whiten_2;
	}
	ui.label_beautify_whiten2_val->setNum(nWhiten2);
	ui.horizontalSlider_beautify_whiten_2->setValue(nWhiten2);
	obs_data_set_int(settings, "beautify_whiten2", nWhiten2);

	int nWhiten3 = UserConfig::instance().getBeautifyWhiten3();
	if (nWhiten3 != beautify_whiten_3 && nWhiten3 == 0)
	{
		nWhiten3 = beautify_whiten_3;
	}
	ui.label_beautify_whiten3_val->setNum(nWhiten3);
	ui.horizontalSlider_beautify_whiten_3->setValue(nWhiten3);
	obs_data_set_int(settings, "beautify_whiten3", nWhiten3);


	int nEnlargeEye = UserConfig::instance().getBeautifyEnlargeEye();
	if (nEnlargeEye != beautify_enlarge_eye && nEnlargeEye == 0)
	{
		nEnlargeEye = beautify_enlarge_eye;
	}
	onBeautifyEnlargeEyeChanged(nEnlargeEye);
	ui.horizontalSlider_beautify_enlarge_eye->setValue(nEnlargeEye);

	int nShrinkFace = UserConfig::instance().getBeautifyShrinkFace();
	if (nShrinkFace != beautify_shrink_face && nShrinkFace == 0)
	{
		nShrinkFace = beautify_shrink_face;
	}
	onBeautifyShrinkFaceChanged(nShrinkFace);
	ui.horizontalSlider_beautify_shrink_face->setValue(nShrinkFace);

	int nShrinkJaw = UserConfig::instance().getBeautifyShrinkJaw();
	if (nShrinkJaw != beautify_shrink_jaw && nShrinkJaw == 0)
	{
		nShrinkJaw = beautify_shrink_jaw;
	}
	onBeautifyShrinkJawChanged(nShrinkJaw);
	ui.horizontalSlider_beautify_shrink_jaw->setValue(nShrinkJaw);

	int nContrast = UserConfig::instance().getBeautifyContrast();
	if (nContrast != beautify_contrast && nContrast == 0)
	{
		nContrast = beautify_contrast;
	}
	onBeautifyContrastChanged(nContrast);
	ui.horizontalSlider_beautify_contrast->setValue(nContrast);

	int nSaturation = UserConfig::instance().getBeautifySaturation();
	if (nSaturation != beautify_saturation && nSaturation ==0)
	{
		nSaturation = beautify_saturation;
	}
	onBeautifySaturationChanged(nSaturation);
	ui.horizontalSlider_beautify_saturation->setValue(nSaturation);

	int nNarrowFace = UserConfig::instance().getBeautifyNarrowFace();
	if (nNarrowFace != beautify_narrow_face && nNarrowFace == 0)
	{
		nNarrowFace = beautify_narrow_face;
	}
	onBeautifyNarrowFaceChanged(nNarrowFace);
	ui.horizontalSlider_beautify_narrow_face->setValue(nNarrowFace);

	int nRoundEye = UserConfig::instance().getBeautifyRoundEye();
	if (nRoundEye != beautify_round_eye && nRoundEye == 0)
	{
		nRoundEye = beautify_round_eye;
	}
	onBeautifyRoundEyeChanged(nRoundEye);
	ui.horizontalSlider_beautify_round_eye->setValue(nRoundEye);

	int nThinnerHead = UserConfig::instance().getBeautifyThinnerHead();
	if (nThinnerHead != beautify_thinner_head && nThinnerHead == 0)
	{
		nThinnerHead = beautify_thinner_head;
	}
	onBeautifyThinnerHeadChanged(nThinnerHead);
	ui.horizontalSlider_beautify_thinner_head->setValue(nThinnerHead);

	int nSharpen = UserConfig::instance().getBeautifySharpen();
	if (nSharpen != beautify_sharpen && nSharpen == 0)
	{
		nSharpen = beautify_sharpen;
	}
	onBeautifySharpenChanged(nSharpen);
	ui.horizontalSlider_beautify_sharpen->setValue(nSharpen);

	int nNarrowNose = UserConfig::instance().getBeautifyNarrowNose();
	if (nNarrowNose != beautify_narrow_nose  && nNarrowNose == 0)
	{
		nNarrowNose = beautify_narrow_nose;
	}
	onBeautifyNarrowNoseChanged(nNarrowNose);
	ui.horizontalSlider_beautify_narrow_nose->setValue(nNarrowNose);

	int nLengthNose = UserConfig::instance().getBeautifyLengthNose();
	if (nLengthNose != beautify_length_nose && nLengthNose == 0)
	{
		nLengthNose = beautify_length_nose;
	}
	onBeautifyLengthNoseChanged(nLengthNose);
	ui.horizontalSlider_beautify_length_nose->setValue(nLengthNose);

	int nLengthChin = UserConfig::instance().getBeautifyLengthChin();
	if (nLengthChin != beautify_length_chin && nLengthChin == 0)
	{
		nLengthChin = beautify_length_chin;
	}
	onBeautifyLengthChinChanged(nLengthChin);
	ui.horizontalSlider_beautify_length_chin->setValue(nLengthChin);

	int nSizeMouse = UserConfig::instance().getBeautifySizeMouse();
	if (nSizeMouse != beautify_size_mouse && nSizeMouse == 0)
	{
		nSizeMouse = beautify_size_mouse;
	}
	onBeautifySizeMouseChanged(nSizeMouse);
	ui.horizontalSlider_beautify_size_mouse->setValue(nSizeMouse);

	int nLengthPhiltrum = UserConfig::instance().getBeautifyLengthPhiltrum();
	if (nLengthPhiltrum != beautify_length_philtrum && nLengthPhiltrum == 0)
	{
		nLengthPhiltrum = beautify_length_philtrum;
	}
	onBeautifyLengthPhiltrumChanged(nLengthPhiltrum);
	ui.horizontalSlider_beautify_length_philtrum->setValue(nLengthPhiltrum);

	int nHeightHairline = UserConfig::instance().getBeautifyHeightHairline();
	if (nHeightHairline != beautify_height_hairline && nHeightHairline == 0)
	{
		nHeightHairline = beautify_height_hairline;
	}
	onBeautifyHeightHairlineChanged(nHeightHairline);
	ui.horizontalSlider_beautify_height_hairline->setValue(nHeightHairline);

	int nShinFaceShape = UserConfig::instance().getBeautifyShinFaceShape();
	if (nShinFaceShape != beautify_shin_face_shape && nShinFaceShape == 0)
	{
		nShinFaceShape = beautify_shin_face_shape;
	}
	onBeautifyShinFaceShapeChanged(nShinFaceShape);
	ui.horizontalSlider_beautify_shin_face_shape->setValue(nShinFaceShape);

	int nEyeDistance = UserConfig::instance().getBeautifyEyeDistance();
	if (nEyeDistance != beautify_eye_distance && nEyeDistance == 0)
	{
		nEyeDistance = beautify_eye_distance;
	}
	onBeautifyEyeDistanceChanged(nEyeDistance);
	ui.horizontalSlider_beautify_eye_distance->setValue(nEyeDistance);

	int nEyeAngle = UserConfig::instance().getBeautifyEyeAngle();
	if (nEyeAngle != beautify_eye_angle && nEyeAngle == 0)
	{
		nEyeAngle = beautify_eye_angle;
	}
	onBeautifyEyeAngleChanged(nEyeAngle);
	ui.horizontalSlider_beautify_eye_angle->setValue(nEyeAngle);

	int nOpenCanthus = UserConfig::instance().getBeautifyOpenCanthus();
	if (nOpenCanthus != beautify_open_canthus && nOpenCanthus == 0)
	{
		nOpenCanthus = beautify_open_canthus;
	}
	onBeautifyOpenCanthusChanged(nOpenCanthus);
	ui.horizontalSlider_beautify_open_canthus->setValue(nOpenCanthus);

	int nProfileRhinoplasty = UserConfig::instance().getBeautifyProfileRhinoplasty();
	if (nProfileRhinoplasty != beautify_profile_rhinoplasty && nProfileRhinoplasty == 0)
	{
		nProfileRhinoplasty = beautify_profile_rhinoplasty;
	}
	onBeautifyProfileRhinoplastyChanged(nProfileRhinoplasty);
	ui.horizontalSlider_beautify_profile_rhinoplasty->setValue(nProfileRhinoplasty);

	int nBrightEye = UserConfig::instance().getBeautifyBrightEye();
	if (nBrightEye != beautify_bright_eye && nBrightEye == 0)
	{
		nBrightEye = beautify_bright_eye;
	}
	onBeautifyBrightEyeChanged(nBrightEye);
	ui.horizontalSlider_beautify_bright_eye->setValue(nBrightEye);

	int nRemoveDarkCircles = UserConfig::instance().getBeautifyRemoveDarkCircles();
	if (nRemoveDarkCircles != beautify_remove_dark_circles && nRemoveDarkCircles ==0)
	{
		nRemoveDarkCircles = beautify_remove_dark_circles;
	}
	onBeautifyRemoveDarkCirclesChanged(nRemoveDarkCircles);
	ui.horizontalSlider_beautify_remove_dark_circles->setValue(nRemoveDarkCircles);

	int nRemoveNasolabialFolds = UserConfig::instance().getBeautifyRemoveNasolabialFolds();
	if (nRemoveNasolabialFolds != beautify_remove_nasolabial_folds && nRemoveNasolabialFolds == 0)
	{
		nRemoveNasolabialFolds = beautify_remove_nasolabial_folds;
	}
	onBeautifyRemoveNasolabialFoldsChanged(nRemoveNasolabialFolds);
	ui.horizontalSlider_beautify_remove_nasolabial_folds->setValue(nRemoveNasolabialFolds);

	int nWhiteTeeth = UserConfig::instance().getBeautifyWhiteTeeth();
	if (nWhiteTeeth != beautify_white_teeth && nWhiteTeeth == 0)
	{
		nWhiteTeeth = beautify_white_teeth;
	}
	onBeautifyWhiteTeethChanged(nWhiteTeeth);
	ui.horizontalSlider_beautify_white_teeth->setValue(nWhiteTeeth);

	int nAppleMusle = UserConfig::instance().getBeautifyAppleMusle();
	if (nAppleMusle != beautify_apple_musle && nAppleMusle == 0)
	{
		nAppleMusle = beautify_apple_musle;
	}
	onBeautifyAppleMusleChanged(nAppleMusle);
	ui.horizontalSlider_beautify_apple_musle->setValue(nAppleMusle);

	int nOpenExternalCanthus = UserConfig::instance().getBeautifyOpenExternalCanthus();
	if (nOpenExternalCanthus != beautify_open_external_canthus && nOpenExternalCanthus == 0)
	{
		nOpenExternalCanthus = beautify_open_external_canthus;
	}
	onBeautifyOpenExternalCanthusChanged(nOpenExternalCanthus);
	ui.horizontalSlider_beautify_open_external_canthus->setValue(nOpenExternalCanthus);

	int nShrinkCheekbone = UserConfig::instance().getBeautifyShrinkCheekbone();
	if (nShrinkCheekbone != beautify_shrink_cheekbone && nShrinkCheekbone == 0)
	{
		nShrinkCheekbone = beautify_shrink_cheekbone;
	}
	onBeautifyShrinkCheekboneChanged(nShrinkCheekbone);
	ui.horizontalSlider_beautify_shrink_cheekbone->setValue(nShrinkCheekbone);
}