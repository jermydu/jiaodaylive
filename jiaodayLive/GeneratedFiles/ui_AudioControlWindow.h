/********************************************************************************
** Form generated from reading UI file 'AudioControlWindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_AUDIOCONTROLWINDOW_H
#define UI_AUDIOCONTROLWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AudioControlWindow
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QHBoxLayout *horizontalLayout_3;
    QFrame *line;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QPushButton *button_MIC;
    QSlider *slider_MIC;
    QSpacerItem *horizontalSpacer;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *button_JBL;
    QSlider *slider_JBL;
    QSpacerItem *horizontalSpacer_2;

    void setupUi(QWidget *AudioControlWindow)
    {
        if (AudioControlWindow->objectName().isEmpty())
            AudioControlWindow->setObjectName(QString::fromUtf8("AudioControlWindow"));
        AudioControlWindow->resize(183, 76);
        AudioControlWindow->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:rgba(38,38,38,1);\n"
"}"));
        gridLayout = new QGridLayout(AudioControlWindow);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(AudioControlWindow);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#button_MIC{\n"
"background:transparent;\n"
"border-image: url(:/jiaodayLive/images/live_tool_icon_mike_normal.png);\n"
"}\n"
"#button_MIC:hover{\n"
"	border-image: url(:/jiaodayLive/images/live_tool_icon_mike_hover.png);\n"
"}\n"
"#button_MIC:checked{\n"
"border-image: url(:/jiaodayLive/images/live_tool_icon_mike no_normal.png);\n"
"}\n"
"#button_MIC:checked:hover{\n"
"border-image: url(:/jiaodayLive/images/live_tool_icon_mike no_hover .png);\n"
"}\n"
"#button_JBL{\n"
"background:transparent;\n"
"	border-image: url(:/jiaodayLive/images/live_tool_icon_the horn_normal.png);\n"
"}\n"
"#button_JBL:hover{\n"
"border-image: url(:/jiaodayLive/images/live_tool_icon_the horn_hover.png);\n"
"}\n"
"#button_JBL:checked{\n"
"border-image: url(:/jiaodayLive/images/live_tool_icon_mute_normal.png);\n"
"}\n"
"#button_JBL:checked:hover{\n"
"border-image: url(:/jiaodayLive/images/live_tool_icon_mute_hover.png);\n"
"}\n"
"QSlider{\n"
"background:transparent;\n"
"}"));
        horizontalLayout_3 = new QHBoxLayout(wgt_main);
        horizontalLayout_3->setSpacing(20);
        horizontalLayout_3->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        line = new QFrame(wgt_main);
        line->setObjectName(QString::fromUtf8("line"));
        line->setMinimumSize(QSize(2, 20));
        line->setMaximumSize(QSize(2, 20));
        line->setStyleSheet(QString::fromUtf8("border:1px solid #585858;"));
        line->setFrameShape(QFrame::VLine);
        line->setFrameShadow(QFrame::Sunken);

        horizontalLayout_3->addWidget(line);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(6);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(12);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        button_MIC = new QPushButton(wgt_main);
        button_MIC->setObjectName(QString::fromUtf8("button_MIC"));
        button_MIC->setMinimumSize(QSize(13, 12));
        button_MIC->setMaximumSize(QSize(13, 12));
        button_MIC->setCheckable(true);
        button_MIC->setChecked(false);

        horizontalLayout->addWidget(button_MIC);

        slider_MIC = new QSlider(wgt_main);
        slider_MIC->setObjectName(QString::fromUtf8("slider_MIC"));
        slider_MIC->setMinimumSize(QSize(80, 0));
        slider_MIC->setMaximumSize(QSize(80, 16777215));
        slider_MIC->setOrientation(Qt::Horizontal);

        horizontalLayout->addWidget(slider_MIC);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(12);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        button_JBL = new QPushButton(wgt_main);
        button_JBL->setObjectName(QString::fromUtf8("button_JBL"));
        button_JBL->setMinimumSize(QSize(13, 12));
        button_JBL->setMaximumSize(QSize(13, 12));
        button_JBL->setCheckable(true);
        button_JBL->setChecked(false);

        horizontalLayout_2->addWidget(button_JBL);

        slider_JBL = new QSlider(wgt_main);
        slider_JBL->setObjectName(QString::fromUtf8("slider_JBL"));
        slider_JBL->setMinimumSize(QSize(80, 0));
        slider_JBL->setMaximumSize(QSize(80, 16777215));
        slider_JBL->setOrientation(Qt::Horizontal);

        horizontalLayout_2->addWidget(slider_JBL);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout_2);


        horizontalLayout_3->addLayout(verticalLayout);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(AudioControlWindow);

        QMetaObject::connectSlotsByName(AudioControlWindow);
    } // setupUi

    void retranslateUi(QWidget *AudioControlWindow)
    {
        AudioControlWindow->setWindowTitle(QCoreApplication::translate("AudioControlWindow", "AudioControlWindow", nullptr));
        button_MIC->setText(QString());
        button_JBL->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class AudioControlWindow: public Ui_AudioControlWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_AUDIOCONTROLWINDOW_H
