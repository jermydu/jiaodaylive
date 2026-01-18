#include "CUniversalSW.h"
#include "CLiveContentSelectionDlg.h"
#include <qpushbutton.h>
#include "CTableViewImpl.h"
#include <QTableView>
//#include "CController.h"
#include "CCompetitionButton.h"
#include "CGeneralData.h"

CUniversalSW::CUniversalSW(QWidget* parent)
	: QStackedWidget(parent)
	, m_bNeedLoad(false)
{
	ui.setupUi(this);

	QString qsStyleSheet = "QPushButton {"
		"font-size:12px;"
		//"font-family:Source Han Sans CN;"
		"font-weight:400;"
		"padding:0px; "
		"color:rgba(153, 153, 153, 1);"
		"border-radius:2px;"
		"background-color: rgb(47, 47, 47, 255);"		// 注意	
		//"background-color: rgb(255, 0, 0, 255);"		// 注意	
		"}"
		"QPushButton:hover {"
		"color:rgba(74,177,52,1);"
		"}"
		"QPushButton:pressed {"
		"color:rgba(74,177,52,1);"
		"}";

	ui.wd_football_category_page->setStyleSheet(qsStyleSheet);

	//QList<QString> obLCompetition;
	//obLCompetition.push_back(QString::fromLocal8Bit("英超"));
	//obLCompetition.push_back(QString::fromLocal8Bit("西甲"));
	//obLCompetition.push_back(QString::fromLocal8Bit("德甲"));
	//obLCompetition.push_back(QString::fromLocal8Bit("意甲"));
	//obLCompetition.push_back(QString::fromLocal8Bit("法甲"));
	//obLCompetition.push_back(QString::fromLocal8Bit("葡超"));
	//obLCompetition.push_back(QString::fromLocal8Bit("欧冠"));
	//obLCompetition.push_back(QString::fromLocal8Bit("欧联杯"));
	//obLCompetition.push_back(QString::fromLocal8Bit("国王杯"));

	//int nRowSeq, nColumnSeq;

	//for (int i = 0; i < obLCompetition.size(); i++)
	//{
	//	nRowSeq = i / 6;
	//	nColumnSeq = i % 6;

	//	QPushButton *button = new QPushButton(ui.wd_football_category_page);
	//	button->setMinimumSize(QSize(93, 26));
	//	button->setMaximumSize(QSize(93, 26));
	//	button->setText(obLCompetition[i]);
	//	ui.gridLayout->addWidget(button, nRowSeq, nColumnSeq);
	//	connect(button, SIGNAL(clicked()), this, SLOT(slotMatchesSelection()));
	//}

	m_pTableView = new CTableViewImpl(this);
	QTableView* pTableView = m_pTableView->currentTableView();
	ui.verticalLayout_A->addWidget(pTableView);

	//ST_COMPETITION_INFO stCompetitionInfo;
	//stCompetitionInfo.qsDateTime = "2019/8/30 21:00";
	//stCompetitionInfo.qsType = QString::fromLocal8Bit("英超");
	//stCompetitionInfo.qsContent = QString::fromLocal8Bit("曼城 vs 斯托克城");

	//QList<ST_COMPETITION_INFO> obLDataItemList;
	//obLDataItemList.push_back(stCompetitionInfo);
	//obLDataItemList.push_back(stCompetitionInfo);
	//obLDataItemList.push_back(stCompetitionInfo);
	//obLDataItemList.push_back(stCompetitionInfo);

	//ui.tv_live_schedule_data->ResetData(obLDataItemList);

	//ui.tv_live_schedule_data->setStyleSheet("QTableView {"
	//	"border-width: 0px 0px 0px 0px; "							// QTableView边框
	//	"border-color: rgb(0, 0, 255);"
	//	"border-style: solid;"
	//	"gridline-color:rgb(47, 47, 47, 1);"
	//	"font-size:12px;"
	//	//"font-family:Source Han Sans CN;"
	//	"font-weight:400;"
	//	"color:rgba(153, 153, 153, 1);"
	//	"}"
	//);

	pTableView->setStyleSheet("QTableView {"
		"border-width: 0px 0px 0px 0px; "							// QTableView边框
		"border-color: rgb(0, 0, 255);"
		"border-style: solid;"
		"gridline-color:rgb(47, 47, 47, 1);"
		"font-size:12px;"
		//"font-family:Source Han Sans CN;"
		"font-weight:400;"
		"color:rgba(153, 153, 153, 1);"
		"}"
	);

	//m_pTableView->ResetData(obLDataItemList);

	connect(ui.pb_go_back, SIGNAL(clicked()), this, SLOT(slotGoBackCompetitionPage()));
	//connect(m_pTableView, &CTableViewImpl::signalConfirmChoice, this, &CUniversalSW::slotConfirmChoice);
	connect(m_pTableView, &CTableViewImpl::signalItemSelection, this, &CUniversalSW::slotItemSelection);
	//connect(CTaskNotification::GetInstance(), &CTaskNotification::signalAcquireCompetitionList, this, &CUniversalSW::slotAcquireCompetitionList);
	//connect(CTaskNotification::GetInstance(), &CTaskNotification::signalAcquireMatchList, this, &CUniversalSW::slotAcquireMatchList);

	ui.scrollArea->setStyleSheet("QScrollBar {width: 4px; padding-top: 0px}"
		"QScrollBar::handle {width: 4px; border-radius: 2px; margin: 0px; border-width: 0px;}");
	ui.scrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
}

