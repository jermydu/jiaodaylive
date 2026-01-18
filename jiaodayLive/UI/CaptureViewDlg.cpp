#include <obs.hpp>
#include <QPainter>
#include <QPainterPath>
#include "window-basic-main.hpp"
#include "display-helpers.hpp"
#include "CaptureViewDlg.h"
#include "GlobalSignal.h"


CaptureViewDlg::CaptureViewDlg(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);

	
	setWindowFlags(Qt::Popup | Qt::NoDropShadowWindowHint | Qt::FramelessWindowHint);// 设置无边框、子窗口
	setAttribute(Qt::WA_TranslucentBackground, true);       // 设置为透明窗口
	setMouseTracking(true);                                 // 设置鼠标移动事件生效

	//设置窗体固定大小 256 * 144
	this->setFixedSize(256, 144);
	//设置窗口位置，相对父窗口居中
	/*QRect rect = parent->geometry();
	int x = rect.x() + rect.width() / 2 - this->width() / 2;
	int y = rect.y() + rect.height() / 2 - this->height() / 2;*/
	//m_srcImage.load(":/jiaodayLive/images/preview_area.png");
	m_srcImage.load("");			//不加载任何图片，透明框
	
	m_drawImage = m_srcImage.scaled(this->size(), Qt::IgnoreAspectRatio);
	m_drawRect = m_drawImage.rect();
	
	//左下角
	QRect rect = parent->geometry();
	int x = rect.x();
	int y = rect.y() + rect.height() - this->height();
	this->move(x, y);

	//选择框
	m_selectRect = QRect(0, 0, 81, 144);
	m_selectRect.moveCenter(this->rect().center());
}

CaptureViewDlg::~CaptureViewDlg()
{
	
}

void CaptureViewDlg::paintEvent(QPaintEvent* event)
{
	Q_UNUSED(event);
	QPainter painter(this);
	painter.setRenderHint(QPainter::Antialiasing);  //反锯齿;

	drawImage(painter);
	drawSelectRect(painter);
	

}

void CaptureViewDlg::mousePressEvent(QMouseEvent* event)
{
	QWidget::mousePressEvent(event);
	if (event->button() == Qt::LeftButton)
	{
		m_bMousePress = true;
		m_mousePress = event->pos() + m_offset;
	}
}


void CaptureViewDlg::mouseMoveEvent(QMouseEvent* event)
{
	QWidget::mouseMoveEvent(event);
	if (event->buttons() & Qt::LeftButton && m_bMousePress)
	{
		//event->pos() 移动的鼠标位置  m_mousePress 左键单击时鼠标位置
		m_offset = event->pos() - m_mousePress;
		
		QRect newRect = m_selectRect;
		
		//显示框的区域
		QRect frameRect(geometry().x(), geometry().y(),
			geometry().width(), geometry().height());

		//选择框左上角坐标
		QPoint tmpPoint = m_selectRect.topLeft() + m_offset;

		if (tmpPoint.y() < 0)        //限制上顶点位置
		{
			tmpPoint.setY(0);
		}
		if (tmpPoint.x() < 0)     //限制左边线位置
		{
			tmpPoint.setX(0);
		}
		if (tmpPoint.x() + newRect.width() > frameRect.width())  //限制右边线位置
		{
			tmpPoint.setX(frameRect.width() - newRect.width());
		}
		if (tmpPoint.y() + newRect.height() > frameRect.height()) //限制底边线位置
		{
			tmpPoint.setY(frameRect.height() - newRect.height());
		}


		newRect.moveTopLeft(tmpPoint);
		m_selectRect = newRect;


		//选择框相对位置缩放比
		double m_zoom = (double)m_selectRect.x()/ (double)frameRect.width();
		if (m_zoom)
		{
			Q_EMIT GlobalSignal::instance().onSigUpdateZoom(m_zoom);
		}
		
		m_mousePress = event->pos();
		this->update();
		
	}

}

void CaptureViewDlg::mouseReleaseEvent(QMouseEvent* event)
{
	if (event->button() == Qt::LeftButton)
	{
		m_bMousePress = false;
	}
}

void CaptureViewDlg::drawSelectRect(QPainter& painter)
{
	QPainterPath path;
	path.addRect(this->rect());
	path.addRect(m_selectRect);
	
	painter.save();
	painter.setBrush(QColor("#A0000000"));
	painter.drawPath(path);
	painter.restore();

}
void CaptureViewDlg::drawImage(QPainter& painter)
{
	painter.save();
	painter.drawImage(m_drawRect, m_drawImage);
	painter.restore();
}