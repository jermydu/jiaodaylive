#pragma once

#include <QListWidget>

class MaterialListWidget : public QListWidget
{
	Q_OBJECT

public:
	MaterialListWidget(QWidget *parent);
	~MaterialListWidget();

Q_SIGNALS:
	void onSigAddMaterialOfCamera();
	void onSigAddMaterialOfVideo();
	void onSigAddMaterialOfImage();
	void onSigAddMaterialOfText();
	void onSigAddMaterialOfSource();
	void onSigAddMaterialOfCapture();
	void onSigAddMaterialOfFullScreen();
	void onSigAddMaterialOfWindow();

private Q_SLOTS:
	void onCustomMaterialButtonActive(int materialType);

private:
	void InitUI();
	void InitConnect();
};
