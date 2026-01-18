/********************************************************************************
** Form generated from reading UI file 'SettingsIniDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SETTINGSINIDLG_H
#define UI_SETTINGSINIDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "HotKeyInputLineEdit.h"
#include "UploadImgComponent.h"

QT_BEGIN_NAMESPACE

class Ui_SettingsIniDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout;
    QWidget *wgt_top;
    QHBoxLayout *horizontalLayout_2;
    QLabel *lbl_title;
    QPushButton *btn_close;
    QHBoxLayout *horizontalLayout;
    QWidget *wgt_left;
    QVBoxLayout *verticalLayout_2;
    QPushButton *btn_live_room;
    QPushButton *btn_live_quality;
    QPushButton *btn_live_content;
    QPushButton *btn_live_voice;
    QPushButton *btn_live_hotKey;
    QPushButton *btn_live_dir;
    QPushButton *btn_live_other;
    QSpacerItem *verticalSpacer;
    QStackedWidget *wgt_right;
    QWidget *page_live_room;
    QVBoxLayout *verticalLayout_11;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label_roomNumber;
    QLabel *label_roomNumber_val;
    QSpacerItem *horizontalSpacer_4;
    QHBoxLayout *horizontalLayout_11;
    QLabel *label_roomTitle;
    QStackedWidget *stackedWidget;
    QWidget *page_roomTitle;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_roomTitle_val;
    QPushButton *button_edit_roomTitle;
    QSpacerItem *horizontalSpacer_3;
    QWidget *page_edit_roomTitle;
    QHBoxLayout *horizontalLayout_10;
    QLineEdit *lineEdit_roomTitle;
    QPushButton *button_save_roomTitle;
    QPushButton *button_cancel_roomTitle;
    QHBoxLayout *horizontalLayout_28;
    QLabel *label_livePrevue;
    QStackedWidget *stackedWidget_2;
    QWidget *page_livePrevue;
    QHBoxLayout *horizontalLayout_29;
    QLabel *label_livePrevue_val;
    QPushButton *button_edit_livePrevue;
    QSpacerItem *horizontalSpacer_25;
    QWidget *page_edit_livePrevue;
    QHBoxLayout *horizontalLayout_30;
    QLineEdit *lineEdit_livePrevue;
    QPushButton *button_save_livePrevue;
    QPushButton *button_cancel_livePrevue;
    QWidget *widget;
    QVBoxLayout *verticalLayout_6;
    QHBoxLayout *horizontalLayout_31;
    QLabel *label_roomCover;
    QRadioButton *radioButton_default;
    QSpacerItem *horizontalSpacer_26;
    QHBoxLayout *horizontalLayout_32;
    QRadioButton *radioButton_custom;
    QSpacerItem *horizontalSpacer_27;
    QHBoxLayout *horizontalLayout_33;
    QStackedWidget *widget_roomCover;
    QWidget *page_roomCoverInit;
    QVBoxLayout *verticalLayout_12;
    QHBoxLayout *horizontalLayout_8;
    QSpacerItem *horizontalSpacer_5;
    QLabel *label_upload_progress;
    QSpacerItem *horizontalSpacer_6;
    QPushButton *button_updateImg;
    UploadImgComponent *page_roomCoverLoad;
    QVBoxLayout *verticalLayout_13;
    QSpacerItem *verticalSpacer_9;
    QPushButton *button_selectImg;
    QSpacerItem *horizontalSpacer_28;
    QSpacerItem *verticalSpacer_8;
    QSpacerItem *verticalSpacer_4;
    QWidget *page_live_quality;
    QVBoxLayout *verticalLayout_7;
    QHBoxLayout *horizontalLayout_12;
    QLabel *label_quality;
    QComboBox *comboBox_quality_val;
    QSpacerItem *horizontalSpacer_7;
    QHBoxLayout *horizontalLayout_13;
    QLabel *label_bitrate;
    QComboBox *comboBox_bitrate_val;
    QSpacerItem *horizontalSpacer_8;
    QHBoxLayout *horizontalLayout_14;
    QLabel *label_frame;
    QComboBox *comboBox_frame_val;
    QSpacerItem *horizontalSpacer_9;
    QHBoxLayout *horizontalLayout_15;
    QLabel *label_resolution;
    QComboBox *comboBox_resolution_val;
    QSpacerItem *horizontalSpacer_10;
    QHBoxLayout *horizontalLayout_18;
    QLabel *label_encoder;
    QComboBox *comboBox_encoder_val;
    QSpacerItem *horizontalSpacer_13;
    QHBoxLayout *horizontalLayout_19;
    QLabel *label_outputBitrate;
    QRadioButton *radioButton_vbr;
    QRadioButton *radioButton_cbr;
    QSpacerItem *horizontalSpacer_14;
    QSpacerItem *verticalSpacer_5;
    QWidget *page_live_content;
    QVBoxLayout *verticalLayout_14;
    QCheckBox *checkBox_show_mouse;
    QCheckBox *checkBox_watermark;
    QSpacerItem *verticalSpacer_10;
    QWidget *page_live_voice;
    QVBoxLayout *verticalLayout_9;
    QHBoxLayout *horizontalLayout_16;
    QCheckBox *checkBox_autoSet;
    QSpacerItem *horizontalSpacer_11;
    QHBoxLayout *horizontalLayout_17;
    QLabel *label_mic;
    QComboBox *comboBox_mic;
    QSpacerItem *horizontalSpacer_12;
    QHBoxLayout *horizontalLayout_20;
    QLabel *label_jbl;
    QComboBox *comboBox_jbl;
    QSpacerItem *horizontalSpacer_15;
    QVBoxLayout *verticalLayout_8;
    QHBoxLayout *horizontalLayout_21;
    QLabel *label_denoise;
    QSlider *slider_denoise;
    QLabel *label_denoise_val;
    QSpacerItem *horizontalSpacer_16;
    QHBoxLayout *horizontalLayout_22;
    QSpacerItem *horizontalSpacer_17;
    QLabel *label_tips;
    QSpacerItem *horizontalSpacer_18;
    QHBoxLayout *horizontalLayout_24;
    QSpacerItem *horizontalSpacer_20;
    QLabel *label_warning;
    QSpacerItem *horizontalSpacer_21;
    QHBoxLayout *horizontalLayout_23;
    QLabel *label_audio_codeRate;
    QComboBox *comboBox_audio_codeRate;
    QLabel *label_unit;
    QSpacerItem *horizontalSpacer_19;
    QSpacerItem *verticalSpacer_6;
    QWidget *page_live_hotKey;
    QVBoxLayout *verticalLayout_10;
    QCheckBox *checkBox_hotKey;
    QHBoxLayout *horizontalLayout_25;
    QLabel *label_mic_switch;
    HotKeyInputLineEdit *lineEdit_mic_hotKey;
    QLabel *label_tip;
    QSpacerItem *horizontalSpacer_22;
    QHBoxLayout *horizontalLayout_26;
    QLabel *label_live_switch;
    HotKeyInputLineEdit *lineEdit_live_hotKey;
    QSpacerItem *horizontalSpacer_23;
    QHBoxLayout *horizontalLayout_27;
    QLabel *label_barrage_switch;
    HotKeyInputLineEdit *lineEdit_barrage_hotKey;
    QSpacerItem *horizontalSpacer_24;
    QSpacerItem *verticalSpacer_7;
    QWidget *page_live_dir;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *btn_change_dir;
    QPushButton *btn_open_dir;
    QLineEdit *lineEdit_dir;
    QWidget *wgt_cycle_time;
    QHBoxLayout *horizontalLayout_5;
    QCheckBox *checkBox_cycle_time;
    QSpinBox *spinBox_cycle_time;
    QLabel *lbl_cycle_time_unit;
    QSpacerItem *verticalSpacer_2;
    QWidget *page_live_other;
    QVBoxLayout *verticalLayout_5;
    QLabel *lbl_other;
    QWidget *wgt_other;
    QVBoxLayout *verticalLayout_4;
    QRadioButton *radioButton_min;
    QRadioButton *radioButton_exit;
    QLabel *label_autoLogin;
    QCheckBox *checkBox_autoLogin;
    QHBoxLayout *horizontalLayout_9;
    QLabel *label_streamUrl;
    QLineEdit *lineEdit_streamUrl;
    QSpacerItem *verticalSpacer_3;
    QWidget *wgt_bottom;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer;
    QPushButton *btn_confirm;
    QPushButton *btn_cancel;

    void setupUi(QDialog *SettingsIniDlg)
    {
        if (SettingsIniDlg->objectName().isEmpty())
            SettingsIniDlg->setObjectName(QString::fromUtf8("SettingsIniDlg"));
        SettingsIniDlg->resize(560, 430);
        SettingsIniDlg->setMinimumSize(QSize(560, 430));
        SettingsIniDlg->setMaximumSize(QSize(560, 430));
        SettingsIniDlg->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}\n"
"QLabel,QPushButton,QLineEdit,QCheckBox,QSpinBox,QRadioButton{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"background:transparent;\n"
"}\n"
"QCheckBox{\n"
"spacing:10px;\n"
"}\n"
"QCheckBox::indicator{\n"
"width:12px;\n"
"height:12px;\n"
"}\n"
"QCheckBox::indicator:unchecked {\n"
" image: url(:/jiaodayLive/images/cb_common_unchecked.png);\n"
"}\n"
"QCheckBox::indicator:unchecked:hover{\n"
"image: url(:/jiaodayLive/images/settings_checkbox_default_hover.png);\n"
"}\n"
"QCheckBox::indicator:checked { \n"
"image: url(:/jiaodayLive/images/settings_checkbox_selected.png);\n"
"}\n"
"QCheckBox::indicator:checked:hover{\n"
"image: url(:/jiaodayLive/images/cb_common_checked.png);\n"
"}\n"
"QRadioButton{\n"
"spacing:6px;\n"
"}\n"
"QRadioButton::indicator{\n"
"width:12px;\n"
"height:12px;\n"
"}\n"
"QRadioButton::indicator:unchecked{\n"
"image: url(:/jiaodayLive/images/settings_rad"
                        "io_default.png);\n"
"}\n"
"QRadioButton::indicator:unchecked:hover{\n"
"image: url(:/jiaodayLive/images/settings_radio_default_hover.png);\n"
"}\n"
"QRadioButton::indicator:checked{\n"
"image: url(:/jiaodayLive/images/settings_radio_selected.png);\n"
"}\n"
"QRadioButton::indicator:checked:hover{\n"
"border-image: url(:/jiaodayLive/images/settings_radio_selected_hover.png);\n"
"}"));
        gridLayout = new QGridLayout(SettingsIniDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(SettingsIniDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#wgt_top{\n"
"background:#2F2F2F;\n"
"}\n"
"#wgt_left{\n"
"background:#202020;\n"
"}\n"
"#wgt_bottom{\n"
"background:#2F2F2F;\n"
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
        wgt_top->setStyleSheet(QString::fromUtf8("#lbl_title{\n"
"font-size:14px;\n"
"color:#1F99CD;\n"
"}\n"
"#btn_close{\n"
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
        horizontalLayout_2 = new QHBoxLayout(wgt_top);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(19, 0, 9, 0);
        lbl_title = new QLabel(wgt_top);
        lbl_title->setObjectName(QString::fromUtf8("lbl_title"));
        lbl_title->setStyleSheet(QString::fromUtf8("color:rgba(29,140,187,1);"));

        horizontalLayout_2->addWidget(lbl_title);

        btn_close = new QPushButton(wgt_top);
        btn_close->setObjectName(QString::fromUtf8("btn_close"));
        btn_close->setMinimumSize(QSize(12, 13));
        btn_close->setMaximumSize(QSize(12, 13));
        btn_close->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"padding: 0px;\n"
"border: noborder;\n"
"border-radius: 0px;\n"
"background-image: url(:/jiaodayLive/images/close_normal.png);\n"
"background-repeat:no-repeat;\n"
"}\n"
"QPushButton:hover {\n"
"background-image: url(:/jiaodayLive/images/close_pressed.png);\n"
"}\n"
"QPushButton:pressed {\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));

        horizontalLayout_2->addWidget(btn_close);


        verticalLayout->addWidget(wgt_top);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        wgt_left = new QWidget(wgt_main);
        wgt_left->setObjectName(QString::fromUtf8("wgt_left"));
        wgt_left->setMinimumSize(QSize(120, 0));
        wgt_left->setMaximumSize(QSize(120, 16777215));
        wgt_left->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"background:#202020;\n"
"color:#999999;\n"
"border:none;\n"
"}\n"
"QPushButton:hover,QPushButton:checked{\n"
"background:#262626;\n"
"color:#1F99CD;\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(wgt_left);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        btn_live_room = new QPushButton(wgt_left);
        btn_live_room->setObjectName(QString::fromUtf8("btn_live_room"));
        btn_live_room->setMinimumSize(QSize(0, 34));
        btn_live_room->setMaximumSize(QSize(16777215, 34));
        btn_live_room->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"color:#F7F3F3;\n"
"}\n"
"QPushButton:hover,QPushButton:pressed{\n"
"color:rgba(29,140,187,1);\n"
"}"));
        btn_live_room->setCheckable(true);
        btn_live_room->setAutoExclusive(true);

        verticalLayout_2->addWidget(btn_live_room);

        btn_live_quality = new QPushButton(wgt_left);
        btn_live_quality->setObjectName(QString::fromUtf8("btn_live_quality"));
        btn_live_quality->setMinimumSize(QSize(0, 34));
        btn_live_quality->setMaximumSize(QSize(16777215, 34));
        btn_live_quality->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"color:#F7F3F3;\n"
"}\n"
"QPushButton:hover,QPushButton:pressed{\n"
"color:rgba(29,140,187,1);\n"
"}"));
        btn_live_quality->setCheckable(true);
        btn_live_quality->setAutoExclusive(true);

        verticalLayout_2->addWidget(btn_live_quality);

        btn_live_content = new QPushButton(wgt_left);
        btn_live_content->setObjectName(QString::fromUtf8("btn_live_content"));
        btn_live_content->setMinimumSize(QSize(0, 34));
        btn_live_content->setMaximumSize(QSize(16777215, 34));
        btn_live_content->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"color:#F7F3F3;\n"
"}\n"
"QPushButton:hover,QPushButton:pressed{\n"
"color:rgba(29,140,187,1);\n"
"}"));
        btn_live_content->setCheckable(true);
        btn_live_content->setAutoExclusive(true);

        verticalLayout_2->addWidget(btn_live_content);

        btn_live_voice = new QPushButton(wgt_left);
        btn_live_voice->setObjectName(QString::fromUtf8("btn_live_voice"));
        btn_live_voice->setMinimumSize(QSize(0, 34));
        btn_live_voice->setMaximumSize(QSize(16777215, 34));
        btn_live_voice->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"color:#F7F3F3;\n"
"}\n"
"QPushButton:hover,QPushButton:pressed{\n"
"color:rgba(29,140,187,1);\n"
"}"));
        btn_live_voice->setCheckable(true);
        btn_live_voice->setAutoExclusive(true);

        verticalLayout_2->addWidget(btn_live_voice);

        btn_live_hotKey = new QPushButton(wgt_left);
        btn_live_hotKey->setObjectName(QString::fromUtf8("btn_live_hotKey"));
        btn_live_hotKey->setMinimumSize(QSize(0, 34));
        btn_live_hotKey->setMaximumSize(QSize(16777215, 34));
        btn_live_hotKey->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"color:#F7F3F3;\n"
"}\n"
"QPushButton:hover,QPushButton:pressed{\n"
"color:rgba(29,140,187,1);\n"
"}"));
        btn_live_hotKey->setCheckable(true);
        btn_live_hotKey->setAutoExclusive(true);

        verticalLayout_2->addWidget(btn_live_hotKey);

        btn_live_dir = new QPushButton(wgt_left);
        btn_live_dir->setObjectName(QString::fromUtf8("btn_live_dir"));
        btn_live_dir->setMinimumSize(QSize(0, 34));
        btn_live_dir->setMaximumSize(QSize(16777215, 34));
        btn_live_dir->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"color:#F7F3F3;\n"
"}\n"
"QPushButton:hover,QPushButton:pressed{\n"
"color:rgba(29,140,187,1);\n"
"}"));
        btn_live_dir->setCheckable(true);
        btn_live_dir->setAutoExclusive(true);

        verticalLayout_2->addWidget(btn_live_dir);

        btn_live_other = new QPushButton(wgt_left);
        btn_live_other->setObjectName(QString::fromUtf8("btn_live_other"));
        btn_live_other->setMinimumSize(QSize(0, 34));
        btn_live_other->setMaximumSize(QSize(16777215, 34));
        btn_live_other->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"color:#F7F3F3;\n"
"}\n"
"QPushButton:hover,QPushButton:pressed{\n"
"color:rgba(29,140,187,1);\n"
"}"));
        btn_live_other->setCheckable(true);
        btn_live_other->setAutoExclusive(true);

        verticalLayout_2->addWidget(btn_live_other);

        verticalSpacer = new QSpacerItem(20, 97, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);


        horizontalLayout->addWidget(wgt_left);

        wgt_right = new QStackedWidget(wgt_main);
        wgt_right->setObjectName(QString::fromUtf8("wgt_right"));
        wgt_right->setStyleSheet(QString::fromUtf8("#page_live_room,#page_live_quality,#page_live_content,#page_live_voice,#page_live_hotKey,#page_live_dir,#page_live_other{\n"
"background:#262626;\n"
"}"));
        page_live_room = new QWidget();
        page_live_room->setObjectName(QString::fromUtf8("page_live_room"));
        page_live_room->setStyleSheet(QString::fromUtf8("#lineEdit_roomTitle,#lineEdit_livePrevue{\n"
"border:1px solid #585858;\n"
"border-radius:4px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"background:transparent;\n"
"}\n"
"#button_edit_roomTitle,#button_edit_livePrevue{\n"
"border-image: url(:/jiaodayLive/images/settings_icon_The editor.png);\n"
"background:transparent;\n"
"}\n"
"#button_edit_roomTitle:hover,#button_edit_livePrevue:hover{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"#button_edit_roomCover,#button_edit_liveTrail{\n"
"border-image: url(:/jiaodayLive/images/go_setttings.png);\n"
"background:transparent;\n"
"}\n"
"#button_edit_roomCover:hover,#button_edit_liveTrail:hover{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"#stackedWidget,#stackedWidget_2{\n"
"background:transparent;\n"
"}\n"
"#widget{\n"
"background:transparent;\n"
"}"));
        verticalLayout_11 = new QVBoxLayout(page_live_room);
        verticalLayout_11->setSpacing(12);
        verticalLayout_11->setContentsMargins(11, 11, 11, 11);
        verticalLayout_11->setObjectName(QString::fromUtf8("verticalLayout_11"));
        verticalLayout_11->setContentsMargins(30, 30, 20, 0);
        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setSpacing(17);
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        label_roomNumber = new QLabel(page_live_room);
        label_roomNumber->setObjectName(QString::fromUtf8("label_roomNumber"));
        label_roomNumber->setMinimumSize(QSize(48, 0));
        label_roomNumber->setMaximumSize(QSize(48, 16777215));

        horizontalLayout_7->addWidget(label_roomNumber);

        label_roomNumber_val = new QLabel(page_live_room);
        label_roomNumber_val->setObjectName(QString::fromUtf8("label_roomNumber_val"));

        horizontalLayout_7->addWidget(label_roomNumber_val);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_4);


        verticalLayout_11->addLayout(horizontalLayout_7);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setSpacing(17);
        horizontalLayout_11->setObjectName(QString::fromUtf8("horizontalLayout_11"));
        label_roomTitle = new QLabel(page_live_room);
        label_roomTitle->setObjectName(QString::fromUtf8("label_roomTitle"));
        label_roomTitle->setMinimumSize(QSize(48, 0));
        label_roomTitle->setMaximumSize(QSize(48, 16777215));

        horizontalLayout_11->addWidget(label_roomTitle);

        stackedWidget = new QStackedWidget(page_live_room);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        stackedWidget->setMinimumSize(QSize(0, 30));
        stackedWidget->setMaximumSize(QSize(16777215, 30));
        stackedWidget->setStyleSheet(QString::fromUtf8("#page_roomTitle,#page_edit_roomTitle{\n"
"background:transparent;\n"
"}"));
        page_roomTitle = new QWidget();
        page_roomTitle->setObjectName(QString::fromUtf8("page_roomTitle"));
        horizontalLayout_6 = new QHBoxLayout(page_roomTitle);
        horizontalLayout_6->setSpacing(10);
        horizontalLayout_6->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        horizontalLayout_6->setContentsMargins(0, 0, 0, 0);
        label_roomTitle_val = new QLabel(page_roomTitle);
        label_roomTitle_val->setObjectName(QString::fromUtf8("label_roomTitle_val"));

        horizontalLayout_6->addWidget(label_roomTitle_val);

        button_edit_roomTitle = new QPushButton(page_roomTitle);
        button_edit_roomTitle->setObjectName(QString::fromUtf8("button_edit_roomTitle"));
        button_edit_roomTitle->setMinimumSize(QSize(15, 15));
        button_edit_roomTitle->setMaximumSize(QSize(15, 15));

        horizontalLayout_6->addWidget(button_edit_roomTitle);

        horizontalSpacer_3 = new QSpacerItem(220, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_3);

        stackedWidget->addWidget(page_roomTitle);
        page_edit_roomTitle = new QWidget();
        page_edit_roomTitle->setObjectName(QString::fromUtf8("page_edit_roomTitle"));
        page_edit_roomTitle->setStyleSheet(QString::fromUtf8("#button_save_roomTitle{\n"
"border-image: url(:/jiaodayLive/images/pb_modify_save_normal.png);\n"
"background:transparent;\n"
"}\n"
"#button_cancel_roomTitle{\n"
"border-image: url(:/jiaodayLive/images/pb_modify_cancel_normal.png);\n"
"background:transparent;\n"
"}\n"
"#button_save_roomTitle:hover,#button_cancel_roomTitle:hover{\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));
        horizontalLayout_10 = new QHBoxLayout(page_edit_roomTitle);
        horizontalLayout_10->setSpacing(10);
        horizontalLayout_10->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_10->setObjectName(QString::fromUtf8("horizontalLayout_10"));
        horizontalLayout_10->setContentsMargins(0, 0, 0, 0);
        lineEdit_roomTitle = new QLineEdit(page_edit_roomTitle);
        lineEdit_roomTitle->setObjectName(QString::fromUtf8("lineEdit_roomTitle"));
        lineEdit_roomTitle->setMinimumSize(QSize(224, 30));
        lineEdit_roomTitle->setMaximumSize(QSize(224, 30));

        horizontalLayout_10->addWidget(lineEdit_roomTitle);

        button_save_roomTitle = new QPushButton(page_edit_roomTitle);
        button_save_roomTitle->setObjectName(QString::fromUtf8("button_save_roomTitle"));
        button_save_roomTitle->setMinimumSize(QSize(40, 20));
        button_save_roomTitle->setMaximumSize(QSize(40, 20));

        horizontalLayout_10->addWidget(button_save_roomTitle);

        button_cancel_roomTitle = new QPushButton(page_edit_roomTitle);
        button_cancel_roomTitle->setObjectName(QString::fromUtf8("button_cancel_roomTitle"));
        button_cancel_roomTitle->setMinimumSize(QSize(40, 20));
        button_cancel_roomTitle->setMaximumSize(QSize(40, 20));

        horizontalLayout_10->addWidget(button_cancel_roomTitle);

        stackedWidget->addWidget(page_edit_roomTitle);

        horizontalLayout_11->addWidget(stackedWidget);


        verticalLayout_11->addLayout(horizontalLayout_11);

        horizontalLayout_28 = new QHBoxLayout();
        horizontalLayout_28->setSpacing(17);
        horizontalLayout_28->setObjectName(QString::fromUtf8("horizontalLayout_28"));
        label_livePrevue = new QLabel(page_live_room);
        label_livePrevue->setObjectName(QString::fromUtf8("label_livePrevue"));
        label_livePrevue->setMinimumSize(QSize(48, 0));
        label_livePrevue->setMaximumSize(QSize(48, 16777215));

        horizontalLayout_28->addWidget(label_livePrevue);

        stackedWidget_2 = new QStackedWidget(page_live_room);
        stackedWidget_2->setObjectName(QString::fromUtf8("stackedWidget_2"));
        stackedWidget_2->setMinimumSize(QSize(0, 30));
        stackedWidget_2->setMaximumSize(QSize(16777215, 30));
        stackedWidget_2->setStyleSheet(QString::fromUtf8("#page_livePrevue,#page_edit_livePrevue{\n"
"background:transparent;\n"
"}"));
        page_livePrevue = new QWidget();
        page_livePrevue->setObjectName(QString::fromUtf8("page_livePrevue"));
        horizontalLayout_29 = new QHBoxLayout(page_livePrevue);
        horizontalLayout_29->setSpacing(10);
        horizontalLayout_29->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_29->setObjectName(QString::fromUtf8("horizontalLayout_29"));
        horizontalLayout_29->setContentsMargins(0, 0, 0, 0);
        label_livePrevue_val = new QLabel(page_livePrevue);
        label_livePrevue_val->setObjectName(QString::fromUtf8("label_livePrevue_val"));

        horizontalLayout_29->addWidget(label_livePrevue_val);

        button_edit_livePrevue = new QPushButton(page_livePrevue);
        button_edit_livePrevue->setObjectName(QString::fromUtf8("button_edit_livePrevue"));
        button_edit_livePrevue->setMinimumSize(QSize(15, 15));
        button_edit_livePrevue->setMaximumSize(QSize(15, 15));

        horizontalLayout_29->addWidget(button_edit_livePrevue);

        horizontalSpacer_25 = new QSpacerItem(220, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_29->addItem(horizontalSpacer_25);

        stackedWidget_2->addWidget(page_livePrevue);
        page_edit_livePrevue = new QWidget();
        page_edit_livePrevue->setObjectName(QString::fromUtf8("page_edit_livePrevue"));
        page_edit_livePrevue->setStyleSheet(QString::fromUtf8("#button_save_livePrevue{\n"
"border-image: url(:/jiaodayLive/images/pb_modify_save_normal.png);\n"
"background:transparent;\n"
"}\n"
"#button_cancel_livePrevue{\n"
"border-image: url(:/jiaodayLive/images/pb_modify_cancel_normal.png);\n"
"background:transparent;\n"
"}\n"
"#button_save_livePrevue:hover,#button_cancel_livePrevue:hover{\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));
        horizontalLayout_30 = new QHBoxLayout(page_edit_livePrevue);
        horizontalLayout_30->setSpacing(10);
        horizontalLayout_30->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_30->setObjectName(QString::fromUtf8("horizontalLayout_30"));
        horizontalLayout_30->setContentsMargins(0, 0, 0, 0);
        lineEdit_livePrevue = new QLineEdit(page_edit_livePrevue);
        lineEdit_livePrevue->setObjectName(QString::fromUtf8("lineEdit_livePrevue"));
        lineEdit_livePrevue->setMinimumSize(QSize(224, 30));
        lineEdit_livePrevue->setMaximumSize(QSize(224, 30));

        horizontalLayout_30->addWidget(lineEdit_livePrevue);

        button_save_livePrevue = new QPushButton(page_edit_livePrevue);
        button_save_livePrevue->setObjectName(QString::fromUtf8("button_save_livePrevue"));
        button_save_livePrevue->setMinimumSize(QSize(40, 20));
        button_save_livePrevue->setMaximumSize(QSize(40, 20));

        horizontalLayout_30->addWidget(button_save_livePrevue);

        button_cancel_livePrevue = new QPushButton(page_edit_livePrevue);
        button_cancel_livePrevue->setObjectName(QString::fromUtf8("button_cancel_livePrevue"));
        button_cancel_livePrevue->setMinimumSize(QSize(40, 20));
        button_cancel_livePrevue->setMaximumSize(QSize(40, 20));

        horizontalLayout_30->addWidget(button_cancel_livePrevue);

        stackedWidget_2->addWidget(page_edit_livePrevue);

        horizontalLayout_28->addWidget(stackedWidget_2);


        verticalLayout_11->addLayout(horizontalLayout_28);

        widget = new QWidget(page_live_room);
        widget->setObjectName(QString::fromUtf8("widget"));
        verticalLayout_6 = new QVBoxLayout(widget);
        verticalLayout_6->setSpacing(12);
        verticalLayout_6->setContentsMargins(11, 11, 11, 11);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        verticalLayout_6->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_31 = new QHBoxLayout();
        horizontalLayout_31->setSpacing(17);
        horizontalLayout_31->setObjectName(QString::fromUtf8("horizontalLayout_31"));
        label_roomCover = new QLabel(widget);
        label_roomCover->setObjectName(QString::fromUtf8("label_roomCover"));
        label_roomCover->setMinimumSize(QSize(48, 0));
        label_roomCover->setMaximumSize(QSize(48, 16777215));

        horizontalLayout_31->addWidget(label_roomCover);

        radioButton_default = new QRadioButton(widget);
        radioButton_default->setObjectName(QString::fromUtf8("radioButton_default"));

        horizontalLayout_31->addWidget(radioButton_default);

        horizontalSpacer_26 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_31->addItem(horizontalSpacer_26);


        verticalLayout_6->addLayout(horizontalLayout_31);

        horizontalLayout_32 = new QHBoxLayout();
        horizontalLayout_32->setSpacing(17);
        horizontalLayout_32->setObjectName(QString::fromUtf8("horizontalLayout_32"));
        horizontalLayout_32->setContentsMargins(65, -1, -1, -1);
        radioButton_custom = new QRadioButton(widget);
        radioButton_custom->setObjectName(QString::fromUtf8("radioButton_custom"));

        horizontalLayout_32->addWidget(radioButton_custom);

        horizontalSpacer_27 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_32->addItem(horizontalSpacer_27);


        verticalLayout_6->addLayout(horizontalLayout_32);

        horizontalLayout_33 = new QHBoxLayout();
        horizontalLayout_33->setSpacing(17);
        horizontalLayout_33->setObjectName(QString::fromUtf8("horizontalLayout_33"));
        horizontalLayout_33->setContentsMargins(65, -1, -1, -1);
        widget_roomCover = new QStackedWidget(widget);
        widget_roomCover->setObjectName(QString::fromUtf8("widget_roomCover"));
        widget_roomCover->setMinimumSize(QSize(162, 90));
        widget_roomCover->setMaximumSize(QSize(162, 90));
        widget_roomCover->setStyleSheet(QString::fromUtf8("#widget_roomCover,#page_roomCoverInit,#page_roomCoverLoad{\n"
"background:\"#3F3F3F\";\n"
"}\n"
"#button_updateImg,#button_selectImg{\n"
"background: rgba(0,0,0,128);\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#EEEEEE;\n"
"border:none;\n"
"border-radius:0px;\n"
"}\n"
"#button_updateImg:hover,#button_selectImg:hover{\n"
"color:#1F99CD;\n"
"}\n"
"#label_upload_progress{\n"
"background:transparent;\n"
"}"));
        page_roomCoverInit = new QWidget();
        page_roomCoverInit->setObjectName(QString::fromUtf8("page_roomCoverInit"));
        verticalLayout_12 = new QVBoxLayout(page_roomCoverInit);
        verticalLayout_12->setSpacing(0);
        verticalLayout_12->setContentsMargins(11, 11, 11, 11);
        verticalLayout_12->setObjectName(QString::fromUtf8("verticalLayout_12"));
        verticalLayout_12->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setSpacing(0);
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        horizontalSpacer_5 = new QSpacerItem(48, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_5);

        label_upload_progress = new QLabel(page_roomCoverInit);
        label_upload_progress->setObjectName(QString::fromUtf8("label_upload_progress"));
        label_upload_progress->setMinimumSize(QSize(60, 60));
        label_upload_progress->setMaximumSize(QSize(60, 16777215));

        horizontalLayout_8->addWidget(label_upload_progress);

        horizontalSpacer_6 = new QSpacerItem(48, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_6);


        verticalLayout_12->addLayout(horizontalLayout_8);

        button_updateImg = new QPushButton(page_roomCoverInit);
        button_updateImg->setObjectName(QString::fromUtf8("button_updateImg"));
        button_updateImg->setMinimumSize(QSize(0, 22));
        button_updateImg->setMaximumSize(QSize(16777215, 22));

        verticalLayout_12->addWidget(button_updateImg);

        widget_roomCover->addWidget(page_roomCoverInit);
        page_roomCoverLoad = new UploadImgComponent();
        page_roomCoverLoad->setObjectName(QString::fromUtf8("page_roomCoverLoad"));
        verticalLayout_13 = new QVBoxLayout(page_roomCoverLoad);
        verticalLayout_13->setSpacing(0);
        verticalLayout_13->setContentsMargins(11, 11, 11, 11);
        verticalLayout_13->setObjectName(QString::fromUtf8("verticalLayout_13"));
        verticalLayout_13->setContentsMargins(0, 0, 0, 0);
        verticalSpacer_9 = new QSpacerItem(20, 65, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_13->addItem(verticalSpacer_9);

        button_selectImg = new QPushButton(page_roomCoverLoad);
        button_selectImg->setObjectName(QString::fromUtf8("button_selectImg"));
        button_selectImg->setMinimumSize(QSize(0, 22));
        button_selectImg->setMaximumSize(QSize(16777215, 22));

        verticalLayout_13->addWidget(button_selectImg);

        widget_roomCover->addWidget(page_roomCoverLoad);

        horizontalLayout_33->addWidget(widget_roomCover);

        horizontalSpacer_28 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_33->addItem(horizontalSpacer_28);


        verticalLayout_6->addLayout(horizontalLayout_33);

        verticalSpacer_8 = new QSpacerItem(20, 15, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_6->addItem(verticalSpacer_8);


        verticalLayout_11->addWidget(widget);

        verticalSpacer_4 = new QSpacerItem(20, 87, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_11->addItem(verticalSpacer_4);

        wgt_right->addWidget(page_live_room);
        page_live_quality = new QWidget();
        page_live_quality->setObjectName(QString::fromUtf8("page_live_quality"));
        page_live_quality->setStyleSheet(QString::fromUtf8("QComboBox{\n"
"background:transparent;\n"
"border:1px solid #585858;\n"
"border-radius:4px;\n"
"padding-left:9px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#DCDCDC;\n"
"}\n"
"QComboBox::disabled{\n"
"border:1px solid #2F2F2F;\n"
"color:#777777;\n"
"}\n"
" QComboBox:on { \n"
"      padding-top: 3px;\n"
"      padding-left: 4px;\n"
"  }\n"
"QComboBox::drop-down{\n"
"subcontrol-origin: padding;\n"
"      subcontrol-position: top right;\n"
"      width: 30px;\n"
"      border:none;\n"
"}\n"
"QComboBox::down-arrow{\n"
"image: url(:/jiaodayLive/images/live_tool_icon_down.png);\n"
"}\n"
"QComboBox::down-arrow:on {\n"
"      top: 1px;\n"
"      left: 1px;\n"
"  }\n"
"QListView{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"border-bottom-left-radius:4px;\n"
"border-bottom-right-radius:4px;\n"
"outline:0px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"padding-bottom:2px;\n"
"}\n"
"QListView::item{\n"
"b"
                        "ackground:#262626;\n"
"color:#DCDCDC;\n"
"min-height:30px;\n"
"}\n"
"QListView::item:hover{\n"
"background:#2A2A2A;\n"
"color:#1F99CD;\n"
"}"));
        verticalLayout_7 = new QVBoxLayout(page_live_quality);
        verticalLayout_7->setSpacing(20);
        verticalLayout_7->setContentsMargins(11, 11, 11, 11);
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        verticalLayout_7->setContentsMargins(30, 20, 0, 0);
        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setSpacing(17);
        horizontalLayout_12->setObjectName(QString::fromUtf8("horizontalLayout_12"));
        label_quality = new QLabel(page_live_quality);
        label_quality->setObjectName(QString::fromUtf8("label_quality"));
        label_quality->setMinimumSize(QSize(36, 0));

        horizontalLayout_12->addWidget(label_quality);

        comboBox_quality_val = new QComboBox(page_live_quality);
        comboBox_quality_val->addItem(QString());
        comboBox_quality_val->addItem(QString());
        comboBox_quality_val->addItem(QString());
        comboBox_quality_val->addItem(QString());
        comboBox_quality_val->addItem(QString());
        comboBox_quality_val->addItem(QString());
        comboBox_quality_val->setObjectName(QString::fromUtf8("comboBox_quality_val"));
        comboBox_quality_val->setMinimumSize(QSize(280, 30));
        comboBox_quality_val->setMaximumSize(QSize(280, 30));
        comboBox_quality_val->setContextMenuPolicy(Qt::DefaultContextMenu);
        comboBox_quality_val->setFrame(true);

        horizontalLayout_12->addWidget(comboBox_quality_val);

        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_12->addItem(horizontalSpacer_7);


        verticalLayout_7->addLayout(horizontalLayout_12);

        horizontalLayout_13 = new QHBoxLayout();
        horizontalLayout_13->setSpacing(17);
        horizontalLayout_13->setObjectName(QString::fromUtf8("horizontalLayout_13"));
        label_bitrate = new QLabel(page_live_quality);
        label_bitrate->setObjectName(QString::fromUtf8("label_bitrate"));
        label_bitrate->setMinimumSize(QSize(36, 0));

        horizontalLayout_13->addWidget(label_bitrate);

        comboBox_bitrate_val = new QComboBox(page_live_quality);
        comboBox_bitrate_val->addItem(QString());
        comboBox_bitrate_val->addItem(QString());
        comboBox_bitrate_val->addItem(QString());
        comboBox_bitrate_val->addItem(QString());
        comboBox_bitrate_val->addItem(QString());
        comboBox_bitrate_val->addItem(QString());
        comboBox_bitrate_val->addItem(QString());
        comboBox_bitrate_val->setObjectName(QString::fromUtf8("comboBox_bitrate_val"));
        comboBox_bitrate_val->setMinimumSize(QSize(280, 30));
        comboBox_bitrate_val->setMaximumSize(QSize(280, 30));

        horizontalLayout_13->addWidget(comboBox_bitrate_val);

        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_13->addItem(horizontalSpacer_8);


        verticalLayout_7->addLayout(horizontalLayout_13);

        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setSpacing(17);
        horizontalLayout_14->setObjectName(QString::fromUtf8("horizontalLayout_14"));
        label_frame = new QLabel(page_live_quality);
        label_frame->setObjectName(QString::fromUtf8("label_frame"));
        label_frame->setMinimumSize(QSize(36, 0));

        horizontalLayout_14->addWidget(label_frame);

        comboBox_frame_val = new QComboBox(page_live_quality);
        comboBox_frame_val->addItem(QString());
        comboBox_frame_val->addItem(QString());
        comboBox_frame_val->addItem(QString());
        comboBox_frame_val->addItem(QString());
        comboBox_frame_val->addItem(QString());
        comboBox_frame_val->addItem(QString());
        comboBox_frame_val->setObjectName(QString::fromUtf8("comboBox_frame_val"));
        comboBox_frame_val->setMinimumSize(QSize(280, 30));
        comboBox_frame_val->setMaximumSize(QSize(280, 30));

        horizontalLayout_14->addWidget(comboBox_frame_val);

        horizontalSpacer_9 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_14->addItem(horizontalSpacer_9);


        verticalLayout_7->addLayout(horizontalLayout_14);

        horizontalLayout_15 = new QHBoxLayout();
        horizontalLayout_15->setSpacing(17);
        horizontalLayout_15->setObjectName(QString::fromUtf8("horizontalLayout_15"));
        label_resolution = new QLabel(page_live_quality);
        label_resolution->setObjectName(QString::fromUtf8("label_resolution"));
        label_resolution->setMinimumSize(QSize(36, 0));

        horizontalLayout_15->addWidget(label_resolution);

        comboBox_resolution_val = new QComboBox(page_live_quality);
        comboBox_resolution_val->addItem(QString());
        comboBox_resolution_val->addItem(QString());
        comboBox_resolution_val->addItem(QString());
        comboBox_resolution_val->addItem(QString());
        comboBox_resolution_val->setObjectName(QString::fromUtf8("comboBox_resolution_val"));
        comboBox_resolution_val->setMinimumSize(QSize(280, 30));
        comboBox_resolution_val->setMaximumSize(QSize(280, 30));

        horizontalLayout_15->addWidget(comboBox_resolution_val);

        horizontalSpacer_10 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_15->addItem(horizontalSpacer_10);


        verticalLayout_7->addLayout(horizontalLayout_15);

        horizontalLayout_18 = new QHBoxLayout();
        horizontalLayout_18->setSpacing(17);
        horizontalLayout_18->setObjectName(QString::fromUtf8("horizontalLayout_18"));
        label_encoder = new QLabel(page_live_quality);
        label_encoder->setObjectName(QString::fromUtf8("label_encoder"));
        label_encoder->setMinimumSize(QSize(36, 0));

        horizontalLayout_18->addWidget(label_encoder);

        comboBox_encoder_val = new QComboBox(page_live_quality);
        comboBox_encoder_val->addItem(QString());
        comboBox_encoder_val->addItem(QString());
        comboBox_encoder_val->setObjectName(QString::fromUtf8("comboBox_encoder_val"));
        comboBox_encoder_val->setMinimumSize(QSize(280, 30));
        comboBox_encoder_val->setMaximumSize(QSize(280, 30));

        horizontalLayout_18->addWidget(comboBox_encoder_val);

        horizontalSpacer_13 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_18->addItem(horizontalSpacer_13);


        verticalLayout_7->addLayout(horizontalLayout_18);

        horizontalLayout_19 = new QHBoxLayout();
        horizontalLayout_19->setSpacing(19);
        horizontalLayout_19->setObjectName(QString::fromUtf8("horizontalLayout_19"));
        label_outputBitrate = new QLabel(page_live_quality);
        label_outputBitrate->setObjectName(QString::fromUtf8("label_outputBitrate"));

        horizontalLayout_19->addWidget(label_outputBitrate);

        radioButton_vbr = new QRadioButton(page_live_quality);
        radioButton_vbr->setObjectName(QString::fromUtf8("radioButton_vbr"));
        radioButton_vbr->setChecked(true);

        horizontalLayout_19->addWidget(radioButton_vbr);

        radioButton_cbr = new QRadioButton(page_live_quality);
        radioButton_cbr->setObjectName(QString::fromUtf8("radioButton_cbr"));

        horizontalLayout_19->addWidget(radioButton_cbr);

        horizontalSpacer_14 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_19->addItem(horizontalSpacer_14);


        verticalLayout_7->addLayout(horizontalLayout_19);

        verticalSpacer_5 = new QSpacerItem(20, 13, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_7->addItem(verticalSpacer_5);

        wgt_right->addWidget(page_live_quality);
        page_live_content = new QWidget();
        page_live_content->setObjectName(QString::fromUtf8("page_live_content"));
        verticalLayout_14 = new QVBoxLayout(page_live_content);
        verticalLayout_14->setSpacing(30);
        verticalLayout_14->setContentsMargins(11, 11, 11, 11);
        verticalLayout_14->setObjectName(QString::fromUtf8("verticalLayout_14"));
        verticalLayout_14->setContentsMargins(30, 30, 0, 0);
        checkBox_show_mouse = new QCheckBox(page_live_content);
        checkBox_show_mouse->setObjectName(QString::fromUtf8("checkBox_show_mouse"));

        verticalLayout_14->addWidget(checkBox_show_mouse);

        checkBox_watermark = new QCheckBox(page_live_content);
        checkBox_watermark->setObjectName(QString::fromUtf8("checkBox_watermark"));

        verticalLayout_14->addWidget(checkBox_watermark);

        verticalSpacer_10 = new QSpacerItem(20, 211, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_14->addItem(verticalSpacer_10);

        wgt_right->addWidget(page_live_content);
        page_live_voice = new QWidget();
        page_live_voice->setObjectName(QString::fromUtf8("page_live_voice"));
        page_live_voice->setStyleSheet(QString::fromUtf8("QSlider{\n"
"background:transparent;\n"
"}\n"
"QComboBox{\n"
"background:transparent;\n"
"border:1px solid #585858;\n"
"border-radius:4px;\n"
"padding-left:9px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#DCDCDC;\n"
"}\n"
"QComboBox::disabled{\n"
"border:1px solid #2F2F2F;\n"
"color:#777777;\n"
"}\n"
" QComboBox:on { \n"
"      padding-top: 3px;\n"
"      padding-left: 4px;\n"
"  }\n"
"QComboBox::drop-down{\n"
"subcontrol-origin: padding;\n"
"      subcontrol-position: top right;\n"
"      width: 30px;\n"
"      border:none;\n"
"}\n"
"QComboBox::down-arrow{\n"
"image: url(:/jiaodayLive/images/live_tool_icon_down.png);\n"
"}\n"
"QComboBox::down-arrow:on {\n"
"      top: 1px;\n"
"      left: 1px;\n"
"  }\n"
"QListView{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"border-bottom-left-radius:4px;\n"
"border-bottom-right-radius:4px;\n"
"outline:0px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"paddi"
                        "ng-bottom:2px;\n"
"}\n"
"QListView::item{\n"
"background:#262626;\n"
"color:#DCDCDC;\n"
"min-height:30px;\n"
"}\n"
"QListView::item:hover{\n"
"background:#2A2A2A;\n"
"color:#1F99CD;\n"
"}"));
        verticalLayout_9 = new QVBoxLayout(page_live_voice);
        verticalLayout_9->setSpacing(20);
        verticalLayout_9->setContentsMargins(11, 11, 11, 11);
        verticalLayout_9->setObjectName(QString::fromUtf8("verticalLayout_9"));
        verticalLayout_9->setContentsMargins(30, 30, -1, -1);
        horizontalLayout_16 = new QHBoxLayout();
        horizontalLayout_16->setSpacing(6);
        horizontalLayout_16->setObjectName(QString::fromUtf8("horizontalLayout_16"));
        checkBox_autoSet = new QCheckBox(page_live_voice);
        checkBox_autoSet->setObjectName(QString::fromUtf8("checkBox_autoSet"));

        horizontalLayout_16->addWidget(checkBox_autoSet);

        horizontalSpacer_11 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_16->addItem(horizontalSpacer_11);


        verticalLayout_9->addLayout(horizontalLayout_16);

        horizontalLayout_17 = new QHBoxLayout();
        horizontalLayout_17->setSpacing(6);
        horizontalLayout_17->setObjectName(QString::fromUtf8("horizontalLayout_17"));
        horizontalLayout_17->setContentsMargins(24, -1, -1, -1);
        label_mic = new QLabel(page_live_voice);
        label_mic->setObjectName(QString::fromUtf8("label_mic"));
        label_mic->setMinimumSize(QSize(48, 30));
        label_mic->setMaximumSize(QSize(48, 30));

        horizontalLayout_17->addWidget(label_mic);

        comboBox_mic = new QComboBox(page_live_voice);
        comboBox_mic->setObjectName(QString::fromUtf8("comboBox_mic"));
        comboBox_mic->setMinimumSize(QSize(280, 30));
        comboBox_mic->setMaximumSize(QSize(280, 30));

        horizontalLayout_17->addWidget(comboBox_mic);

        horizontalSpacer_12 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_17->addItem(horizontalSpacer_12);


        verticalLayout_9->addLayout(horizontalLayout_17);

        horizontalLayout_20 = new QHBoxLayout();
        horizontalLayout_20->setSpacing(6);
        horizontalLayout_20->setObjectName(QString::fromUtf8("horizontalLayout_20"));
        horizontalLayout_20->setContentsMargins(24, -1, -1, -1);
        label_jbl = new QLabel(page_live_voice);
        label_jbl->setObjectName(QString::fromUtf8("label_jbl"));
        label_jbl->setMinimumSize(QSize(48, 30));
        label_jbl->setMaximumSize(QSize(48, 30));

        horizontalLayout_20->addWidget(label_jbl);

        comboBox_jbl = new QComboBox(page_live_voice);
        comboBox_jbl->setObjectName(QString::fromUtf8("comboBox_jbl"));
        comboBox_jbl->setMinimumSize(QSize(280, 30));
        comboBox_jbl->setMaximumSize(QSize(280, 30));

        horizontalLayout_20->addWidget(comboBox_jbl);

        horizontalSpacer_15 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_20->addItem(horizontalSpacer_15);


        verticalLayout_9->addLayout(horizontalLayout_20);

        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setSpacing(0);
        verticalLayout_8->setObjectName(QString::fromUtf8("verticalLayout_8"));
        horizontalLayout_21 = new QHBoxLayout();
        horizontalLayout_21->setSpacing(6);
        horizontalLayout_21->setObjectName(QString::fromUtf8("horizontalLayout_21"));
        label_denoise = new QLabel(page_live_voice);
        label_denoise->setObjectName(QString::fromUtf8("label_denoise"));
        label_denoise->setMinimumSize(QSize(72, 0));
        label_denoise->setMaximumSize(QSize(72, 16777215));

        horizontalLayout_21->addWidget(label_denoise);

        slider_denoise = new QSlider(page_live_voice);
        slider_denoise->setObjectName(QString::fromUtf8("slider_denoise"));
        slider_denoise->setMinimumSize(QSize(250, 0));
        slider_denoise->setOrientation(Qt::Horizontal);

        horizontalLayout_21->addWidget(slider_denoise);

        label_denoise_val = new QLabel(page_live_voice);
        label_denoise_val->setObjectName(QString::fromUtf8("label_denoise_val"));
        label_denoise_val->setMinimumSize(QSize(20, 0));
        label_denoise_val->setAlignment(Qt::AlignCenter);

        horizontalLayout_21->addWidget(label_denoise_val);

        horizontalSpacer_16 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_21->addItem(horizontalSpacer_16);


        verticalLayout_8->addLayout(horizontalLayout_21);

        horizontalLayout_22 = new QHBoxLayout();
        horizontalLayout_22->setSpacing(10);
        horizontalLayout_22->setObjectName(QString::fromUtf8("horizontalLayout_22"));
        horizontalLayout_22->setContentsMargins(0, -1, -1, -1);
        horizontalSpacer_17 = new QSpacerItem(72, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_22->addItem(horizontalSpacer_17);

        label_tips = new QLabel(page_live_voice);
        label_tips->setObjectName(QString::fromUtf8("label_tips"));
        label_tips->setMinimumSize(QSize(280, 30));
        label_tips->setMaximumSize(QSize(280, 16777215));
        label_tips->setWordWrap(true);

        horizontalLayout_22->addWidget(label_tips);

        horizontalSpacer_18 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_22->addItem(horizontalSpacer_18);


        verticalLayout_8->addLayout(horizontalLayout_22);

        horizontalLayout_24 = new QHBoxLayout();
        horizontalLayout_24->setSpacing(10);
        horizontalLayout_24->setObjectName(QString::fromUtf8("horizontalLayout_24"));
        horizontalSpacer_20 = new QSpacerItem(72, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_24->addItem(horizontalSpacer_20);

        label_warning = new QLabel(page_live_voice);
        label_warning->setObjectName(QString::fromUtf8("label_warning"));
        label_warning->setStyleSheet(QString::fromUtf8("#label_warning{\n"
"color:red;\n"
"}"));

        horizontalLayout_24->addWidget(label_warning);

        horizontalSpacer_21 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_24->addItem(horizontalSpacer_21);


        verticalLayout_8->addLayout(horizontalLayout_24);


        verticalLayout_9->addLayout(verticalLayout_8);

        horizontalLayout_23 = new QHBoxLayout();
        horizontalLayout_23->setSpacing(6);
        horizontalLayout_23->setObjectName(QString::fromUtf8("horizontalLayout_23"));
        label_audio_codeRate = new QLabel(page_live_voice);
        label_audio_codeRate->setObjectName(QString::fromUtf8("label_audio_codeRate"));
        label_audio_codeRate->setMinimumSize(QSize(72, 0));
        label_audio_codeRate->setMaximumSize(QSize(72, 16777215));

        horizontalLayout_23->addWidget(label_audio_codeRate);

        comboBox_audio_codeRate = new QComboBox(page_live_voice);
        comboBox_audio_codeRate->setObjectName(QString::fromUtf8("comboBox_audio_codeRate"));
        comboBox_audio_codeRate->setMinimumSize(QSize(80, 30));
        comboBox_audio_codeRate->setMaximumSize(QSize(80, 30));

        horizontalLayout_23->addWidget(comboBox_audio_codeRate);

        label_unit = new QLabel(page_live_voice);
        label_unit->setObjectName(QString::fromUtf8("label_unit"));

        horizontalLayout_23->addWidget(label_unit);

        horizontalSpacer_19 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_23->addItem(horizontalSpacer_19);


        verticalLayout_9->addLayout(horizontalLayout_23);

        verticalSpacer_6 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_9->addItem(verticalSpacer_6);

        wgt_right->addWidget(page_live_voice);
        page_live_hotKey = new QWidget();
        page_live_hotKey->setObjectName(QString::fromUtf8("page_live_hotKey"));
        page_live_hotKey->setStyleSheet(QString::fromUtf8("#label_tip{\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#777777;\n"
"}\n"
"QLineEdit{\n"
"background:transparent;\n"
"border:1px solid #585858;\n"
"border-radius:4px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#DCDCDC;\n"
"padding-left:10px;\n"
"}\n"
"QLineEdit:disabled{\n"
"border:1px solid #2F2F2F;\n"
"color:#777777;\n"
"}"));
        verticalLayout_10 = new QVBoxLayout(page_live_hotKey);
        verticalLayout_10->setSpacing(18);
        verticalLayout_10->setContentsMargins(11, 11, 11, 11);
        verticalLayout_10->setObjectName(QString::fromUtf8("verticalLayout_10"));
        verticalLayout_10->setContentsMargins(30, 30, 30, 30);
        checkBox_hotKey = new QCheckBox(page_live_hotKey);
        checkBox_hotKey->setObjectName(QString::fromUtf8("checkBox_hotKey"));

        verticalLayout_10->addWidget(checkBox_hotKey);

        horizontalLayout_25 = new QHBoxLayout();
        horizontalLayout_25->setSpacing(10);
        horizontalLayout_25->setObjectName(QString::fromUtf8("horizontalLayout_25"));
        horizontalLayout_25->setContentsMargins(20, -1, -1, -1);
        label_mic_switch = new QLabel(page_live_hotKey);
        label_mic_switch->setObjectName(QString::fromUtf8("label_mic_switch"));
        label_mic_switch->setMinimumSize(QSize(110, 0));
        label_mic_switch->setMaximumSize(QSize(110, 16777215));

        horizontalLayout_25->addWidget(label_mic_switch);

        lineEdit_mic_hotKey = new HotKeyInputLineEdit(page_live_hotKey);
        lineEdit_mic_hotKey->setObjectName(QString::fromUtf8("lineEdit_mic_hotKey"));
        lineEdit_mic_hotKey->setMinimumSize(QSize(80, 24));
        lineEdit_mic_hotKey->setMaximumSize(QSize(80, 24));

        horizontalLayout_25->addWidget(lineEdit_mic_hotKey);

        label_tip = new QLabel(page_live_hotKey);
        label_tip->setObjectName(QString::fromUtf8("label_tip"));

        horizontalLayout_25->addWidget(label_tip);

        horizontalSpacer_22 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_25->addItem(horizontalSpacer_22);


        verticalLayout_10->addLayout(horizontalLayout_25);

        horizontalLayout_26 = new QHBoxLayout();
        horizontalLayout_26->setSpacing(10);
        horizontalLayout_26->setObjectName(QString::fromUtf8("horizontalLayout_26"));
        horizontalLayout_26->setContentsMargins(20, -1, -1, -1);
        label_live_switch = new QLabel(page_live_hotKey);
        label_live_switch->setObjectName(QString::fromUtf8("label_live_switch"));
        label_live_switch->setMinimumSize(QSize(110, 0));
        label_live_switch->setMaximumSize(QSize(110, 16777215));

        horizontalLayout_26->addWidget(label_live_switch);

        lineEdit_live_hotKey = new HotKeyInputLineEdit(page_live_hotKey);
        lineEdit_live_hotKey->setObjectName(QString::fromUtf8("lineEdit_live_hotKey"));
        lineEdit_live_hotKey->setMinimumSize(QSize(80, 24));
        lineEdit_live_hotKey->setMaximumSize(QSize(80, 24));
        lineEdit_live_hotKey->setClearButtonEnabled(false);

        horizontalLayout_26->addWidget(lineEdit_live_hotKey);

        horizontalSpacer_23 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_26->addItem(horizontalSpacer_23);


        verticalLayout_10->addLayout(horizontalLayout_26);

        horizontalLayout_27 = new QHBoxLayout();
        horizontalLayout_27->setSpacing(10);
        horizontalLayout_27->setObjectName(QString::fromUtf8("horizontalLayout_27"));
        horizontalLayout_27->setContentsMargins(20, -1, -1, -1);
        label_barrage_switch = new QLabel(page_live_hotKey);
        label_barrage_switch->setObjectName(QString::fromUtf8("label_barrage_switch"));
        label_barrage_switch->setMinimumSize(QSize(110, 0));
        label_barrage_switch->setMaximumSize(QSize(110, 16777215));

        horizontalLayout_27->addWidget(label_barrage_switch);

        lineEdit_barrage_hotKey = new HotKeyInputLineEdit(page_live_hotKey);
        lineEdit_barrage_hotKey->setObjectName(QString::fromUtf8("lineEdit_barrage_hotKey"));
        lineEdit_barrage_hotKey->setMinimumSize(QSize(80, 24));
        lineEdit_barrage_hotKey->setMaximumSize(QSize(80, 24));

        horizontalLayout_27->addWidget(lineEdit_barrage_hotKey);

        horizontalSpacer_24 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_27->addItem(horizontalSpacer_24);


        verticalLayout_10->addLayout(horizontalLayout_27);

        verticalSpacer_7 = new QSpacerItem(20, 108, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_10->addItem(verticalSpacer_7);

        wgt_right->addWidget(page_live_hotKey);
        page_live_dir = new QWidget();
        page_live_dir->setObjectName(QString::fromUtf8("page_live_dir"));
        page_live_dir->setStyleSheet(QString::fromUtf8("#btn_change_dir,#btn_open_dir{\n"
"color:#EEEEEE;\n"
"background:#2F2F2F;\n"
"border-radius:10px;\n"
"padding-left:0px;\n"
"padding-right:0px;\n"
"}\n"
"#lineEdit_dir{\n"
"border:1px solid #585858;\n"
"border-radius:4px;\n"
"color:#DCDCDC;\n"
"padding-left:10px;\n"
"}\n"
"#spinBox_cycle_time{\n"
"border:1px solid #585858;\n"
"border-radius:4px;\n"
"color:#777777;\n"
"padding-left:10px;\n"
"}\n"
"#wgt_cycle_time{\n"
"background:transparent;\n"
"}"));
        verticalLayout_3 = new QVBoxLayout(page_live_dir);
        verticalLayout_3->setSpacing(20);
        verticalLayout_3->setContentsMargins(11, 11, 11, 11);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(30, 27, 20, 0);
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(20);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        label = new QLabel(page_live_dir);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout_4->addWidget(label);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_2);

        btn_change_dir = new QPushButton(page_live_dir);
        btn_change_dir->setObjectName(QString::fromUtf8("btn_change_dir"));
        btn_change_dir->setMinimumSize(QSize(80, 20));
        btn_change_dir->setMaximumSize(QSize(80, 20));

        horizontalLayout_4->addWidget(btn_change_dir);

        btn_open_dir = new QPushButton(page_live_dir);
        btn_open_dir->setObjectName(QString::fromUtf8("btn_open_dir"));
        btn_open_dir->setMinimumSize(QSize(80, 20));
        btn_open_dir->setMaximumSize(QSize(80, 20));

        horizontalLayout_4->addWidget(btn_open_dir);


        verticalLayout_3->addLayout(horizontalLayout_4);

        lineEdit_dir = new QLineEdit(page_live_dir);
        lineEdit_dir->setObjectName(QString::fromUtf8("lineEdit_dir"));
        lineEdit_dir->setMinimumSize(QSize(389, 30));
        lineEdit_dir->setMaximumSize(QSize(389, 30));

        verticalLayout_3->addWidget(lineEdit_dir);

        wgt_cycle_time = new QWidget(page_live_dir);
        wgt_cycle_time->setObjectName(QString::fromUtf8("wgt_cycle_time"));
        wgt_cycle_time->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_5 = new QHBoxLayout(wgt_cycle_time);
        horizontalLayout_5->setSpacing(10);
        horizontalLayout_5->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        horizontalLayout_5->setContentsMargins(0, 0, 0, 0);
        checkBox_cycle_time = new QCheckBox(wgt_cycle_time);
        checkBox_cycle_time->setObjectName(QString::fromUtf8("checkBox_cycle_time"));

        horizontalLayout_5->addWidget(checkBox_cycle_time);

        spinBox_cycle_time = new QSpinBox(wgt_cycle_time);
        spinBox_cycle_time->setObjectName(QString::fromUtf8("spinBox_cycle_time"));
        spinBox_cycle_time->setMinimumSize(QSize(80, 30));
        spinBox_cycle_time->setMaximumSize(QSize(80, 30));

        horizontalLayout_5->addWidget(spinBox_cycle_time);

        lbl_cycle_time_unit = new QLabel(wgt_cycle_time);
        lbl_cycle_time_unit->setObjectName(QString::fromUtf8("lbl_cycle_time_unit"));

        horizontalLayout_5->addWidget(lbl_cycle_time_unit);


        verticalLayout_3->addWidget(wgt_cycle_time);

        verticalSpacer_2 = new QSpacerItem(20, 166, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_2);

        wgt_right->addWidget(page_live_dir);
        page_live_other = new QWidget();
        page_live_other->setObjectName(QString::fromUtf8("page_live_other"));
        page_live_other->setStyleSheet(QString::fromUtf8("#wgt_other{\n"
"background:transparent;\n"
"}"));
        verticalLayout_5 = new QVBoxLayout(page_live_other);
        verticalLayout_5->setSpacing(20);
        verticalLayout_5->setContentsMargins(11, 11, 11, 11);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        verticalLayout_5->setContentsMargins(30, 30, 0, 0);
        lbl_other = new QLabel(page_live_other);
        lbl_other->setObjectName(QString::fromUtf8("lbl_other"));

        verticalLayout_5->addWidget(lbl_other);

        wgt_other = new QWidget(page_live_other);
        wgt_other->setObjectName(QString::fromUtf8("wgt_other"));
        verticalLayout_4 = new QVBoxLayout(wgt_other);
        verticalLayout_4->setSpacing(19);
        verticalLayout_4->setContentsMargins(11, 11, 11, 11);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        verticalLayout_4->setContentsMargins(20, 0, 0, 0);
        radioButton_min = new QRadioButton(wgt_other);
        radioButton_min->setObjectName(QString::fromUtf8("radioButton_min"));

        verticalLayout_4->addWidget(radioButton_min);

        radioButton_exit = new QRadioButton(wgt_other);
        radioButton_exit->setObjectName(QString::fromUtf8("radioButton_exit"));

        verticalLayout_4->addWidget(radioButton_exit);


        verticalLayout_5->addWidget(wgt_other);

        label_autoLogin = new QLabel(page_live_other);
        label_autoLogin->setObjectName(QString::fromUtf8("label_autoLogin"));

        verticalLayout_5->addWidget(label_autoLogin);

        checkBox_autoLogin = new QCheckBox(page_live_other);
        checkBox_autoLogin->setObjectName(QString::fromUtf8("checkBox_autoLogin"));
        checkBox_autoLogin->setStyleSheet(QString::fromUtf8("padding-left:20px;"));

        verticalLayout_5->addWidget(checkBox_autoLogin);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setSpacing(6);
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        label_streamUrl = new QLabel(page_live_other);
        label_streamUrl->setObjectName(QString::fromUtf8("label_streamUrl"));

        horizontalLayout_9->addWidget(label_streamUrl);

        lineEdit_streamUrl = new QLineEdit(page_live_other);
        lineEdit_streamUrl->setObjectName(QString::fromUtf8("lineEdit_streamUrl"));
        lineEdit_streamUrl->setStyleSheet(QString::fromUtf8("border-style: outset; \n"
"border-width: 1px; \n"
"border-color: #585858;"));

        horizontalLayout_9->addWidget(lineEdit_streamUrl);


        verticalLayout_5->addLayout(horizontalLayout_9);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_5->addItem(verticalSpacer_3);

        wgt_right->addWidget(page_live_other);

        horizontalLayout->addWidget(wgt_right);


        verticalLayout->addLayout(horizontalLayout);

        wgt_bottom = new QWidget(wgt_main);
        wgt_bottom->setObjectName(QString::fromUtf8("wgt_bottom"));
        wgt_bottom->setMinimumSize(QSize(0, 54));
        wgt_bottom->setMaximumSize(QSize(16777215, 54));
        wgt_bottom->setStyleSheet(QString::fromUtf8("#btn_confirm{\n"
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
        horizontalLayout_3 = new QHBoxLayout(wgt_bottom);
        horizontalLayout_3->setSpacing(20);
        horizontalLayout_3->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(19, 0, 19, 0);
        horizontalSpacer = new QSpacerItem(317, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);

        btn_confirm = new QPushButton(wgt_bottom);
        btn_confirm->setObjectName(QString::fromUtf8("btn_confirm"));
        btn_confirm->setMinimumSize(QSize(82, 26));
        btn_confirm->setMaximumSize(QSize(82, 26));

        horizontalLayout_3->addWidget(btn_confirm);

        btn_cancel = new QPushButton(wgt_bottom);
        btn_cancel->setObjectName(QString::fromUtf8("btn_cancel"));
        btn_cancel->setMinimumSize(QSize(82, 26));
        btn_cancel->setMaximumSize(QSize(82, 26));

        horizontalLayout_3->addWidget(btn_cancel);


        verticalLayout->addWidget(wgt_bottom);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(SettingsIniDlg);

        wgt_right->setCurrentIndex(6);
        stackedWidget->setCurrentIndex(0);
        stackedWidget_2->setCurrentIndex(0);
        widget_roomCover->setCurrentIndex(0);
        comboBox_quality_val->setCurrentIndex(5);
        comboBox_bitrate_val->setCurrentIndex(5);
        comboBox_frame_val->setCurrentIndex(2);


        QMetaObject::connectSlotsByName(SettingsIniDlg);
    } // setupUi

    void retranslateUi(QDialog *SettingsIniDlg)
    {
        SettingsIniDlg->setWindowTitle(QCoreApplication::translate("SettingsIniDlg", "SettingsIniDlg", nullptr));
        lbl_title->setText(QCoreApplication::translate("SettingsIniDlg", "\347\263\273\347\273\237\350\256\276\347\275\256", nullptr));
        btn_close->setText(QString());
        btn_live_room->setText(QCoreApplication::translate("SettingsIniDlg", "\347\233\264\346\222\255\351\227\264", nullptr));
        btn_live_quality->setText(QCoreApplication::translate("SettingsIniDlg", "\347\233\264\346\222\255\347\224\273\350\264\250", nullptr));
        btn_live_content->setText(QCoreApplication::translate("SettingsIniDlg", "\345\206\205\345\256\271\346\230\276\347\244\272", nullptr));
        btn_live_voice->setText(QCoreApplication::translate("SettingsIniDlg", "\345\243\260\351\237\263\350\256\276\347\275\256", nullptr));
        btn_live_hotKey->setText(QCoreApplication::translate("SettingsIniDlg", "\345\277\253\346\215\267\351\224\256", nullptr));
        btn_live_dir->setText(QCoreApplication::translate("SettingsIniDlg", "\350\247\206\351\242\221\347\233\256\345\275\225", nullptr));
        btn_live_other->setText(QCoreApplication::translate("SettingsIniDlg", "\345\205\266\344\273\226\350\256\276\347\275\256", nullptr));
        label_roomNumber->setText(QCoreApplication::translate("SettingsIniDlg", "\346\210\277\351\227\264\345\217\267", nullptr));
        label_roomNumber_val->setText(QCoreApplication::translate("SettingsIniDlg", "123456789", nullptr));
        label_roomTitle->setText(QCoreApplication::translate("SettingsIniDlg", "\346\210\277\351\227\264\346\240\207\351\242\230", nullptr));
        label_roomTitle_val->setText(QCoreApplication::translate("SettingsIniDlg", "\346\210\221\346\230\257\346\210\277\351\227\264\345\220\215\347\247\260", nullptr));
        button_edit_roomTitle->setText(QString());
        button_save_roomTitle->setText(QString());
        button_cancel_roomTitle->setText(QString());
        label_livePrevue->setText(QCoreApplication::translate("SettingsIniDlg", "\347\233\264\346\222\255\351\242\204\345\221\212", nullptr));
        label_livePrevue_val->setText(QCoreApplication::translate("SettingsIniDlg", "\346\210\277\351\227\264\351\242\204\345\221\212", nullptr));
        button_edit_livePrevue->setText(QString());
        button_save_livePrevue->setText(QString());
        button_cancel_livePrevue->setText(QString());
        label_roomCover->setText(QCoreApplication::translate("SettingsIniDlg", "\346\210\277\351\227\264\345\260\201\351\235\242", nullptr));
        radioButton_default->setText(QCoreApplication::translate("SettingsIniDlg", "\344\275\277\347\224\250\347\233\264\346\222\255\351\227\264\347\224\273\351\235\242\344\275\234\344\270\272\345\260\201\351\235\242", nullptr));
        radioButton_custom->setText(QCoreApplication::translate("SettingsIniDlg", "\344\275\277\347\224\250\350\207\252\345\256\232\344\271\211\345\260\201\351\235\242", nullptr));
        label_upload_progress->setText(QString());
        button_updateImg->setText(QCoreApplication::translate("SettingsIniDlg", "\347\202\271\345\207\273\346\233\264\346\224\271\345\233\276\347\211\207", nullptr));
        button_selectImg->setText(QCoreApplication::translate("SettingsIniDlg", "\347\202\271\345\207\273\346\233\264\346\224\271\345\233\276\347\211\207", nullptr));
        label_quality->setText(QCoreApplication::translate("SettingsIniDlg", "\347\224\273\350\264\250", nullptr));
        comboBox_quality_val->setItemText(0, QCoreApplication::translate("SettingsIniDlg", "\350\223\235\345\205\2114M", nullptr));
        comboBox_quality_val->setItemText(1, QCoreApplication::translate("SettingsIniDlg", "\350\223\235\345\205\211", nullptr));
        comboBox_quality_val->setItemText(2, QCoreApplication::translate("SettingsIniDlg", "\350\266\205\346\270\205", nullptr));
        comboBox_quality_val->setItemText(3, QCoreApplication::translate("SettingsIniDlg", "\351\253\230\346\270\205", nullptr));
        comboBox_quality_val->setItemText(4, QCoreApplication::translate("SettingsIniDlg", "\346\265\201\347\225\205\357\274\210\344\270\212\350\241\214\345\256\275\345\270\246\344\275\216\346\227\266\344\275\277\347\224\250\357\274\214\347\224\273\350\264\250\347\233\270\345\257\271\346\250\241\347\263\212\357\274\211", nullptr));
        comboBox_quality_val->setItemText(5, QCoreApplication::translate("SettingsIniDlg", "\350\207\252\345\256\232\344\271\211", nullptr));

        label_bitrate->setText(QCoreApplication::translate("SettingsIniDlg", "\347\240\201\347\216\207", nullptr));
        comboBox_bitrate_val->setItemText(0, QCoreApplication::translate("SettingsIniDlg", "800", nullptr));
        comboBox_bitrate_val->setItemText(1, QCoreApplication::translate("SettingsIniDlg", "1000", nullptr));
        comboBox_bitrate_val->setItemText(2, QCoreApplication::translate("SettingsIniDlg", "1200\357\274\210\351\253\230\346\270\205\347\224\273\350\264\250\357\274\211", nullptr));
        comboBox_bitrate_val->setItemText(3, QCoreApplication::translate("SettingsIniDlg", "1500", nullptr));
        comboBox_bitrate_val->setItemText(4, QCoreApplication::translate("SettingsIniDlg", "2000\357\274\210\350\266\205\346\270\205\347\224\273\350\264\250\357\274\211", nullptr));
        comboBox_bitrate_val->setItemText(5, QCoreApplication::translate("SettingsIniDlg", "3000\357\274\210\350\223\235\345\205\211\347\224\273\350\264\250\357\274\211", nullptr));
        comboBox_bitrate_val->setItemText(6, QCoreApplication::translate("SettingsIniDlg", "4000", nullptr));

        label_frame->setText(QCoreApplication::translate("SettingsIniDlg", "\345\270\247\346\225\260", nullptr));
        comboBox_frame_val->setItemText(0, QCoreApplication::translate("SettingsIniDlg", "20fps\357\274\210\347\224\265\350\204\221\351\205\215\347\275\256\350\276\203\345\267\256\346\227\266\345\217\257\351\200\211\357\274\211", nullptr));
        comboBox_frame_val->setItemText(1, QCoreApplication::translate("SettingsIniDlg", "25fps", nullptr));
        comboBox_frame_val->setItemText(2, QCoreApplication::translate("SettingsIniDlg", "30fps\357\274\210*\346\216\250\350\215\220\357\274\211", nullptr));
        comboBox_frame_val->setItemText(3, QCoreApplication::translate("SettingsIniDlg", "40fps", nullptr));
        comboBox_frame_val->setItemText(4, QCoreApplication::translate("SettingsIniDlg", "50fps", nullptr));
        comboBox_frame_val->setItemText(5, QCoreApplication::translate("SettingsIniDlg", "60fps", nullptr));

        label_resolution->setText(QCoreApplication::translate("SettingsIniDlg", "\345\210\206\350\276\250\347\216\207", nullptr));
        comboBox_resolution_val->setItemText(0, QCoreApplication::translate("SettingsIniDlg", "1280*720 720P\357\274\210*\346\216\250\350\215\220\357\274\211", nullptr));
        comboBox_resolution_val->setItemText(1, QCoreApplication::translate("SettingsIniDlg", "800*450 450P", nullptr));
        comboBox_resolution_val->setItemText(2, QCoreApplication::translate("SettingsIniDlg", "640*360 360P", nullptr));
        comboBox_resolution_val->setItemText(3, QCoreApplication::translate("SettingsIniDlg", "1920*1080\357\274\2101\357\274\2321\357\274\211\345\216\237\345\247\213\346\257\224\344\276\213", nullptr));

        label_encoder->setText(QCoreApplication::translate("SettingsIniDlg", "\347\274\226\347\240\201\345\231\250", nullptr));
        comboBox_encoder_val->setItemText(0, QCoreApplication::translate("SettingsIniDlg", "\350\275\257\344\273\266\347\274\226\347\240\201\357\274\210\347\224\273\350\264\250\350\276\203\345\245\275\357\274\214\345\257\271CPU\346\266\210\350\200\227\350\276\203\345\244\247\357\274\211", nullptr));
        comboBox_encoder_val->setItemText(1, QCoreApplication::translate("SettingsIniDlg", "\347\241\254\344\273\266\347\274\226\347\240\201\357\274\210\351\231\215\344\275\216CPU\346\266\210\350\200\227\357\274\214\351\253\230\347\253\257\346\230\276\345\215\241\351\200\202\347\224\250\357\274\211", nullptr));

        label_outputBitrate->setText(QCoreApplication::translate("SettingsIniDlg", "\350\276\223\345\207\272\347\240\201\347\216\207", nullptr));
        radioButton_vbr->setText(QCoreApplication::translate("SettingsIniDlg", "\345\212\250\346\200\201\347\240\201\347\216\207", nullptr));
        radioButton_cbr->setText(QCoreApplication::translate("SettingsIniDlg", "\345\233\272\345\256\232\347\240\201\347\216\207", nullptr));
        checkBox_show_mouse->setText(QCoreApplication::translate("SettingsIniDlg", "\346\230\276\347\244\272\351\274\240\346\240\207", nullptr));
        checkBox_watermark->setText(QCoreApplication::translate("SettingsIniDlg", "\345\234\250\347\233\264\346\222\255\351\227\264\346\260\264\345\215\260\344\270\255\346\230\276\347\244\272\346\210\277\351\227\264\345\217\267", nullptr));
        checkBox_autoSet->setText(QCoreApplication::translate("SettingsIniDlg", "\350\207\252\345\212\250\350\257\206\345\210\253\350\256\276\345\244\207", nullptr));
        label_mic->setText(QCoreApplication::translate("SettingsIniDlg", "\351\272\246\345\205\213\351\243\216", nullptr));
        label_jbl->setText(QCoreApplication::translate("SettingsIniDlg", "\347\263\273\347\273\237\345\243\260\351\237\263", nullptr));
        label_denoise->setText(QCoreApplication::translate("SettingsIniDlg", "\351\272\246\345\205\213\351\243\216\351\231\215\345\231\252", nullptr));
        label_denoise_val->setText(QCoreApplication::translate("SettingsIniDlg", "0", nullptr));
        label_tips->setText(QCoreApplication::translate("SettingsIniDlg", "\351\231\215\345\231\252\350\256\276\347\275\256\350\277\207\345\244\247\346\227\266\357\274\214\344\274\232\345\207\272\347\216\260\351\272\246\345\205\213\351\243\216\351\235\231\351\237\263\347\232\204\346\203\205\345\206\265\357\274\214\350\257\267\346\240\271\346\215\256\345\221\250\345\233\264\347\216\257\345\242\203\345\220\210\347\220\206\350\260\203\346\225\264\350\257\245\345\200\274", nullptr));
        label_warning->setText(QCoreApplication::translate("SettingsIniDlg", "\350\257\267\346\263\250\346\204\217\357\274\232\345\275\223\345\211\215\351\231\215\345\231\252\350\256\276\347\275\256\350\277\207\345\244\247\357\274\214\351\272\246\345\205\213\351\243\216\345\217\257\350\203\275\344\274\232\351\235\231\351\237\263", nullptr));
        label_audio_codeRate->setText(QCoreApplication::translate("SettingsIniDlg", "\351\237\263\351\242\221\347\240\201\347\216\207", nullptr));
        label_unit->setText(QCoreApplication::translate("SettingsIniDlg", "kb/S", nullptr));
        checkBox_hotKey->setText(QCoreApplication::translate("SettingsIniDlg", "\345\274\200\345\220\257\345\277\253\346\215\267\351\224\256", nullptr));
        label_mic_switch->setText(QCoreApplication::translate("SettingsIniDlg", "\346\211\223\345\274\200/\345\205\263\351\227\255\351\272\246\345\205\213\351\243\216", nullptr));
        label_tip->setText(QCoreApplication::translate("SettingsIniDlg", "\346\214\211\351\224\256\347\233\230\350\277\233\350\241\214\350\256\276\347\275\256", nullptr));
        label_live_switch->setText(QCoreApplication::translate("SettingsIniDlg", "\346\211\223\345\274\200/\347\273\223\346\235\237\347\233\264\346\222\255", nullptr));
        label_barrage_switch->setText(QCoreApplication::translate("SettingsIniDlg", "\346\211\223\345\274\200/\345\205\263\351\227\255\345\274\271\345\271\225\345\212\251\346\211\213", nullptr));
        label->setText(QCoreApplication::translate("SettingsIniDlg", "\350\247\206\351\242\221\344\277\235\345\255\230\347\233\256\345\275\225", nullptr));
        btn_change_dir->setText(QCoreApplication::translate("SettingsIniDlg", "\346\233\264\346\224\271\347\233\256\345\275\225", nullptr));
        btn_open_dir->setText(QCoreApplication::translate("SettingsIniDlg", "\346\211\223\345\274\200\347\233\256\345\275\225", nullptr));
        lineEdit_dir->setPlaceholderText(QCoreApplication::translate("SettingsIniDlg", "\350\257\267\351\200\211\346\213\251\350\247\206\351\242\221\344\277\235\345\255\230\347\233\256\345\275\225", nullptr));
        checkBox_cycle_time->setText(QCoreApplication::translate("SettingsIniDlg", "\350\207\252\345\256\232\344\271\211\345\276\252\347\216\257\345\275\225\345\210\266\346\227\266\351\227\264", nullptr));
        lbl_cycle_time_unit->setText(QCoreApplication::translate("SettingsIniDlg", "\345\210\206\351\222\237", nullptr));
        lbl_other->setText(QCoreApplication::translate("SettingsIniDlg", "\345\205\263\351\227\255\344\270\273\347\252\227\344\275\223\346\227\266", nullptr));
        radioButton_min->setText(QCoreApplication::translate("SettingsIniDlg", "\346\234\200\345\260\217\345\214\226\345\210\260\346\211\230\347\233\230\357\274\214\344\270\215\351\200\200\345\207\272\347\250\213\345\272\217", nullptr));
        radioButton_exit->setText(QCoreApplication::translate("SettingsIniDlg", "\351\200\200\345\207\272\347\250\213\345\272\217", nullptr));
        label_autoLogin->setText(QCoreApplication::translate("SettingsIniDlg", "\347\231\273\345\275\225\350\256\276\347\275\256", nullptr));
        checkBox_autoLogin->setText(QCoreApplication::translate("SettingsIniDlg", "\345\220\257\345\212\250\346\227\266\344\270\272\346\210\221\350\207\252\345\212\250\347\231\273\345\275\225", nullptr));
        label_streamUrl->setText(QCoreApplication::translate("SettingsIniDlg", "\346\216\250\346\265\201\345\234\260\345\235\200", nullptr));
        lineEdit_streamUrl->setPlaceholderText(QCoreApplication::translate("SettingsIniDlg", "\350\257\267\350\276\223\345\205\245\346\216\250\346\265\201\345\234\260\345\235\200", nullptr));
        btn_confirm->setText(QString());
        btn_cancel->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class SettingsIniDlg: public Ui_SettingsIniDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SETTINGSINIDLG_H
