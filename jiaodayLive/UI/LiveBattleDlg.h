#pragma once

#include <QDialog>
#include <QCloseEvent>
#include <qpushbutton.h>
#include "ui_LiveBattleDlg.h"
#include "CWebSocket.h"
#include "jiaoday_agora.h"

class LiveBattleDisplayResizeEvent : public QObject
{
	Q_OBJECT

protected:
	bool eventFilter(QObject* obj, QEvent* event);
Q_SIGNALS:
	void DisplayResized();
};


class LiveBattleDlg : public QDialog
{
	Q_OBJECT

private:
	OBSDisplay display;										//显示画面窗口
	LiveBattleDisplayResizeEvent resizeEventHandler;		//重绘窗口大小事件
	obs_source_t* current_source;							//当前源

	static void RenderMain(void* data, uint32_t cx, uint32_t cy);
	Ui::LiveBattleDlg ui;
	
	std::shared_ptr<jiaoday_agora> m_jiaoday_agora;
	CWebSocketTaskPtr m_pWsSocket;

	virtual void showEvent(QShowEvent* event)override;
	virtual void hideEvent(QHideEvent* event)override;
	void set_video_info(int base_width, int base_height, int output_width, int output_height, int fps);

public:
	LiveBattleDlg(std::shared_ptr<jiaoday_agora> jAgora,OBSSource source, CWebSocketTaskPtr &m_webSocket,QWidget *parent = Q_NULLPTR);
	~LiveBattleDlg();

	void InitDisplay();

	void closeEvent(QCloseEvent* event)
	{
		//忽略关闭事件 隐藏对话框
		event->ignore();
		this->hide();
	}
public Q_SLOTS:

	//点击好友PK
	void slotClickButtonFriend();
	//点击随机PK
	void slotClickButtonRandom();

	//点击调整窗口
	void slotClickButtonAdjustWindow();

	//更新窗口显示比例
	void slotUpdateZoom(double zoom);

	//点击结束pk
	void slotPushButton_closeBattle();

Q_SIGNALS:
	
	void DisplayCreated(LiveBattleDlg* battleDlg);

protected:
	void paintEvent(QPaintEvent* event);

	
};


