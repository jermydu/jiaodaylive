/***********************************************************************************
*								PkInvate.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-11
*
* Description: 接收到PK邀请弹出对话框
***********************************************************************************/
#include <QtGui>
#include "PkInvate.h"
#include "EnumData.h"
#include "FramelessHelper.h"
#include <curl/curl.h>


size_t write_data(void* ptr, size_t size, size_t nmemb, FILE* stream) {
	size_t written;
	written = fwrite(ptr, size, nmemb, stream);
	return written;
}
void PkInvate::ImageDownloader(const std::string& image_url, const std::string& save_address)
{
	CURL* curl;
	CURLcode res;

	curl = curl_easy_init();

	FILE* fp = fopen(save_address.c_str(), "wb");
	res = curl_easy_setopt(curl, CURLOPT_URL, image_url.c_str());
	if (res != CURLE_OK)
	{
		curl_easy_cleanup(curl);
		return;
	}

	res = curl_easy_setopt(curl, CURLOPT_WRITEDATA, fp);
	curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, write_data);
	res = curl_easy_perform(curl);
	fclose(fp);

	curl_easy_cleanup(curl);
}

PkInvate::PkInvate(QWidget* parent, const QString& headPicUrl, const QString& nickName)
	: QDialog(parent),m_headPicUrl(headPicUrl),m_nickName(nickName)
{
	ui.setupUi(this);
	
	setWindowFlags(windowFlags() | Qt::FramelessWindowHint);
	this->setAttribute(Qt::WA_TranslucentBackground, true);

	FramelessHelper* helper = new FramelessHelper(this);
	helper->activateOn(this);
	helper->setDbClickOn(false);
	helper->setWidgetResizable(false);

	connect(ui.btn_close, &QPushButton::clicked, this, &PkInvate::close);
	connect(ui.btn_cancel, &QPushButton::clicked, this, &PkInvate::reject);
	connect(ui.btn_confirm, &QPushButton::clicked, this, &PkInvate::accept);

	QString sMsg = nickName + tr("Basic.Main.ReceivePk");
	ui.lbl_msg->setText(sMsg);

	ImageDownloader(m_headPicUrl.toStdString(),"./headPic.jpg");
	
	QPixmap* pixmap = new QPixmap("./headPic.jpg");

	QPixmap pixMap = pixmap->scaled(50, 50, Qt::IgnoreAspectRatio, Qt::SmoothTransformation);
	pixMap = PixmapToRound(pixMap, 50);
	ui.lbl_pic->setPixmap(pixMap);
}

PkInvate::~PkInvate()
{

}

void PkInvate::showEvent(QShowEvent* event)
{
	Q_UNUSED(event)
}

QPixmap PkInvate::PixmapToRound(const QPixmap& src, int radius)
{
	if (src.isNull()) {
		return QPixmap();
	}
	QSize size(2 * radius, 2 * radius);
	QBitmap mask(size);
	QPainter painter(&mask);
	painter.setRenderHint(QPainter::Antialiasing);
	painter.setRenderHint(QPainter::SmoothPixmapTransform);
	painter.fillRect(0, 0, size.width(), size.height(), Qt::white);
	painter.setBrush(QColor(0, 0, 0));
	painter.drawRoundedRect(0, 0, size.width(), size.height(), 99, 99);
	QPixmap image = src.scaled(size);
	image.setMask(mask);
	return image;
}

