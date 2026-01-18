/********************************************************************************
** Form generated from reading UI file 'CUniversalPromptDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CUNIVERSALPROMPTDLG_H
#define UI_CUNIVERSALPROMPTDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include "ccustomheadbar.h"

QT_BEGIN_NAMESPACE

class Ui_CUniversalPromptDlg
{
public:
    QVBoxLayout *verticalLayout;
    CCustomHeadBar *chb_head_bar;
    QHBoxLayout *horizontalLayout_3;
    QLabel *lb_title;
    QSpacerItem *horizontalSpacer;
    QPushButton *pb_close;
    QHBoxLayout *horizontalLayout_2;
    QLabel *lb_prompt_msg;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *pb_ok;
    QSpacerItem *horizontalSpacer_2;

    void setupUi(QDialog *CUniversalPromptDlg)
    {
        if (CUniversalPromptDlg->objectName().isEmpty())
            CUniversalPromptDlg->setObjectName(QString::fromUtf8("CUniversalPromptDlg"));
        CUniversalPromptDlg->resize(360, 200);
        CUniversalPromptDlg->setMinimumSize(QSize(360, 200));
        CUniversalPromptDlg->setMaximumSize(QSize(360, 200));
        verticalLayout = new QVBoxLayout(CUniversalPromptDlg);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(1, 1, 1, 0);
        chb_head_bar = new CCustomHeadBar(CUniversalPromptDlg);
        chb_head_bar->setObjectName(QString::fromUtf8("chb_head_bar"));
        chb_head_bar->setMinimumSize(QSize(0, 34));
        chb_head_bar->setMaximumSize(QSize(16777215, 34));
        chb_head_bar->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);"));
        horizontalLayout_3 = new QHBoxLayout(chb_head_bar);
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(20, 0, 10, 0);
        lb_title = new QLabel(chb_head_bar);
        lb_title->setObjectName(QString::fromUtf8("lb_title"));
        lb_title->setMinimumSize(QSize(60, 14));
        lb_title->setMaximumSize(QSize(60, 14));
        lb_title->setStyleSheet(QString::fromUtf8("font-size:14px;\n"
"background-color: transparent;\n"
"font-weight:400;\n"
"color:rgba(74,177,52,1);"));

        horizontalLayout_3->addWidget(lb_title);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);

        pb_close = new QPushButton(chb_head_bar);
        pb_close->setObjectName(QString::fromUtf8("pb_close"));
        pb_close->setMinimumSize(QSize(11, 12));
        pb_close->setMaximumSize(QSize(11, 12));
        pb_close->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"padding: 0px;\n"
"border: noborder;\n"
"border-radius: 0px;\n"
"background-image: url(:/jiaodayLive/images/close_normal.png);\n"
"}\n"
"QPushButton:hover {\n"
"background-image: url(:/jiaodayLive/images/close_pressed.png);\n"
"}\n"
"QPushButton:pressed {\n"
"background-image: url(:/jiaodayLive/images/close_pressed.png);\n"
"}"));

        horizontalLayout_3->addWidget(pb_close);


        verticalLayout->addWidget(chb_head_bar);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(30, 30, 30, -1);
        lb_prompt_msg = new QLabel(CUniversalPromptDlg);
        lb_prompt_msg->setObjectName(QString::fromUtf8("lb_prompt_msg"));
        lb_prompt_msg->setStyleSheet(QString::fromUtf8("font-size:14px;\n"
"background-color: rgba(38, 38, 38, 1);\n"
"font-weight:400;\n"
"color:rgba(220,220,220,1);"));
        lb_prompt_msg->setWordWrap(true);

        horizontalLayout_2->addWidget(lb_prompt_msg, 0, Qt::AlignTop);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(20);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(-1, -1, 20, 20);
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);

        pb_ok = new QPushButton(CUniversalPromptDlg);
        pb_ok->setObjectName(QString::fromUtf8("pb_ok"));
        pb_ok->setMinimumSize(QSize(80, 24));
        pb_ok->setMaximumSize(QSize(80, 24));
        pb_ok->setStyleSheet(QString::fromUtf8("background:qlineargradient(x1:0, y1:0, x2:1, y2:0, stop:0 rgba(74,177,52,1), stop:1 rgba(115,194,14,1));\n"
"border-radius:12px;\n"
"font-size:12px;\n"
"font-weight:400;\n"
"color:rgba(255,255,255,1);\n"
"padding:0px;"));

        horizontalLayout->addWidget(pb_ok);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout);

        verticalLayout->setStretch(1, 2);

        retranslateUi(CUniversalPromptDlg);

        QMetaObject::connectSlotsByName(CUniversalPromptDlg);
    } // setupUi

    void retranslateUi(QDialog *CUniversalPromptDlg)
    {
        CUniversalPromptDlg->setWindowTitle(QCoreApplication::translate("CUniversalPromptDlg", "\346\217\220\347\244\272\344\277\241\346\201\257", nullptr));
        lb_title->setText(QCoreApplication::translate("CUniversalPromptDlg", "\346\217\220\347\244\272", nullptr));
        pb_close->setText(QString());
        lb_prompt_msg->setText(QCoreApplication::translate("CUniversalPromptDlg", "\346\217\220\347\244\272\344\277\241\346\201\257", nullptr));
        pb_ok->setText(QCoreApplication::translate("CUniversalPromptDlg", "\347\241\256\345\256\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CUniversalPromptDlg: public Ui_CUniversalPromptDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CUNIVERSALPROMPTDLG_H
