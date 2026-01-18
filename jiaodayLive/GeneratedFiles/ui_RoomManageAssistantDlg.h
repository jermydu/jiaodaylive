/********************************************************************************
** Form generated from reading UI file 'RoomManageAssistantDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ROOMMANAGEASSISTANTDLG_H
#define UI_ROOMMANAGEASSISTANTDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "ForbiddenRecordTableView.h"
#include "RoomManageTableView.h"

QT_BEGIN_NAMESPACE

class Ui_RoomManageAssistantDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout;
    QWidget *wgt_title;
    QHBoxLayout *horizontalLayout;
    QLabel *lbl_title;
    QPushButton *btn_close;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *btn_forbiddenRecord;
    QPushButton *btn_roomManage;
    QStackedWidget *stackedWidget;
    QWidget *page_forbiddenRecord;
    QGridLayout *gridLayout_2;
    ForbiddenRecordTableView *forbiddenRecordTableView;
    QWidget *page_roomManage;
    QGridLayout *gridLayout_3;
    RoomManageTableView *roomManageTableView;

    void setupUi(QDialog *RoomManageAssistantDlg)
    {
        if (RoomManageAssistantDlg->objectName().isEmpty())
            RoomManageAssistantDlg->setObjectName(QString::fromUtf8("RoomManageAssistantDlg"));
        RoomManageAssistantDlg->resize(560, 430);
        RoomManageAssistantDlg->setMinimumSize(QSize(560, 430));
        gridLayout = new QGridLayout(RoomManageAssistantDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(RoomManageAssistantDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}\n"
"#wgt_title{\n"
"background:#2F2F2F;\n"
"}\n"
"#btn_forbiddenRecord,#btn_roomManage{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"background:#202020;\n"
"border:none;\n"
"}\n"
"#btn_forbiddenRecord::checked,#btn_roomManage:checked{\n"
"background:#262626;\n"
"color:#1F99CD;\n"
"}\n"
"#page_forbiddenRecord,#page_roomManage{\n"
"background:#262626;\n"
"}"));
        verticalLayout = new QVBoxLayout(wgt_main);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(1, 1, 1, 1);
        wgt_title = new QWidget(wgt_main);
        wgt_title->setObjectName(QString::fromUtf8("wgt_title"));
        wgt_title->setMinimumSize(QSize(0, 34));
        wgt_title->setStyleSheet(QString::fromUtf8("#lbl_title{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:14px;\n"
"color:#1F99CD;\n"
"background:transparent;\n"
"}\n"
"#btn_close{\n"
"background:transparent;\n"
"background-image: url(:/jiaodayLive/images/pb_close_pressed.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#btn_close:hover{\n"
"background-image: url(:/jiaodayLive/images/pb_close_normal.png);\n"
"}\n"
"#btn_close:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));
        horizontalLayout = new QHBoxLayout(wgt_title);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setContentsMargins(11, 11, 11, 11);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(16, 0, 9, 0);
        lbl_title = new QLabel(wgt_title);
        lbl_title->setObjectName(QString::fromUtf8("lbl_title"));

        horizontalLayout->addWidget(lbl_title);

        btn_close = new QPushButton(wgt_title);
        btn_close->setObjectName(QString::fromUtf8("btn_close"));
        btn_close->setMinimumSize(QSize(12, 13));
        btn_close->setMaximumSize(QSize(12, 13));

        horizontalLayout->addWidget(btn_close);


        verticalLayout->addWidget(wgt_title);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        btn_forbiddenRecord = new QPushButton(wgt_main);
        btn_forbiddenRecord->setObjectName(QString::fromUtf8("btn_forbiddenRecord"));
        btn_forbiddenRecord->setMinimumSize(QSize(0, 34));
        btn_forbiddenRecord->setCheckable(true);
        btn_forbiddenRecord->setChecked(true);
        btn_forbiddenRecord->setAutoExclusive(true);

        horizontalLayout_2->addWidget(btn_forbiddenRecord);

        btn_roomManage = new QPushButton(wgt_main);
        btn_roomManage->setObjectName(QString::fromUtf8("btn_roomManage"));
        btn_roomManage->setMinimumSize(QSize(0, 34));
        btn_roomManage->setCheckable(true);
        btn_roomManage->setAutoExclusive(true);

        horizontalLayout_2->addWidget(btn_roomManage);

        horizontalLayout_2->setStretch(0, 1);
        horizontalLayout_2->setStretch(1, 1);

        verticalLayout->addLayout(horizontalLayout_2);

        stackedWidget = new QStackedWidget(wgt_main);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        stackedWidget->setStyleSheet(QString::fromUtf8("QTableView{\n"
"border:none;\n"
"background:#262626;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#777777;\n"
"}\n"
"QHeaderView{\n"
"background:transparent;\n"
"}\n"
"QHeaderView::section{\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:14px;\n"
"color:#777777;\n"
"border-top:1px solid rgb(88, 87, 88);\n"
"border-bottom:1px solid rgb(88, 87, 88);\n"
"border-right:1px solid rgb(88, 87, 88);\n"
"border-radius:0px;\n"
"}\n"
"QHeaderView::section:first{\n"
"border-left:1px solid rgb(88, 87, 88);\n"
"}"));
        page_forbiddenRecord = new QWidget();
        page_forbiddenRecord->setObjectName(QString::fromUtf8("page_forbiddenRecord"));
        gridLayout_2 = new QGridLayout(page_forbiddenRecord);
        gridLayout_2->setSpacing(0);
        gridLayout_2->setContentsMargins(11, 11, 11, 11);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setContentsMargins(12, 9, 12, 9);
        forbiddenRecordTableView = new ForbiddenRecordTableView(page_forbiddenRecord);
        forbiddenRecordTableView->setObjectName(QString::fromUtf8("forbiddenRecordTableView"));
        forbiddenRecordTableView->setMinimumSize(QSize(520, 0));
        forbiddenRecordTableView->setMaximumSize(QSize(520, 16777215));

        gridLayout_2->addWidget(forbiddenRecordTableView, 0, 0, 1, 1);

        stackedWidget->addWidget(page_forbiddenRecord);
        page_roomManage = new QWidget();
        page_roomManage->setObjectName(QString::fromUtf8("page_roomManage"));
        gridLayout_3 = new QGridLayout(page_roomManage);
        gridLayout_3->setSpacing(0);
        gridLayout_3->setContentsMargins(11, 11, 11, 11);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        gridLayout_3->setContentsMargins(12, -1, 12, -1);
        roomManageTableView = new RoomManageTableView(page_roomManage);
        roomManageTableView->setObjectName(QString::fromUtf8("roomManageTableView"));

        gridLayout_3->addWidget(roomManageTableView, 0, 0, 1, 1);

        stackedWidget->addWidget(page_roomManage);

        verticalLayout->addWidget(stackedWidget);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(RoomManageAssistantDlg);

        QMetaObject::connectSlotsByName(RoomManageAssistantDlg);
    } // setupUi

    void retranslateUi(QDialog *RoomManageAssistantDlg)
    {
        RoomManageAssistantDlg->setWindowTitle(QCoreApplication::translate("RoomManageAssistantDlg", "RoomManageAssistantDlg", nullptr));
        lbl_title->setText(QCoreApplication::translate("RoomManageAssistantDlg", "\346\210\277\347\256\241\345\212\251\346\211\213", nullptr));
        btn_close->setText(QString());
        btn_forbiddenRecord->setText(QCoreApplication::translate("RoomManageAssistantDlg", "\347\246\201\350\250\200\350\256\260\345\275\225", nullptr));
        btn_roomManage->setText(QCoreApplication::translate("RoomManageAssistantDlg", "\346\210\277\347\256\241\347\256\241\347\220\206", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RoomManageAssistantDlg: public Ui_RoomManageAssistantDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ROOMMANAGEASSISTANTDLG_H
