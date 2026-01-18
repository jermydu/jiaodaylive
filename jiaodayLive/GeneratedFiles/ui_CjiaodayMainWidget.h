/********************************************************************************
** Form generated from reading UI file 'CjiaodayMainWidget.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CJIAODAYMAINWIDGET_H
#define UI_CJIAODAYMAINWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CjiaodayMainWidget
{
public:
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer;

    void setupUi(QWidget *CjiaodayMainWidget)
    {
        if (CjiaodayMainWidget->objectName().isEmpty())
            CjiaodayMainWidget->setObjectName(QString::fromUtf8("CjiaodayMainWidget"));
        CjiaodayMainWidget->resize(400, 300);
        verticalLayout = new QVBoxLayout(CjiaodayMainWidget);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        verticalSpacer = new QSpacerItem(20, 297, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);


        retranslateUi(CjiaodayMainWidget);

        QMetaObject::connectSlotsByName(CjiaodayMainWidget);
    } // setupUi

    void retranslateUi(QWidget *CjiaodayMainWidget)
    {
        CjiaodayMainWidget->setWindowTitle(QCoreApplication::translate("CjiaodayMainWidget", "CjiaodayMainWidget", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CjiaodayMainWidget: public Ui_CjiaodayMainWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CJIAODAYMAINWIDGET_H
