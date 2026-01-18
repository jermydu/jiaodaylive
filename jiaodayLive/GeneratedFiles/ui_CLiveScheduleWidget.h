/********************************************************************************
** Form generated from reading UI file 'CLiveScheduleWidget.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CLIVESCHEDULEWIDGET_H
#define UI_CLIVESCHEDULEWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CLiveScheduleWidget
{
public:
    QVBoxLayout *verticalLayout_A;

    void setupUi(QWidget *CLiveScheduleWidget)
    {
        if (CLiveScheduleWidget->objectName().isEmpty())
            CLiveScheduleWidget->setObjectName(QString::fromUtf8("CLiveScheduleWidget"));
        CLiveScheduleWidget->resize(400, 300);
        verticalLayout_A = new QVBoxLayout(CLiveScheduleWidget);
        verticalLayout_A->setSpacing(0);
        verticalLayout_A->setContentsMargins(11, 11, 11, 11);
        verticalLayout_A->setObjectName(QString::fromUtf8("verticalLayout_A"));
        verticalLayout_A->setContentsMargins(20, 26, 20, 0);

        retranslateUi(CLiveScheduleWidget);

        QMetaObject::connectSlotsByName(CLiveScheduleWidget);
    } // setupUi

    void retranslateUi(QWidget *CLiveScheduleWidget)
    {
        CLiveScheduleWidget->setWindowTitle(QCoreApplication::translate("CLiveScheduleWidget", "CLiveScheduleWidget", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CLiveScheduleWidget: public Ui_CLiveScheduleWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CLIVESCHEDULEWIDGET_H
