/********************************************************************************
** Form generated from reading UI file 'CjiaodayLiveWindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CJIAODAYLIVEWINDOW_H
#define UI_CJIAODAYLIVEWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CjiaodayLiveWindowClass
{
public:
    QWidget *centralWidget;
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer;

    void setupUi(QMainWindow *CjiaodayLiveWindowClass)
    {
        if (CjiaodayLiveWindowClass->objectName().isEmpty())
            CjiaodayLiveWindowClass->setObjectName(QString::fromUtf8("CjiaodayLiveWindowClass"));
        CjiaodayLiveWindowClass->resize(1060, 690);
        CjiaodayLiveWindowClass->setMinimumSize(QSize(1060, 690));
        CjiaodayLiveWindowClass->setMaximumSize(QSize(16777215, 16777215));
        CjiaodayLiveWindowClass->setCursor(QCursor(Qt::ArrowCursor));
        CjiaodayLiveWindowClass->setContextMenuPolicy(Qt::DefaultContextMenu);
        CjiaodayLiveWindowClass->setStyleSheet(QString::fromUtf8(""));
        centralWidget = new QWidget(CjiaodayLiveWindowClass);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        centralWidget->setMinimumSize(QSize(1060, 690));
        verticalLayout = new QVBoxLayout(centralWidget);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        CjiaodayLiveWindowClass->setCentralWidget(centralWidget);

        retranslateUi(CjiaodayLiveWindowClass);

        QMetaObject::connectSlotsByName(CjiaodayLiveWindowClass);
    } // setupUi

    void retranslateUi(QMainWindow *CjiaodayLiveWindowClass)
    {
        CjiaodayLiveWindowClass->setWindowTitle(QCoreApplication::translate("CjiaodayLiveWindowClass", "jiaodayLive", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CjiaodayLiveWindowClass: public Ui_CjiaodayLiveWindowClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CJIAODAYLIVEWINDOW_H
