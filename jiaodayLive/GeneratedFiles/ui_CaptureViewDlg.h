/********************************************************************************
** Form generated from reading UI file 'CaptureViewDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CAPTUREVIEWDLG_H
#define UI_CAPTUREVIEWDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>

QT_BEGIN_NAMESPACE

class Ui_CaptureViewDlg
{
public:

    void setupUi(QDialog *CaptureViewDlg)
    {
        if (CaptureViewDlg->objectName().isEmpty())
            CaptureViewDlg->setObjectName(QString::fromUtf8("CaptureViewDlg"));
        CaptureViewDlg->resize(336, 190);

        retranslateUi(CaptureViewDlg);

        QMetaObject::connectSlotsByName(CaptureViewDlg);
    } // setupUi

    void retranslateUi(QDialog *CaptureViewDlg)
    {
        CaptureViewDlg->setWindowTitle(QCoreApplication::translate("CaptureViewDlg", "CaptureViewDlg", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CaptureViewDlg: public Ui_CaptureViewDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CAPTUREVIEWDLG_H
