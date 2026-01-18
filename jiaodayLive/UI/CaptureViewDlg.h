#pragma once

#include <QDialog>
#include <obs.hpp>
#include "ui_CaptureViewDlg.h"

class CaptureViewDlg : public QDialog
{
	Q_OBJECT

public:
	CaptureViewDlg(QWidget *parent = Q_NULLPTR);
	~CaptureViewDlg();
	void InitDisplay();

Q_SIGNALS:

	void DisplayCreated(CaptureViewDlg* battleDlg);

private:
	Ui::CaptureViewDlg ui;

	
	QRect           m_selectRect;							//选择框
	QPoint          m_offset = QPoint(0, 0);				//开始拖拽时鼠标相对单击时的相对位置
	
	QPoint          m_mousePress;							// 鼠标点击坐标
	bool            m_bMousePress;

	QImage          m_srcImage;
	QImage          m_drawImage;
	QRect           m_drawRect;
	
	//绘制选择框
	void drawSelectRect(QPainter& painter);

	//绘制图片
	void drawImage(QPainter& painter);
	
protected:

	//画图事件
	void paintEvent(QPaintEvent* event);
	//鼠标移动事件
	virtual void mouseMoveEvent(QMouseEvent* event) override;
	//鼠标点击事件
	virtual void mousePressEvent(QMouseEvent* event) override;
	//释放鼠标事件
	virtual void mouseReleaseEvent(QMouseEvent* event) override;
};
