/********************************************************************************
** Form generated from reading UI file 'LayoutAndDisplay.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LAYOUTANDDISPLAY_H
#define UI_LAYOUTANDDISPLAY_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_Dialog
{
public:
    QPushButton *pushButton;

    void setupUi(QDialog *Dialog)
    {
        if (Dialog->objectName().isEmpty())
            Dialog->setObjectName(QString::fromUtf8("Dialog"));
        Dialog->resize(400, 300);
        pushButton = new QPushButton(Dialog);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(70, 60, 240, 240));
        pushButton->setMinimumSize(QSize(240, 240));
        pushButton->setMaximumSize(QSize(240, 240));
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"border-width: 48 48 48 48;\n"
"border-image: url(:/jiaodayLive/images/weibo.png) 0 48 0 48 repeat;\n"
"}\n"
"QPushButton:hover{\n"
"border-image: url(:/jiaodayLive/images/weibo.png) 0 0 0 48 repeat;\n"
"}\n"
"QPushButton:pressed{\n"
"border-image: url(:/jiaodayLive/images/weibo.png) 0 0 0 96 repeat;\n"
"}"));

        retranslateUi(Dialog);

        QMetaObject::connectSlotsByName(Dialog);
    } // setupUi

    void retranslateUi(QDialog *Dialog)
    {
        Dialog->setWindowTitle(QCoreApplication::translate("Dialog", "Dialog", nullptr));
        pushButton->setText(QCoreApplication::translate("Dialog", "PushButton", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog: public Ui_Dialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LAYOUTANDDISPLAY_H
