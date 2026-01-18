/********************************************************************************
** Form generated from reading UI file 'jiaodayLiveAboutDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_JIAODAYLIVEABOUTDLG_H
#define UI_JIAODAYLIVEABOUTDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_jiaodayLiveAboutDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout;
    QWidget *wgt_title;
    QHBoxLayout *horizontalLayout_3;
    QLabel *lbl_title;
    QPushButton *btn_close;
    QHBoxLayout *horizontalLayout;
    QLabel *lbl_version;
    QPushButton *btn_checkUpdate;
    QLabel *lbl_tips;
    QLabel *label;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *btn_confirm;
    QSpacerItem *horizontalSpacer_3;

    void setupUi(QDialog *jiaodayLiveAboutDlg)
    {
        if (jiaodayLiveAboutDlg->objectName().isEmpty())
            jiaodayLiveAboutDlg->setObjectName(QString::fromUtf8("jiaodayLiveAboutDlg"));
        jiaodayLiveAboutDlg->resize(360, 200);
        jiaodayLiveAboutDlg->setMinimumSize(QSize(360, 200));
        jiaodayLiveAboutDlg->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}"));
        gridLayout = new QGridLayout(jiaodayLiveAboutDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(jiaodayLiveAboutDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#wgt_title{\n"
"background:#2F2F2F;\n"
"}\n"
"QLabel{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"background:transparent;\n"
"}\n"
"#btn_checkUpdate{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#1F99CD;\n"
"background:#2F2F2F;\n"
"border-radius:2px;\n"
"padding-left:0px;\n"
"padding-right:0px;\n"
"}\n"
"#btn_checkUpdate:hover,#btn_checkUpdate:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"#label{\n"
"padding-left:28px;\n"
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
"}"));
        verticalLayout = new QVBoxLayout(wgt_main);
        verticalLayout->setSpacing(20);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(1, 1, 1, 20);
        wgt_title = new QWidget(wgt_main);
        wgt_title->setObjectName(QString::fromUtf8("wgt_title"));
        wgt_title->setMinimumSize(QSize(0, 34));
        wgt_title->setMaximumSize(QSize(16777215, 34));
        wgt_title->setStyleSheet(QString::fromUtf8("#lbl_title{\n"
"color:#1F99CD;\n"
"font-size:14px;\n"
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
        horizontalLayout_3 = new QHBoxLayout(wgt_title);
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(18, 0, 9, 0);
        lbl_title = new QLabel(wgt_title);
        lbl_title->setObjectName(QString::fromUtf8("lbl_title"));

        horizontalLayout_3->addWidget(lbl_title);

        btn_close = new QPushButton(wgt_title);
        btn_close->setObjectName(QString::fromUtf8("btn_close"));
        btn_close->setMinimumSize(QSize(12, 13));
        btn_close->setMaximumSize(QSize(12, 13));

        horizontalLayout_3->addWidget(btn_close);


        verticalLayout->addWidget(wgt_title);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(9);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(30, -1, -1, -1);
        lbl_version = new QLabel(wgt_main);
        lbl_version->setObjectName(QString::fromUtf8("lbl_version"));

        horizontalLayout->addWidget(lbl_version);

        btn_checkUpdate = new QPushButton(wgt_main);
        btn_checkUpdate->setObjectName(QString::fromUtf8("btn_checkUpdate"));
        btn_checkUpdate->setMinimumSize(QSize(60, 20));
        btn_checkUpdate->setMaximumSize(QSize(60, 20));

        horizontalLayout->addWidget(btn_checkUpdate);

        lbl_tips = new QLabel(wgt_main);
        lbl_tips->setObjectName(QString::fromUtf8("lbl_tips"));

        horizontalLayout->addWidget(lbl_tips);


        verticalLayout->addLayout(horizontalLayout);

        label = new QLabel(wgt_main);
        label->setObjectName(QString::fromUtf8("label"));

        verticalLayout->addWidget(label);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);

        btn_confirm = new QPushButton(wgt_main);
        btn_confirm->setObjectName(QString::fromUtf8("btn_confirm"));
        btn_confirm->setMinimumSize(QSize(82, 26));
        btn_confirm->setMaximumSize(QSize(82, 26));

        horizontalLayout_2->addWidget(btn_confirm);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_3);


        verticalLayout->addLayout(horizontalLayout_2);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(jiaodayLiveAboutDlg);

        QMetaObject::connectSlotsByName(jiaodayLiveAboutDlg);
    } // setupUi

    void retranslateUi(QDialog *jiaodayLiveAboutDlg)
    {
        jiaodayLiveAboutDlg->setWindowTitle(QCoreApplication::translate("jiaodayLiveAboutDlg", "jiaodayLiveAboutDlg", nullptr));
        lbl_title->setText(QCoreApplication::translate("jiaodayLiveAboutDlg", "\345\205\263\344\272\216\347\204\246\347\202\271\347\233\264\346\222\255", nullptr));
        btn_close->setText(QString());
        lbl_version->setText(QCoreApplication::translate("jiaodayLiveAboutDlg", "\347\204\246\347\202\271\347\233\264\346\222\255V1.0.0\347\211\210\346\234\254", nullptr));
        btn_checkUpdate->setText(QCoreApplication::translate("jiaodayLiveAboutDlg", "\346\243\200\346\237\245\346\233\264\346\226\260", nullptr));
        lbl_tips->setText(QCoreApplication::translate("jiaodayLiveAboutDlg", "\345\267\262\346\230\257\346\234\200\346\226\260\347\211\210\346\234\254", nullptr));
        label->setText(QCoreApplication::translate("jiaodayLiveAboutDlg", "\346\234\211\344\273\273\344\275\225\347\226\221\351\227\256\357\274\214\350\257\267\350\201\224\347\263\273\345\256\242\346\234\215", nullptr));
        btn_confirm->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class jiaodayLiveAboutDlg: public Ui_jiaodayLiveAboutDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_JIAODAYLIVEABOUTDLG_H
