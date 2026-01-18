/********************************************************************************
** Form generated from reading UI file 'OffcastStatisticsDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_OFFCASTSTATISTICSDLG_H
#define UI_OFFCASTSTATISTICSDLG_H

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

class Ui_OffcastStatisticsDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout_5;
    QWidget *wgt_title;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_title;
    QPushButton *button_close;
    QSpacerItem *verticalSpacer;
    QLabel *label;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QLabel *label_clock_icon;
    QLabel *label_live_time;
    QSpacerItem *horizontalSpacer_2;
    QSpacerItem *verticalSpacer_3;
    QHBoxLayout *horizontalLayout_9;
    QWidget *wgt_highestHeat;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_3;
    QLabel *label_highestHeat_icon;
    QSpacerItem *horizontalSpacer_4;
    QLabel *label_highestHeat_val;
    QLabel *label_highestHeat;
    QWidget *wgt_addAttention;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_6;
    QSpacerItem *horizontalSpacer_11;
    QLabel *label_addAttention_icon;
    QSpacerItem *horizontalSpacer_12;
    QLabel *label_addAttention_val;
    QLabel *label_addAttention;
    QWidget *wgt_numberOfGroup;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_7;
    QSpacerItem *horizontalSpacer_13;
    QLabel *label_numberOfGroup_icon;
    QSpacerItem *horizontalSpacer_14;
    QLabel *label_numberOfGroup_val;
    QLabel *label_numberOfGroup;
    QWidget *wgt_gift;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_8;
    QSpacerItem *horizontalSpacer_15;
    QLabel *label_gift_icon;
    QSpacerItem *horizontalSpacer_16;
    QLabel *label_gift_val;
    QLabel *label_gift;
    QSpacerItem *verticalSpacer_4;

    void setupUi(QDialog *OffcastStatisticsDlg)
    {
        if (OffcastStatisticsDlg->objectName().isEmpty())
            OffcastStatisticsDlg->setObjectName(QString::fromUtf8("OffcastStatisticsDlg"));
        OffcastStatisticsDlg->resize(500, 280);
        OffcastStatisticsDlg->setMinimumSize(QSize(500, 280));
        OffcastStatisticsDlg->setMaximumSize(QSize(500, 280));
        OffcastStatisticsDlg->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}"));
        gridLayout = new QGridLayout(OffcastStatisticsDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(OffcastStatisticsDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#wgt_title{\n"
"background:#2F2F2F;\n"
"}\n"
"#label{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:14px;\n"
"color:#DCDCDC;\n"
"font-weight:400;\n"
"background:transparent;\n"
"}\n"
"#label_clock_icon{\n"
"border-image: url(:/jiaodayLive/images/clocks_icon.png);\n"
"background:transparent;\n"
"}\n"
"#label_live_time{\n"
"color:#1F99CD;\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"}\n"
"#wgt_addAttention,#wgt_gift,#wgt_highestHeat,#wgt_numberOfGroup{\n"
"background:transparent;\n"
"}"));
        verticalLayout_5 = new QVBoxLayout(wgt_main);
        verticalLayout_5->setSpacing(0);
        verticalLayout_5->setContentsMargins(11, 11, 11, 11);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        verticalLayout_5->setContentsMargins(1, 1, 1, 1);
        wgt_title = new QWidget(wgt_main);
        wgt_title->setObjectName(QString::fromUtf8("wgt_title"));
        wgt_title->setMinimumSize(QSize(0, 34));
        wgt_title->setMaximumSize(QSize(16777215, 34));
        wgt_title->setStyleSheet(QString::fromUtf8("#label_title{\n"
"font-size:14px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"color:#1F99CD;\n"
"background:transparent;\n"
"}\n"
"#button_close{\n"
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
"}"));
        horizontalLayout_3 = new QHBoxLayout(wgt_title);
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(19, 0, 9, 0);
        label_title = new QLabel(wgt_title);
        label_title->setObjectName(QString::fromUtf8("label_title"));

        horizontalLayout_3->addWidget(label_title);

        button_close = new QPushButton(wgt_title);
        button_close->setObjectName(QString::fromUtf8("button_close"));
        button_close->setMinimumSize(QSize(12, 13));
        button_close->setMaximumSize(QSize(12, 13));

        horizontalLayout_3->addWidget(button_close);


        verticalLayout_5->addWidget(wgt_title);

        verticalSpacer = new QSpacerItem(20, 20, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_5->addItem(verticalSpacer);

        label = new QLabel(wgt_main);
        label->setObjectName(QString::fromUtf8("label"));
        label->setAlignment(Qt::AlignCenter);

        verticalLayout_5->addWidget(label);

        verticalSpacer_2 = new QSpacerItem(20, 10, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_5->addItem(verticalSpacer_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(10);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        label_clock_icon = new QLabel(wgt_main);
        label_clock_icon->setObjectName(QString::fromUtf8("label_clock_icon"));
        label_clock_icon->setMinimumSize(QSize(16, 16));
        label_clock_icon->setMaximumSize(QSize(16, 16));

        horizontalLayout->addWidget(label_clock_icon);

        label_live_time = new QLabel(wgt_main);
        label_live_time->setObjectName(QString::fromUtf8("label_live_time"));

        horizontalLayout->addWidget(label_live_time);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        verticalLayout_5->addLayout(horizontalLayout);

        verticalSpacer_3 = new QSpacerItem(20, 56, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_5->addItem(verticalSpacer_3);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setSpacing(10);
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        horizontalLayout_9->setContentsMargins(0, -1, 0, -1);
        wgt_highestHeat = new QWidget(wgt_main);
        wgt_highestHeat->setObjectName(QString::fromUtf8("wgt_highestHeat"));
        wgt_highestHeat->setMinimumSize(QSize(80, 0));
        wgt_highestHeat->setMaximumSize(QSize(80, 16777215));
        wgt_highestHeat->setStyleSheet(QString::fromUtf8("#label_highestHeat_icon{\n"
"border-image: url(:/jiaodayLive/images/heat_icon.png);\n"
"background:transparent;\n"
"}\n"
"#label_highestHeat_val{\n"
"font-size:12px;\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"color:#1F99CD;\n"
"}\n"
"#label_highestHeat{\n"
"font-size:14px;\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"color:#999999;\n"
"}"));
        verticalLayout = new QVBoxLayout(wgt_highestHeat);
        verticalLayout->setSpacing(8);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer_3 = new QSpacerItem(17, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_3);

        label_highestHeat_icon = new QLabel(wgt_highestHeat);
        label_highestHeat_icon->setObjectName(QString::fromUtf8("label_highestHeat_icon"));
        label_highestHeat_icon->setMinimumSize(QSize(29, 32));
        label_highestHeat_icon->setMaximumSize(QSize(29, 32));

        horizontalLayout_2->addWidget(label_highestHeat_icon);

        horizontalSpacer_4 = new QSpacerItem(17, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_4);


        verticalLayout->addLayout(horizontalLayout_2);

        label_highestHeat_val = new QLabel(wgt_highestHeat);
        label_highestHeat_val->setObjectName(QString::fromUtf8("label_highestHeat_val"));
        label_highestHeat_val->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label_highestHeat_val);

        label_highestHeat = new QLabel(wgt_highestHeat);
        label_highestHeat->setObjectName(QString::fromUtf8("label_highestHeat"));
        label_highestHeat->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label_highestHeat);


        horizontalLayout_9->addWidget(wgt_highestHeat);

        wgt_addAttention = new QWidget(wgt_main);
        wgt_addAttention->setObjectName(QString::fromUtf8("wgt_addAttention"));
        wgt_addAttention->setMinimumSize(QSize(80, 0));
        wgt_addAttention->setMaximumSize(QSize(80, 16777215));
        wgt_addAttention->setStyleSheet(QString::fromUtf8("#label_addAttention_icon{\n"
"background:transparent;\n"
"border-image: url(:/jiaodayLive/images/focus on_icon.png);\n"
"}\n"
"#label_addAttention_val{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#1F99CD;\n"
"background:transparent;\n"
"}\n"
"#label_addAttention{\n"
"font-size:14px;\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"color:#999999;\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(wgt_addAttention);
        verticalLayout_2->setSpacing(8);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setSpacing(6);
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        horizontalSpacer_11 = new QSpacerItem(17, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_11);

        label_addAttention_icon = new QLabel(wgt_addAttention);
        label_addAttention_icon->setObjectName(QString::fromUtf8("label_addAttention_icon"));
        label_addAttention_icon->setMinimumSize(QSize(29, 32));
        label_addAttention_icon->setMaximumSize(QSize(29, 32));

        horizontalLayout_6->addWidget(label_addAttention_icon);

        horizontalSpacer_12 = new QSpacerItem(17, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_12);


        verticalLayout_2->addLayout(horizontalLayout_6);

        label_addAttention_val = new QLabel(wgt_addAttention);
        label_addAttention_val->setObjectName(QString::fromUtf8("label_addAttention_val"));
        label_addAttention_val->setAlignment(Qt::AlignCenter);

        verticalLayout_2->addWidget(label_addAttention_val);

        label_addAttention = new QLabel(wgt_addAttention);
        label_addAttention->setObjectName(QString::fromUtf8("label_addAttention"));
        label_addAttention->setAlignment(Qt::AlignCenter);

        verticalLayout_2->addWidget(label_addAttention);


        horizontalLayout_9->addWidget(wgt_addAttention);

        wgt_numberOfGroup = new QWidget(wgt_main);
        wgt_numberOfGroup->setObjectName(QString::fromUtf8("wgt_numberOfGroup"));
        wgt_numberOfGroup->setMinimumSize(QSize(80, 0));
        wgt_numberOfGroup->setMaximumSize(QSize(80, 16777215));
        wgt_numberOfGroup->setStyleSheet(QString::fromUtf8("#label_numberOfGroup_icon{\n"
"border-image: url(:/jiaodayLive/images/group of_icon.png);\n"
"background:transparent;\n"
"}\n"
"#label_numberOfGroup_val{\n"
"color:#1F99CD;\n"
"font-size:12px;\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"}\n"
"#label_numberOfGroup{\n"
"font-size:14px;\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"color:#999999;\n"
"}"));
        verticalLayout_3 = new QVBoxLayout(wgt_numberOfGroup);
        verticalLayout_3->setSpacing(8);
        verticalLayout_3->setContentsMargins(11, 11, 11, 11);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setSpacing(0);
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        horizontalSpacer_13 = new QSpacerItem(17, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_13);

        label_numberOfGroup_icon = new QLabel(wgt_numberOfGroup);
        label_numberOfGroup_icon->setObjectName(QString::fromUtf8("label_numberOfGroup_icon"));
        label_numberOfGroup_icon->setMinimumSize(QSize(29, 32));
        label_numberOfGroup_icon->setMaximumSize(QSize(29, 32));

        horizontalLayout_7->addWidget(label_numberOfGroup_icon);

        horizontalSpacer_14 = new QSpacerItem(17, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_14);


        verticalLayout_3->addLayout(horizontalLayout_7);

        label_numberOfGroup_val = new QLabel(wgt_numberOfGroup);
        label_numberOfGroup_val->setObjectName(QString::fromUtf8("label_numberOfGroup_val"));
        label_numberOfGroup_val->setAlignment(Qt::AlignCenter);

        verticalLayout_3->addWidget(label_numberOfGroup_val);

        label_numberOfGroup = new QLabel(wgt_numberOfGroup);
        label_numberOfGroup->setObjectName(QString::fromUtf8("label_numberOfGroup"));
        label_numberOfGroup->setAlignment(Qt::AlignCenter);

        verticalLayout_3->addWidget(label_numberOfGroup);


        horizontalLayout_9->addWidget(wgt_numberOfGroup);

        wgt_gift = new QWidget(wgt_main);
        wgt_gift->setObjectName(QString::fromUtf8("wgt_gift"));
        wgt_gift->setMinimumSize(QSize(0, 0));
        wgt_gift->setMaximumSize(QSize(100, 16777215));
        wgt_gift->setStyleSheet(QString::fromUtf8("#label_gift_icon{\n"
"border-image: url(:/jiaodayLive/images/gift_icon.png);\n"
"background:transparent;\n"
"}\n"
"#label_gift_val{\n"
"color:#1F99CD;\n"
"font-size:12px;\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"}\n"
"#label_gift{\n"
"font-size:14px;\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"color:#999999;\n"
"}"));
        verticalLayout_4 = new QVBoxLayout(wgt_gift);
        verticalLayout_4->setSpacing(8);
        verticalLayout_4->setContentsMargins(11, 11, 11, 11);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        verticalLayout_4->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setSpacing(0);
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        horizontalSpacer_15 = new QSpacerItem(17, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_15);

        label_gift_icon = new QLabel(wgt_gift);
        label_gift_icon->setObjectName(QString::fromUtf8("label_gift_icon"));
        label_gift_icon->setMinimumSize(QSize(29, 32));
        label_gift_icon->setMaximumSize(QSize(29, 32));

        horizontalLayout_8->addWidget(label_gift_icon);

        horizontalSpacer_16 = new QSpacerItem(17, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_16);


        verticalLayout_4->addLayout(horizontalLayout_8);

        label_gift_val = new QLabel(wgt_gift);
        label_gift_val->setObjectName(QString::fromUtf8("label_gift_val"));
        label_gift_val->setAlignment(Qt::AlignCenter);

        verticalLayout_4->addWidget(label_gift_val);

        label_gift = new QLabel(wgt_gift);
        label_gift->setObjectName(QString::fromUtf8("label_gift"));
        label_gift->setAlignment(Qt::AlignCenter);

        verticalLayout_4->addWidget(label_gift);


        horizontalLayout_9->addWidget(wgt_gift);


        verticalLayout_5->addLayout(horizontalLayout_9);

        verticalSpacer_4 = new QSpacerItem(20, 52, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_5->addItem(verticalSpacer_4);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(OffcastStatisticsDlg);

        QMetaObject::connectSlotsByName(OffcastStatisticsDlg);
    } // setupUi

    void retranslateUi(QDialog *OffcastStatisticsDlg)
    {
        OffcastStatisticsDlg->setWindowTitle(QCoreApplication::translate("OffcastStatisticsDlg", "OffcastStatisticsDlg", nullptr));
        label_title->setText(QCoreApplication::translate("OffcastStatisticsDlg", "\346\217\220\347\244\272", nullptr));
        button_close->setText(QString());
        label->setText(QCoreApplication::translate("OffcastStatisticsDlg", "\347\233\264\346\222\255\345\267\262\347\273\223\346\235\237", nullptr));
        label_clock_icon->setText(QString());
        label_live_time->setText(QCoreApplication::translate("OffcastStatisticsDlg", "00:00:00", nullptr));
        label_highestHeat_icon->setText(QString());
        label_highestHeat_val->setText(QCoreApplication::translate("OffcastStatisticsDlg", "0", nullptr));
        label_highestHeat->setText(QCoreApplication::translate("OffcastStatisticsDlg", "\346\234\200\351\253\230\347\203\255\345\272\246", nullptr));
        label_addAttention_icon->setText(QString());
        label_addAttention_val->setText(QCoreApplication::translate("OffcastStatisticsDlg", "0", nullptr));
        label_addAttention->setText(QCoreApplication::translate("OffcastStatisticsDlg", "\346\226\260\345\242\236\345\205\263\346\263\250", nullptr));
        label_numberOfGroup_icon->setText(QString());
        label_numberOfGroup_val->setText(QCoreApplication::translate("OffcastStatisticsDlg", "0", nullptr));
        label_numberOfGroup->setText(QCoreApplication::translate("OffcastStatisticsDlg", "\345\212\240\347\276\244\344\272\272\346\225\260", nullptr));
        label_gift_icon->setText(QString());
        label_gift_val->setText(QCoreApplication::translate("OffcastStatisticsDlg", "0", nullptr));
        label_gift->setText(QCoreApplication::translate("OffcastStatisticsDlg", "\347\244\274\347\211\251(\347\204\246\345\270\201/\350\261\206)", nullptr));
    } // retranslateUi

};

namespace Ui {
    class OffcastStatisticsDlg: public Ui_OffcastStatisticsDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_OFFCASTSTATISTICSDLG_H
