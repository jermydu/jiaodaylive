/********************************************************************************
** Form generated from reading UI file 'PlayMediaLitItem.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PLAYMEDIALITITEM_H
#define UI_PLAYMEDIALITITEM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PlayMediaLitItem
{
public:
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_selected;
    QLabel *label_mediaName;
    QSpacerItem *horizontalSpacer;
    QLabel *label_playTime;
    QWidget *wgt_control;
    QHBoxLayout *horizontalLayout;
    QPushButton *button_up;
    QPushButton *button_down;
    QPushButton *button_del;

    void setupUi(QWidget *PlayMediaLitItem)
    {
        if (PlayMediaLitItem->objectName().isEmpty())
            PlayMediaLitItem->setObjectName(QString::fromUtf8("PlayMediaLitItem"));
        PlayMediaLitItem->resize(480, 34);
        PlayMediaLitItem->setMinimumSize(QSize(480, 34));
        PlayMediaLitItem->setStyleSheet(QString::fromUtf8("QLabel,QPushButton{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"background:transparent;\n"
"}\n"
"#label_mediaName{\n"
"color:#999999;\n"
"}\n"
"#label_playTime{\n"
"color:#DCDCDC;\n"
"}\n"
"#wgt_control{\n"
"background:transparent;\n"
"}"));
        horizontalLayout_2 = new QHBoxLayout(PlayMediaLitItem);
        horizontalLayout_2->setSpacing(11);
        horizontalLayout_2->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(0, 0, 30, 0);
        label_selected = new QLabel(PlayMediaLitItem);
        label_selected->setObjectName(QString::fromUtf8("label_selected"));
        label_selected->setMinimumSize(QSize(4, 0));
        label_selected->setMaximumSize(QSize(4, 16777215));

        horizontalLayout_2->addWidget(label_selected);

        label_mediaName = new QLabel(PlayMediaLitItem);
        label_mediaName->setObjectName(QString::fromUtf8("label_mediaName"));

        horizontalLayout_2->addWidget(label_mediaName);

        horizontalSpacer = new QSpacerItem(226, 13, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        label_playTime = new QLabel(PlayMediaLitItem);
        label_playTime->setObjectName(QString::fromUtf8("label_playTime"));

        horizontalLayout_2->addWidget(label_playTime);

        wgt_control = new QWidget(PlayMediaLitItem);
        wgt_control->setObjectName(QString::fromUtf8("wgt_control"));
        wgt_control->setStyleSheet(QString::fromUtf8("#button_up{\n"
"border-image: url(:/jiaodayLive/images/live_tool_icon_up.png);\n"
"}\n"
"#button_down{\n"
"border-image: url(:/jiaodayLive/images/live_tool_icon_down.png);\n"
"}\n"
"#button_del{\n"
"border-image: url(:/jiaodayLive/images/live_tool_icon_delete.png);\n"
"}"));
        horizontalLayout = new QHBoxLayout(wgt_control);
        horizontalLayout->setSpacing(20);
        horizontalLayout->setContentsMargins(11, 11, 11, 11);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        button_up = new QPushButton(wgt_control);
        button_up->setObjectName(QString::fromUtf8("button_up"));
        button_up->setMinimumSize(QSize(10, 6));
        button_up->setMaximumSize(QSize(10, 6));

        horizontalLayout->addWidget(button_up);

        button_down = new QPushButton(wgt_control);
        button_down->setObjectName(QString::fromUtf8("button_down"));
        button_down->setMinimumSize(QSize(10, 6));
        button_down->setMaximumSize(QSize(10, 6));

        horizontalLayout->addWidget(button_down);

        button_del = new QPushButton(wgt_control);
        button_del->setObjectName(QString::fromUtf8("button_del"));
        button_del->setMinimumSize(QSize(10, 12));
        button_del->setMaximumSize(QSize(10, 12));

        horizontalLayout->addWidget(button_del);


        horizontalLayout_2->addWidget(wgt_control);


        retranslateUi(PlayMediaLitItem);

        QMetaObject::connectSlotsByName(PlayMediaLitItem);
    } // setupUi

    void retranslateUi(QWidget *PlayMediaLitItem)
    {
        PlayMediaLitItem->setWindowTitle(QCoreApplication::translate("PlayMediaLitItem", "PlayMediaLitItem", nullptr));
        label_selected->setText(QString());
        label_mediaName->setText(QCoreApplication::translate("PlayMediaLitItem", "\347\204\246\347\202\271\347\275\221.mp4", nullptr));
        label_playTime->setText(QCoreApplication::translate("PlayMediaLitItem", "00:00:00", nullptr));
        button_up->setText(QString());
        button_down->setText(QString());
        button_del->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class PlayMediaLitItem: public Ui_PlayMediaLitItem {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PLAYMEDIALITITEM_H
