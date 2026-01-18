/********************************************************************************
** Form generated from reading UI file 'FriendListDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FRIENDLISTDLG_H
#define UI_FRIENDLISTDLG_H

#include <QtCore/QVariant>
#include <QtWebEngineWidgets/QWebEngineView>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FriendListDlg
{
public:
    QWebEngineView *webEngineView;
    QPushButton *pushButton;
    QLabel *label_loading;

    void setupUi(QWidget *FriendListDlg)
    {
        if (FriendListDlg->objectName().isEmpty())
            FriendListDlg->setObjectName(QString::fromUtf8("FriendListDlg"));
        FriendListDlg->resize(616, 615);
        webEngineView = new QWebEngineView(FriendListDlg);
        webEngineView->setObjectName(QString::fromUtf8("webEngineView"));
        webEngineView->setGeometry(QRect(-4, -5, 621, 621));
        webEngineView->setUrl(QUrl(QString::fromUtf8("about:blank")));
        pushButton = new QPushButton(FriendListDlg);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(9, 9, 75, 23));
        label_loading = new QLabel(FriendListDlg);
        label_loading->setObjectName(QString::fromUtf8("label_loading"));
        label_loading->setGeometry(QRect(140, 160, 311, 271));

        retranslateUi(FriendListDlg);

        QMetaObject::connectSlotsByName(FriendListDlg);
    } // setupUi

    void retranslateUi(QWidget *FriendListDlg)
    {
        FriendListDlg->setWindowTitle(QCoreApplication::translate("FriendListDlg", "FriendListDlg", nullptr));
        pushButton->setText(QCoreApplication::translate("FriendListDlg", "PushButton", nullptr));
        label_loading->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class FriendListDlg: public Ui_FriendListDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FRIENDLISTDLG_H
