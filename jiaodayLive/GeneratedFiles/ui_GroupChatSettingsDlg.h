/********************************************************************************
** Form generated from reading UI file 'GroupChatSettingsDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GROUPCHATSETTINGSDLG_H
#define UI_GROUPCHATSETTINGSDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GroupChatSettingsDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout;
    QWidget *wgt_title;
    QHBoxLayout *horizontalLayout_2;
    QLabel *lbl_title;
    QPushButton *btn_close;
    QLabel *label;
    QTableWidget *tableWidget;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *btn_confirm;
    QPushButton *btn_cancel;

    void setupUi(QDialog *GroupChatSettingsDlg)
    {
        if (GroupChatSettingsDlg->objectName().isEmpty())
            GroupChatSettingsDlg->setObjectName(QString::fromUtf8("GroupChatSettingsDlg"));
        GroupChatSettingsDlg->resize(560, 430);
        GroupChatSettingsDlg->setMinimumSize(QSize(560, 430));
        GroupChatSettingsDlg->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}"));
        gridLayout = new QGridLayout(GroupChatSettingsDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(GroupChatSettingsDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#wgt_title{\n"
"background:#2F2F2F;\n"
"}\n"
"#label{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"background:transparent;\n"
"padding-left:39px;\n"
"}\n"
"QTableWidget{\n"
"border:none;\n"
"background:transparent;\n"
"padding-left:39px;\n"
"}\n"
"#btn_confirm{\n"
"background:transparent;\n"
"background-image: url(:/jiaodayLive/images/btn_confirm.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#btn_confirm:hover{\n"
"background-image: url(:/jiaodayLive/images/btn_confirm_hover.png);\n"
"}\n"
"#btn_confirm:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"#btn_cancel{\n"
"background:transparent;\n"
"background-image: url(:/jiaodayLive/images/btn_cancel.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#btn_cancel:hover{\n"
"background-image: url(:/jiaodayLive/images/btn_cancel_hover.png);\n"
"}\n"
"#btn_cancel:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));
        verticalLayout = new QVBoxLayout(wgt_main);
        verticalLayout->setSpacing(22);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(1, 1, 1, 20);
        wgt_title = new QWidget(wgt_main);
        wgt_title->setObjectName(QString::fromUtf8("wgt_title"));
        wgt_title->setMinimumSize(QSize(0, 34));
        wgt_title->setMaximumSize(QSize(16777215, 34));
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
        horizontalLayout_2 = new QHBoxLayout(wgt_title);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(18, 0, 9, 0);
        lbl_title = new QLabel(wgt_title);
        lbl_title->setObjectName(QString::fromUtf8("lbl_title"));

        horizontalLayout_2->addWidget(lbl_title);

        btn_close = new QPushButton(wgt_title);
        btn_close->setObjectName(QString::fromUtf8("btn_close"));
        btn_close->setMinimumSize(QSize(12, 13));
        btn_close->setMaximumSize(QSize(12, 13));

        horizontalLayout_2->addWidget(btn_close);


        verticalLayout->addWidget(wgt_title);

        label = new QLabel(wgt_main);
        label->setObjectName(QString::fromUtf8("label"));

        verticalLayout->addWidget(label);

        tableWidget = new QTableWidget(wgt_main);
        tableWidget->setObjectName(QString::fromUtf8("tableWidget"));
        tableWidget->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        tableWidget->setSelectionMode(QAbstractItemView::NoSelection);
        tableWidget->setShowGrid(false);
        tableWidget->horizontalHeader()->setVisible(false);
        tableWidget->verticalHeader()->setVisible(false);

        verticalLayout->addWidget(tableWidget);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(20);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(20, -1, 20, -1);
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        btn_confirm = new QPushButton(wgt_main);
        btn_confirm->setObjectName(QString::fromUtf8("btn_confirm"));
        btn_confirm->setMinimumSize(QSize(82, 26));
        btn_confirm->setMaximumSize(QSize(82, 26));

        horizontalLayout->addWidget(btn_confirm);

        btn_cancel = new QPushButton(wgt_main);
        btn_cancel->setObjectName(QString::fromUtf8("btn_cancel"));
        btn_cancel->setMinimumSize(QSize(82, 26));
        btn_cancel->setMaximumSize(QSize(82, 26));

        horizontalLayout->addWidget(btn_cancel);


        verticalLayout->addLayout(horizontalLayout);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(GroupChatSettingsDlg);

        QMetaObject::connectSlotsByName(GroupChatSettingsDlg);
    } // setupUi

    void retranslateUi(QDialog *GroupChatSettingsDlg)
    {
        GroupChatSettingsDlg->setWindowTitle(QCoreApplication::translate("GroupChatSettingsDlg", "GroupChatSettingsDlg", nullptr));
        lbl_title->setText(QCoreApplication::translate("GroupChatSettingsDlg", "\350\256\276\347\275\256\347\276\244\350\201\212", nullptr));
        btn_close->setText(QString());
        label->setText(QCoreApplication::translate("GroupChatSettingsDlg", "\350\257\267\351\200\211\346\213\251\351\273\230\350\256\244\347\276\244", nullptr));
        btn_confirm->setText(QString());
        btn_cancel->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class GroupChatSettingsDlg: public Ui_GroupChatSettingsDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GROUPCHATSETTINGSDLG_H
