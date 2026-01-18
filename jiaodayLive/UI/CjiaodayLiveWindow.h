#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_CjiaodayLiveWindow.h"
#include "CCustomMainWindow.h"

#define PADDING 2



class CjiaodayLiveWindow : public QMainWindow
{
	Q_OBJECT

	enum Direction { UP = 0, DOWN = 1, LEFT, RIGHT, LEFTTOP, LEFTBOTTOM, RIGHTBOTTOM, RIGHTTOP, NONE };

public:
	CjiaodayLiveWindow(QWidget *parent = Q_NULLPTR);
	~CjiaodayLiveWindow();
	void region(const QPoint &cursorGlobalPoint);

protected:
	void mouseReleaseEvent(QMouseEvent *event);
	void mouseMoveEvent(QMouseEvent *event);
	void mousePressEvent(QMouseEvent *event);

protected:
	//virtual bool nativeEvent(const QByteArray &eventType, void *message, long *result);

public:
	Ui::CjiaodayLiveWindowClass ui;
	bool isLeftPressDown;  // 判断左键是否按下
	QPoint dragPosition;   // 窗口移动拖动时需要记住的点 
	Direction dir;        // 窗口大小改变时，记录改变方向
};
