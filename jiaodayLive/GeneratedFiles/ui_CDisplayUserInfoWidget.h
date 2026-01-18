/********************************************************************************
** Form generated from reading UI file 'CDisplayUserInfoWidget.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CDISPLAYUSERINFOWIDGET_H
#define UI_CDISPLAYUSERINFOWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CDisplayUserInfoWidget
{
public:

    void setupUi(QWidget *CDisplayUserInfoWidget)
    {
        if (CDisplayUserInfoWidget->objectName().isEmpty())
            CDisplayUserInfoWidget->setObjectName(QString::fromUtf8("CDisplayUserInfoWidget"));
        CDisplayUserInfoWidget->resize(400, 300);

        retranslateUi(CDisplayUserInfoWidget);

        QMetaObject::connectSlotsByName(CDisplayUserInfoWidget);
    } // setupUi

    void retranslateUi(QWidget *CDisplayUserInfoWidget)
    {
        CDisplayUserInfoWidget->setWindowTitle(QCoreApplication::translate("CDisplayUserInfoWidget", "CDisplayUserInfoWidget", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CDisplayUserInfoWidget: public Ui_CDisplayUserInfoWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CDISPLAYUSERINFOWIDGET_H
