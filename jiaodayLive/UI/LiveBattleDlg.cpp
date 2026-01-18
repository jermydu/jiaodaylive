/***********************************************************************************
*								LiveBattleDlg.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-09
*
* Description:直播对战对话框
***********************************************************************************/

#include "LiveBattleDlg.h"
#include <QPainter>
#include "window-basic-main.hpp"
#include "display-helpers.hpp"
#include <obs.hpp>
#include "msgpack.hpp"
#include "UserConfig.h"	
#include "FriendListDlg.h"
#include "CaptureViewDlg.h"
#include "GlobalSignal.h"

bool LiveBattleDisplayResizeEvent::eventFilter(QObject* obj, QEvent* event)
{
	if (event->type() == QEvent::Resize) {
		Q_EMIT DisplayResized();
		return true;
	}

	return QObject::eventFilter(obj, event);
}
static double m_zoom = { 0.34 };

/*
* 主界面预览视频尺寸 1280 * 720
* PK框尺寸	320*640
* 调整比例预览框 256*144
* 选择框 81*144
*/

LiveBattleDlg::LiveBattleDlg(std::shared_ptr<jiaoday_agora> jAgora,OBSSource source, CWebSocketTaskPtr &m_webSocket, QWidget* parent)
	: QDialog(parent), m_jiaoday_agora(jAgora), current_source(source), m_pWsSocket(m_webSocket)
{
	ui.setupUi(this);

	//setWindowFlags(windowFlags() | Qt::FramelessWindowHint);

	connect(ui.pushButton_friend, SIGNAL(clicked()), this, SLOT(slotClickButtonFriend()));
	connect(ui.pushButton_random, SIGNAL(clicked()), this, SLOT(slotClickButtonRandom()));
	connect(ui.pushButton_adjustWindow, SIGNAL(clicked()), this, SLOT(slotClickButtonAdjustWindow()));
	connect(ui.pushButton_closeBattle, SIGNAL(clicked()), this, SLOT(slotPushButton_closeBattle()));
	connect(&GlobalSignal::instance(), SIGNAL(onSigUpdateZoom(double)), this, SLOT(slotUpdateZoom(double)));

	ui.pushButton_random->hide();
	ui.pushButton_samecity->hide();
	ui.pushButton_otherMicrophone->hide();

	auto addDrawCallback = [this]() {
		obs_display_add_draw_callback(display,
			LiveBattleDlg::RenderMain, this);
	};
	connect(this, &LiveBattleDlg::DisplayCreated, addDrawCallback);

	auto displayResize = [this]() {
		struct obs_video_info ovi;

		if (obs_get_video_info(&ovi)) {
			QSize size = ui.preview_me->size() * ui.preview_me->devicePixelRatioF();
			obs_display_resize(display, size.width(), size.height());
		}
	};

	connect(&resizeEventHandler, &LiveBattleDisplayResizeEvent::DisplayResized, displayResize);
	ui.preview_me->setAttribute(Qt::WA_PaintOnScreen);
	ui.preview_me->setAttribute(Qt::WA_StaticContents);
	ui.preview_me->setAttribute(Qt::WA_NoSystemBackground);
	ui.preview_me->setAttribute(Qt::WA_OpaquePaintEvent);
	ui.preview_me->setAttribute(Qt::WA_DontCreateNativeAncestors);
	ui.preview_me->setAttribute(Qt::WA_NativeWindow);
	ui.preview_me->setUpdatesEnabled(false);
	ui.preview_me->installEventFilter(&resizeEventHandler);//preview_me 控件安装事件筛选器

	//ui.widget_title->SetBkColor(QColor(47, 47, 47, 255));
	//ui.widget_title->SetHostWindow(this);

	InitDisplay();
	m_jiaoday_agora->CreateRemoteVideos(&ui);
}

LiveBattleDlg::~LiveBattleDlg()
{	
	obs_display_remove_draw_callback(display,
		LiveBattleDlg::RenderMain, this);

}

static inline void GetScaleAndCenterPosEx(int baseCX, int baseCY, int windowCX,
	int windowCY, int& x, int& y,
	float& scale)
{
	double windowAspect, baseAspect;
	int newCX, newCY;

	windowAspect = double(windowCX) / double(windowCY);
	baseAspect = double(baseCX) / double(baseCY);

	if (windowAspect > baseAspect) {
		scale = float(windowCY) / float(baseCY);
		newCX = int(double(windowCY) * baseAspect);
		newCY = windowCY;
	}
	else {
		scale = float(windowCX) / float(baseCX);
		newCX = windowCX;
		newCY = int(float(windowCX) / baseAspect);
	}

	x = windowCX / 2 - newCX / 2;
	y = windowCY / 2 - newCY / 2;
}