CUniversalSW::~CUniversalSW()
{
}

void CUniversalSW::slotModuleSwitch(int nModuleType)
{
	if (nModuleType != m_nModuleID)
	{
		return;
	}

	if (m_bNeedLoad == false)
	{
		m_bNeedLoad = true;
		//CController::GetInstance().AcquireCompetitionList(m_nCategoryID, this);
	}
}

void CUniversalSW::slotAcquireCompetitionList(int nStateCode, const QString& qsMsg, QList<ST_COMPETITION_INFO> obLCompetitionList, const void* userData)
{
	//if (nStateCode == 200)
	//{
	//	int nRowSeq, nColumnSeq;

	//	for (int i = 0; i < g_dataCentre.m_obLCompetitionList.size(); i++)
	//	{
	//		nRowSeq = i / 6;
	//		nColumnSeq = i % 6;

	//		QPushButton *button = new QPushButton(ui.wd_football_category_page);
	//		button->setMinimumSize(QSize(93, 26));
	//		button->setMaximumSize(QSize(93, 26));
	//		button->setText(g_dataCentre.m_obLCompetitionList[i]);
	//		ui.gridLayout->addWidget(button, nRowSeq, nColumnSeq);
	//		connect(button, SIGNAL(clicked()), this, SLOT(slotMatchesSelection()));
	//	}
	//}

	if (userData != this)
	{
		return;
	}

	if (nStateCode == 200)
	{
		int nRowSeq, nColumnSeq;

		for (int i = 0; i < obLCompetitionList.size(); i++)
		{
			nRowSeq = i / 6;
			nColumnSeq = i % 6;

			CCompetitionButton* button = new CCompetitionButton(ui.wd_football_category_page);
			button->setMinimumSize(QSize(93, 26));
			button->setMaximumSize(QSize(93, 26));
			button->setText(obLCompetitionList[i].qsCompetitionName);
			button->SetUserData(obLCompetitionList[i].nCompetitionID);
			ui.gridLayout->addWidget(button, nRowSeq, nColumnSeq);
			connect(button, SIGNAL(clicked()), this, SLOT(slotMatchesSelection()));
		}
	}
}

void CUniversalSW::slotMatchesSelection()
{
	CCompetitionButton* button = (CCompetitionButton*)this->sender();
	int nCompetitionID = button->GetUserID();

	if (m_nCategoryID == SYNTHESIS_TYPE)
	{
		ST_MATCH_INFO stMatchInfo;
		stMatchInfo.qsCompetitionName = button->text();
		//stMatchInfo.qsCompetitionName = QString::fromLocal8Bit("综合-") + stMatchInfo.qsCompetitionName;
		stMatchInfo.qsCompetitionName = QString("%1-%2").arg(m_qsCategoryName).arg(stMatchInfo.qsCompetitionName);
		stMatchInfo.nCategoryID = m_nCategoryID;
		stMatchInfo.nMatchID = nCompetitionID;

		emit signalItemSelection(stMatchInfo);
	}
	else
	{
		//CController::GetInstance().AcquireMatchList(m_nCategoryID, nCompetitionID, this);
		this->setCurrentIndex(kMatchesPage);
	}
}

void CUniversalSW::slotGoBackCompetitionPage()
{
	this->setCurrentIndex(kCategoryPage);
}

void CUniversalSW::slotAcquireMatchList(int nStateCode, const QString& qsMsg, QList<ST_MATCH_INFO> obLMatchList, const void* userData)
{
	if (userData != this)
	{
		return;
	}

	if (nStateCode == 200)
	{
		m_pTableView->ResetData(obLMatchList);
	}

}

void CUniversalSW::slotConfirmChoice(int nMatchID)
{

}

void CUniversalSW::slotItemSelection(ST_MATCH_INFO& stMatchInfo)
{
	//stMatchInfo.qsCompetitionName = QString::fromLocal8Bit("足球-") + stMatchInfo.qsCompetitionName;
	stMatchInfo.qsCompetitionName = QString("%1-%2").arg(m_qsCategoryName).arg(stMatchInfo.qsCompetitionName);
	emit signalItemSelection(stMatchInfo);

	qDebug("test signal-slot mechanism\n");
}