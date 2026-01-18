#pragma once

#include <QDialog>
#include <QUrl>
#include "ui_PkInvate.h"

class PkInvate : public QDialog
{
	Q_OBJECT

public:
	explicit PkInvate(QWidget *parent,const QString &headPicUrl,const QString& nickName);
	~PkInvate();

	void ImageDownloader(const std::string& image_url, const std::string& save_address);
protected:
	void showEvent(QShowEvent *event);
private:

	QPixmap PixmapToRound(const QPixmap& src, int radius);
	

private:
	Ui::PkInvate ui;
	QString m_headPicUrl;			//用户头像url
	QString m_nickName;				//用户昵称
	
};
