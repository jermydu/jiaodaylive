#pragma once
#include <QListWidget>
class LiveToolListWidget : public QListWidget
{
	Q_OBJECT

public:
	LiveToolListWidget(QWidget* parent);
	~LiveToolListWidget();

Q_SIGNALS:
	void onSigClickLiveToolOfBattle();
	void onSigClickLiveToolOfAgora();

private Q_SLOTS:
	void onCustomLiveToolButtonActive(int materialType);

private:
	void InitUI();
};
