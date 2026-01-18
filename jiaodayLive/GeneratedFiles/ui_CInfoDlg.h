/********************************************************************************
** Form generated from reading UI file 'CInfoDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CINFODLG_H
#define UI_CINFODLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>

QT_BEGIN_NAMESPACE

class Ui_CInfoDlg
{
public:

    void setupUi(QDialog *CInfoDlg)
    {
        if (CInfoDlg->objectName().isEmpty())
            CInfoDlg->setObjectName(QString::fromUtf8("CInfoDlg"));
        CInfoDlg->resize(400, 300);

        retranslateUi(CInfoDlg);

        QMetaObject::connectSlotsByName(CInfoDlg);
    } // setupUi

    void retranslateUi(QDialog *CInfoDlg)
    {
        CInfoDlg->setWindowTitle(QCoreApplication::translate("CInfoDlg", "CInfoDlg", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CInfoDlg: public Ui_CInfoDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CINFODLG_H
