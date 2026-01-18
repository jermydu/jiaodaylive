/********************************************************************************
** Form generated from reading UI file 'CustomLoopButton.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CUSTOMLOOPBUTTON_H
#define UI_CUSTOMLOOPBUTTON_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CustomLoopButton
{
public:
    QGridLayout *gridLayout;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_2;
    QLabel *label_icon;
    QLabel *label;
    QSpacerItem *horizontalSpacer;

    void setupUi(QWidget *CustomLoopButton)
    {
        if (CustomLoopButton->objectName().isEmpty())
            CustomLoopButton->setObjectName(QString::fromUtf8("CustomLoopButton"));
        CustomLoopButton->resize(94, 20);
        CustomLoopButton->setMinimumSize(QSize(60, 20));
        CustomLoopButton->setStyleSheet(QString::fromUtf8("#widget{\n"
"background:#3F3F3F;\n"
"border-radius:10px;\n"
"}"));
        gridLayout = new QGridLayout(CustomLoopButton);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        widget = new QWidget(CustomLoopButton);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setStyleSheet(QString::fromUtf8("QLabel{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#EEEEEE;\n"
"background:transparent;\n"
"}\n"
"#label_icon{\n"
"border-image: url(:/jiaodayLive/images/video_icon_cycle_normal.png);\n"
"}\n"
""));
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setSpacing(6);
        horizontalLayout->setContentsMargins(11, 11, 11, 11);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        label_icon = new QLabel(widget);
        label_icon->setObjectName(QString::fromUtf8("label_icon"));
        label_icon->setMinimumSize(QSize(13, 14));
        label_icon->setMaximumSize(QSize(13, 14));

        horizontalLayout->addWidget(label_icon);

        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout->addWidget(label);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        gridLayout->addWidget(widget, 0, 0, 1, 1);


        retranslateUi(CustomLoopButton);

        QMetaObject::connectSlotsByName(CustomLoopButton);
    } // setupUi

    void retranslateUi(QWidget *CustomLoopButton)
    {
        CustomLoopButton->setWindowTitle(QCoreApplication::translate("CustomLoopButton", "CustomLoopButton", nullptr));
        label_icon->setText(QString());
        label->setText(QCoreApplication::translate("CustomLoopButton", "\345\210\227\350\241\250", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CustomLoopButton: public Ui_CustomLoopButton {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CUSTOMLOOPBUTTON_H
