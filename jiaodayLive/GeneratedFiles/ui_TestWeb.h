/********************************************************************************
** Form generated from reading UI file 'TestWeb.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TESTWEB_H
#define UI_TESTWEB_H

#include <QtCore/QVariant>
#include <QtWebEngineWidgets/QWebEngineView>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TestWeb
{
public:
    QWebEngineView *webEngineView;

    void setupUi(QWidget *TestWeb)
    {
        if (TestWeb->objectName().isEmpty())
            TestWeb->setObjectName(QString::fromUtf8("TestWeb"));
        TestWeb->resize(400, 300);
        webEngineView = new QWebEngineView(TestWeb);
        webEngineView->setObjectName(QString::fromUtf8("webEngineView"));
        webEngineView->setGeometry(QRect(0, 0, 401, 301));
        webEngineView->setUrl(QUrl(QString::fromUtf8("about:blank")));

        retranslateUi(TestWeb);

        QMetaObject::connectSlotsByName(TestWeb);
    } // setupUi

    void retranslateUi(QWidget *TestWeb)
    {
        TestWeb->setWindowTitle(QCoreApplication::translate("TestWeb", "TestWeb", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TestWeb: public Ui_TestWeb {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TESTWEB_H
