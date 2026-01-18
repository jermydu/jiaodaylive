/********************************************************************************
** Form generated from reading UI file 'AddMediaSourceDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDMEDIASOURCEDLG_H
#define UI_ADDMEDIASOURCEDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "CustomLoopButton.h"

QT_BEGIN_NAMESPACE

class Ui_AddMediaSourceDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout;
    QWidget *wgt_top;
    QHBoxLayout *horizontalLayout;
    QLabel *label_title;
    QPushButton *button_close;
    QStackedWidget *wgt_middle;
    QWidget *page_addMedia;
    QGridLayout *gridLayout_2;
    QSpacerItem *verticalSpacer_2;
    QSpacerItem *horizontalSpacer;
    QVBoxLayout *verticalLayout_2;
    QPushButton *button_addMediaFirst;
    QLabel *label_tips;
    QSpacerItem *horizontalSpacer_2;
    QSpacerItem *verticalSpacer;
    QWidget *page_mediaList;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_playList;
    QPushButton *button_addMedia;
    QListWidget *listWidget_playList;
    QWidget *wgt_bottom;
    QVBoxLayout *verticalLayout_4;
    QSpacerItem *verticalSpacer_3;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_totalTime;
    QSlider *slider_play;
    QLabel *label_currTime;
    QHBoxLayout *horizontalLayout_5;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *button_last;
    QPushButton *button_next;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *button_sound;
    QSlider *slider_sound;
    CustomLoopButton *button_loop;

    void setupUi(QDialog *AddMediaSourceDlg)
    {
        if (AddMediaSourceDlg->objectName().isEmpty())
            AddMediaSourceDlg->setObjectName(QString::fromUtf8("AddMediaSourceDlg"));
        AddMediaSourceDlg->resize(560, 430);
        AddMediaSourceDlg->setMinimumSize(QSize(560, 430));
        AddMediaSourceDlg->setMaximumSize(QSize(560, 430));
        AddMediaSourceDlg->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}"));
        gridLayout = new QGridLayout(AddMediaSourceDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(AddMediaSourceDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#wgt_top{\n"
"background:#2F2F2F;\n"
"}\n"
"#wgt_middle{\n"
"background:#262626;\n"
"}\n"
"#wgt_bottom{\n"
"background:#262626;\n"
"border:1px solid #2F2F2F;\n"
"border-left:none;\n"
"border-right:none;\n"
"border-bottom:none;\n"
"}"));
        verticalLayout = new QVBoxLayout(wgt_main);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(1, 1, 1, 1);
        wgt_top = new QWidget(wgt_main);
        wgt_top->setObjectName(QString::fromUtf8("wgt_top"));
        wgt_top->setMinimumSize(QSize(0, 34));
        wgt_top->setMaximumSize(QSize(16777215, 34));
        wgt_top->setStyleSheet(QString::fromUtf8("#button_close{\n"
"background:transparent;\n"
"background-image: url(:/jiaodayLive/images/pb_close_pressed.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#button_close:hover{\n"
"background-image: url(:/jiaodayLive/images/pb_close_normal.png);\n"
"}\n"
"#button_close:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"QLabel{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:14px;\n"
"color:#1F99CD;\n"
"background:transparent;\n"
"}"));
        horizontalLayout = new QHBoxLayout(wgt_top);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setContentsMargins(11, 11, 11, 11);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(19, 0, -1, 0);
        label_title = new QLabel(wgt_top);
        label_title->setObjectName(QString::fromUtf8("label_title"));

        horizontalLayout->addWidget(label_title);

        button_close = new QPushButton(wgt_top);
        button_close->setObjectName(QString::fromUtf8("button_close"));
        button_close->setMinimumSize(QSize(12, 13));
        button_close->setMaximumSize(QSize(12, 13));

        horizontalLayout->addWidget(button_close);


        verticalLayout->addWidget(wgt_top);

        wgt_middle = new QStackedWidget(wgt_main);
        wgt_middle->setObjectName(QString::fromUtf8("wgt_middle"));
        wgt_middle->setStyleSheet(QString::fromUtf8("#page_addMedia,#page_mediaList{\n"
"background:#262626;\n"
"}\n"
"#listWidget_playList{\n"
"  background:transparent;\n"
"  outline:0px;\n"
"}\n"
"#listWidget_playList::item:selected{\n"
"background:#2F2F2F;\n"
"}\n"
"#listWidget_playList::item:hover{\n"
"background:#2F2F2F;\n"
"}\n"
""));
        page_addMedia = new QWidget();
        page_addMedia->setObjectName(QString::fromUtf8("page_addMedia"));
        page_addMedia->setStyleSheet(QString::fromUtf8("#label_tips{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"background:transparent;\n"
"}\n"
"#button_addMediaFirst{\n"
"background:transparent;\n"
"border-image: url(:/jiaodayLive/images/add_media_default.png);\n"
"}\n"
"#button_addMediaFirst:hover{\n"
"border-image: url(:/jiaodayLive/images/add_media_hover.png);\n"
"}\n"
"#button_addMediaFirst:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));
        gridLayout_2 = new QGridLayout(page_addMedia);
        gridLayout_2->setSpacing(6);
        gridLayout_2->setContentsMargins(11, 11, 11, 11);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        verticalSpacer_2 = new QSpacerItem(20, 150, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_2->addItem(verticalSpacer_2, 0, 1, 1, 1);

        horizontalSpacer = new QSpacerItem(176, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_2->addItem(horizontalSpacer, 1, 0, 1, 1);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(14);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        button_addMediaFirst = new QPushButton(page_addMedia);
        button_addMediaFirst->setObjectName(QString::fromUtf8("button_addMediaFirst"));
        button_addMediaFirst->setMinimumSize(QSize(120, 30));
        button_addMediaFirst->setMaximumSize(QSize(120, 30));

        verticalLayout_2->addWidget(button_addMediaFirst, 0, Qt::AlignHCenter);

        label_tips = new QLabel(page_addMedia);
        label_tips->setObjectName(QString::fromUtf8("label_tips"));

        verticalLayout_2->addWidget(label_tips);


        gridLayout_2->addLayout(verticalLayout_2, 1, 1, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(176, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_2->addItem(horizontalSpacer_2, 1, 2, 1, 1);

        verticalSpacer = new QSpacerItem(20, 150, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_2->addItem(verticalSpacer, 2, 1, 1, 1);

        wgt_middle->addWidget(page_addMedia);
        page_mediaList = new QWidget();
        page_mediaList->setObjectName(QString::fromUtf8("page_mediaList"));
        page_mediaList->setStyleSheet(QString::fromUtf8("QLabel,QPushButton{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"background:transparent;\n"
"}\n"
"#label_playList{\n"
"color:#999999;\n"
"}\n"
"#button_addMedia{\n"
"color:#1F99CD;\n"
"padding:0px;\n"
"}\n"
"#button_addMedia:hover{\n"
"color:#999999;\n"
"}\n"
"#listWidget_playList{\n"
"background:#262626;\n"
"border:none;\n"
"}"));
        verticalLayout_3 = new QVBoxLayout(page_mediaList);
        verticalLayout_3->setSpacing(10);
        verticalLayout_3->setContentsMargins(11, 11, 11, 11);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(40, 25, 40, 25);
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label_playList = new QLabel(page_mediaList);
        label_playList->setObjectName(QString::fromUtf8("label_playList"));

        horizontalLayout_2->addWidget(label_playList);

        button_addMedia = new QPushButton(page_mediaList);
        button_addMedia->setObjectName(QString::fromUtf8("button_addMedia"));
        button_addMedia->setMinimumSize(QSize(70, 26));
        button_addMedia->setMaximumSize(QSize(70, 26));

        horizontalLayout_2->addWidget(button_addMedia);


        verticalLayout_3->addLayout(horizontalLayout_2);

        listWidget_playList = new QListWidget(page_mediaList);
        listWidget_playList->setObjectName(QString::fromUtf8("listWidget_playList"));
        listWidget_playList->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);

        verticalLayout_3->addWidget(listWidget_playList);

        wgt_middle->addWidget(page_mediaList);

        verticalLayout->addWidget(wgt_middle);

        wgt_bottom = new QWidget(wgt_main);
        wgt_bottom->setObjectName(QString::fromUtf8("wgt_bottom"));
        wgt_bottom->setMinimumSize(QSize(0, 90));
        wgt_bottom->setMaximumSize(QSize(16777215, 90));
        wgt_bottom->setStyleSheet(QString::fromUtf8("QLabel,QPushButton{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"background:transparent;\n"
"}\n"
"#button_last{\n"
"border-image: url(:/jiaodayLive/images/last_default.png);\n"
"}\n"
"#button_last:hover{\n"
"border-image: url(:/jiaodayLive/images/last_hover.png);\n"
"}\n"
"#button_last:disable{\n"
"border-image: url(:/jiaodayLive/images/last_disabled.png);\n"
"}\n"
"#button_last:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"#button_next{\n"
"border-image: url(:/jiaodayLive/images/next_default.png);\n"
"}\n"
"#button_next:hover{\n"
"border-image: url(:/jiaodayLive/images/next_hover.png);\n"
"}\n"
"#button_next:disable{\n"
"border-image: url(:/jiaodayLive/images/next_disabled.png);\n"
"}\n"
"#button_next:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"#button_sound{\n"
"border-image: url(:/jiaodayLive/images/live_tool_icon_the horn_normal.png);\n"
"}\n"
"#button_sound:hover{\n"
"border-image: url(:/jiaodayLive/images/live_tool_icon_th"
                        "e horn_hover.png);\n"
"}\n"
"#button_sound:checked{\n"
"border-image: url(:/jiaodayLive/images/live_tool_icon_mute_normal.png);\n"
"}\n"
"#button_sound:checked:hover{\n"
"border-image: url(:/jiaodayLive/images/live_tool_icon_mute_hover.png);\n"
"}\n"
"QSlider{\n"
"background:transparent;\n"
"}"));
        verticalLayout_4 = new QVBoxLayout(wgt_bottom);
        verticalLayout_4->setSpacing(6);
        verticalLayout_4->setContentsMargins(11, 11, 11, 11);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        verticalLayout_4->setContentsMargins(29, 0, 29, 12);
        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_4->addItem(verticalSpacer_3);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        label_totalTime = new QLabel(wgt_bottom);
        label_totalTime->setObjectName(QString::fromUtf8("label_totalTime"));

        horizontalLayout_3->addWidget(label_totalTime);

        slider_play = new QSlider(wgt_bottom);
        slider_play->setObjectName(QString::fromUtf8("slider_play"));
        slider_play->setMinimumSize(QSize(390, 0));
        slider_play->setMaximumSize(QSize(390, 16777215));
        slider_play->setMaximum(999);
        slider_play->setOrientation(Qt::Horizontal);

        horizontalLayout_3->addWidget(slider_play);

        label_currTime = new QLabel(wgt_bottom);
        label_currTime->setObjectName(QString::fromUtf8("label_currTime"));
        label_currTime->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        horizontalLayout_3->addWidget(label_currTime);


        verticalLayout_4->addLayout(horizontalLayout_3);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setSpacing(11);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(20);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        button_last = new QPushButton(wgt_bottom);
        button_last->setObjectName(QString::fromUtf8("button_last"));
        button_last->setMinimumSize(QSize(9, 12));
        button_last->setMaximumSize(QSize(9, 12));

        horizontalLayout_4->addWidget(button_last);

        button_next = new QPushButton(wgt_bottom);
        button_next->setObjectName(QString::fromUtf8("button_next"));
        button_next->setMinimumSize(QSize(9, 12));
        button_next->setMaximumSize(QSize(9, 12));

        horizontalLayout_4->addWidget(button_next);


        horizontalLayout_5->addLayout(horizontalLayout_4);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_3);

        button_sound = new QPushButton(wgt_bottom);
        button_sound->setObjectName(QString::fromUtf8("button_sound"));
        button_sound->setMinimumSize(QSize(13, 11));
        button_sound->setMaximumSize(QSize(13, 11));
        button_sound->setCheckable(true);
        button_sound->setChecked(false);

        horizontalLayout_5->addWidget(button_sound);

        slider_sound = new QSlider(wgt_bottom);
        slider_sound->setObjectName(QString::fromUtf8("slider_sound"));
        slider_sound->setMinimumSize(QSize(88, 0));
        slider_sound->setMaximumSize(QSize(88, 16777215));
        slider_sound->setOrientation(Qt::Horizontal);

        horizontalLayout_5->addWidget(slider_sound);

        button_loop = new CustomLoopButton(wgt_bottom);
        button_loop->setObjectName(QString::fromUtf8("button_loop"));
        button_loop->setMinimumSize(QSize(60, 20));
        button_loop->setMaximumSize(QSize(60, 20));

        horizontalLayout_5->addWidget(button_loop);


        verticalLayout_4->addLayout(horizontalLayout_5);


        verticalLayout->addWidget(wgt_bottom);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(AddMediaSourceDlg);

        wgt_middle->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(AddMediaSourceDlg);
    } // setupUi

    void retranslateUi(QDialog *AddMediaSourceDlg)
    {
        AddMediaSourceDlg->setWindowTitle(QCoreApplication::translate("AddMediaSourceDlg", "AddMediaSourceDlg", nullptr));
        label_title->setText(QCoreApplication::translate("AddMediaSourceDlg", "\346\267\273\345\212\240\350\247\206\351\242\221", nullptr));
        button_close->setText(QString());
        button_addMediaFirst->setText(QString());
        label_tips->setText(QCoreApplication::translate("AddMediaSourceDlg", "\347\263\273\347\273\237\350\207\252\345\212\250\345\274\200\345\220\257\345\210\227\350\241\250\345\276\252\347\216\257\346\222\255\346\224\276\345\212\237\350\203\275", nullptr));
        label_playList->setText(QCoreApplication::translate("AddMediaSourceDlg", "\346\222\255\346\224\276\345\210\227\350\241\250", nullptr));
        button_addMedia->setText(QCoreApplication::translate("AddMediaSourceDlg", "+ \346\267\273\345\212\240\350\247\206\351\242\221", nullptr));
        label_totalTime->setText(QCoreApplication::translate("AddMediaSourceDlg", "00:00:00", nullptr));
        label_currTime->setText(QCoreApplication::translate("AddMediaSourceDlg", "00:00:00", nullptr));
        button_last->setText(QString());
        button_next->setText(QString());
        button_sound->setText(QString());
        button_loop->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class AddMediaSourceDlg: public Ui_AddMediaSourceDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDMEDIASOURCEDLG_H
