/********************************************************************************
** Form generated from reading UI file 'CustomUnderLineButton.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CUSTOMUNDERLINEBUTTON_H
#define UI_CUSTOMUNDERLINEBUTTON_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CustomUnderLineButton
{
public:
    QGridLayout *gridLayout;
    QWidget *widget;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QFrame *line;

    void setupUi(QPushButton *CustomUnderLineButton)
    {
        if (CustomUnderLineButton->objectName().isEmpty())
            CustomUnderLineButton->setObjectName(QString::fromUtf8("CustomUnderLineButton"));
        CustomUnderLineButton->resize(94, 40);
        CustomUnderLineButton->setStyleSheet(QString::fromUtf8("#widget{\n"
"background:transparent;\n"
"}"));
        gridLayout = new QGridLayout(CustomUnderLineButton);
        gridLayout->setSpacing(6);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        widget = new QWidget(CustomUnderLineButton);
        widget->setObjectName(QString::fromUtf8("widget"));
        verticalLayout = new QVBoxLayout(widget);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setStyleSheet(QString::fromUtf8("font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#1F99CD;\n"
"background:transparent;"));
        label->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label, 0, Qt::AlignBottom);

        line = new QFrame(widget);
        line->setObjectName(QString::fromUtf8("line"));
        line->setMinimumSize(QSize(0, 1));
        line->setMaximumSize(QSize(16777215, 1));
        line->setStyleSheet(QString::fromUtf8("background-color: #1F99CD;"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line, 0, Qt::AlignTop);


        gridLayout->addWidget(widget, 0, 0, 1, 1);


        retranslateUi(CustomUnderLineButton);

        QMetaObject::connectSlotsByName(CustomUnderLineButton);
    } // setupUi

    void retranslateUi(QPushButton *CustomUnderLineButton)
    {
        CustomUnderLineButton->setWindowTitle(QCoreApplication::translate("CustomUnderLineButton", "CustomUnderLineButton", nullptr));
        label->setText(QCoreApplication::translate("CustomUnderLineButton", "\346\201\242\345\244\215\351\273\230\350\256\244", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CustomUnderLineButton: public Ui_CustomUnderLineButton {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CUSTOMUNDERLINEBUTTON_H