void LiveBattleDlg::RenderMain(void* data, uint32_t cx, uint32_t cy)
{
	LiveBattleDlg* window = static_cast<LiveBattleDlg*>(data);

	if (!window->current_source)
		return;

	//源视频尺寸
	uint32_t sourceCX = max(obs_source_get_width(window->current_source), 1u);
	uint32_t sourceCY = max(obs_source_get_height(window->current_source), 1u);

	int preWidth = window->ui.preview_me->width();
	int preHeight = window->ui.preview_me->height();
	int x = 0, y = 0;
	int newCX, newCY;
	float scale;

	newCX = preWidth;
	newCY = preHeight;
	/*GetScaleAndCenterPos(sourceCX, sourceCY, cx, cy, x, y, scale);
	newCX = int(scale * float(sourceCX));
	newCY = int(scale * float(sourceCY));*/
	

	gs_viewport_push();				//存储视图
	gs_projection_push();			//存储投影矩阵
	//将投影矩阵设置为正交矩阵  
	//ortho(float left, float right, float bottom, float top, float zNear, float zFar); 
	//前两个参数指定了平截头体的左右坐标，第三和第四参数指定了平截头体的底部和顶部。通过这四个参数我们定义了近平面和远平面的大小，然后第五和第六个参数则定义了近平面和远平面的距离。
	gs_ortho(sourceCX * m_zoom, sourceCX * m_zoom + newCX, 0.0f, float(sourceCY), -100.0f, 100.0f);

	//设置当前视图 x y 左上角坐标位置  newCX 视图宽度 newCY 视图高度
	//gs_set_viewport(x, y, newCX, newCY);
	gs_set_viewport(0, 0, newCX, newCY);
	//obs_render_main_texture_src_color_only();
	obs_source_video_render(window->current_source);   //渲染画面

	gs_projection_pop();
	gs_viewport_pop();

	UNUSED_PARAMETER(cx);
	UNUSED_PARAMETER(cy);
}

void LiveBattleDlg::slotUpdateZoom(double zoom)
{
	m_zoom = zoom;
}

void LiveBattleDlg::InitDisplay()
{
	QWindow* window = ui.preview_me->windowHandle();
	if (display)
		return;
	QSize size = this->size();

	gs_init_data info = {};
	info.cx = size.width();
	info.cy = size.height();
	info.format = GS_BGRA;
	info.zsformat = GS_ZS_NONE;

	info.window.hwnd = (HWND)ui.preview_me->winId();

	display = obs_display_create(&info, GREY_COLOR_BACKGROUND);

	Q_EMIT DisplayCreated(this);
}

void LiveBattleDlg::showEvent(QShowEvent* event)
{
	if (!current_source)
		current_source = obs_frontend_get_current_scene();

	QDialog::showEvent(event);
}

void LiveBattleDlg::hideEvent(QHideEvent* event)
{
	QDialog::hideEvent(event);
}

void LiveBattleDlg::paintEvent(QPaintEvent* event)
{
	QDialog::paintEvent(event);


	QPainter painter(this);
	painter.setRenderHint(QPainter::Antialiasing);  //反锯齿;

	QBrush brush(QColor(47, 47, 47));
	painter.setBrush(brush);
	painter.setPen(Qt::transparent);

	QRect rect = this->rect();
	rect.setWidth(rect.width());
	rect.setHeight(rect.height());
	painter.drawRoundedRect(rect, 4, 4);

}


void LiveBattleDlg::slotClickButtonFriend()
{
	FriendListDlg* dlg = new FriendListDlg(m_pWsSocket,this);
	if (QDialog::Rejected == dlg->exec())
	{
		delete dlg;
		return;
	}
}


void LiveBattleDlg::slotClickButtonRandom()
{
	
	msgpack::sbuffer buffer;
	msgpack::packer<msgpack::sbuffer> pack(&buffer);

	pack.pack_map(3);

	pack.pack("m_msgId"); pack.pack((int)MSG_C_2_S_START_PK);
	pack.pack("m_pkuserid"); pack.pack((int)0);
	pack.pack("m_totype"); pack.pack((int)2); // 1:主播查找 2：随机匹配 3：在线好友 4：推荐

	std::string strTmp = "000";
	strTmp += std::string(buffer.data(),buffer.size());
	std::shared_ptr<std::string> strMsg(new string(strTmp));
	m_pWsSocket->SendMsg(strMsg);
	
}

void LiveBattleDlg::slotClickButtonAdjustWindow()
{
	CaptureViewDlg dlg(this);
	dlg.exec();
}

void LiveBattleDlg::slotPushButton_closeBattle()
{
	blog(LOG_INFO, "send close PK msg");
	msgpack::sbuffer buffer;
	msgpack::packer<msgpack::sbuffer> pack(&buffer);

	pack.pack_map(1);

	pack.pack("m_msgId"); pack.pack((int)MSG_C_2_S_PK_END);

	std::string strTmp = "000";
	strTmp += std::string(buffer.data(), buffer.size());
	std::shared_ptr<std::string> strMsg(new string(strTmp));
	m_pWsSocket->SendMsg(strMsg);
}



