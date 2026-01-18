/********************************************************************************
** Form generated from reading UI file 'CLiveContentSelectionDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CLIVECONTENTSELECTIONDLG_H
#define UI_CLIVECONTENTSELECTIONDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include "ccustomheadbar.h"

QT_BEGIN_NAMESPACE

class Ui_CLiveContentSelectionDlg
{
public:
    QVBoxLayout *verticalLayout;
    CCustomHeadBar *chb_head_bar;
    QHBoxLayout *horizontalLayout;
    QLabel *labe_ltitle;
    QLabel *label_timeDuration;
    QSpacerItem *horizontalSpacer;
    QPushButton *button_close;
    QSpacerItem *verticalSpacer;

    void setupUi(QDialog *CLiveContentSelectionDlg)
    {
        if (CLiveContentSelectionDlg->objectName().isEmpty())
            CLiveContentSelectionDlg->setObjectName(QString::fromUtf8("CLiveContentSelectionDlg"));
        CLiveContentSelectionDlg->resize(650, 300);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(CLiveContentSelectionDlg->sizePolicy().hasHeightForWidth());
        CLiveContentSelectionDlg->setSizePolicy(sizePolicy);
        CLiveContentSelectionDlg->setMaximumSize(QSize(650, 430));
        CLiveContentSelectionDlg->setStyleSheet(QString::fromUtf8(""));
        verticalLayout = new QVBoxLayout(CLiveContentSelectionDlg);
        verticalLayout->setSpacing(1);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(1, 1, 1, 1);
        chb_head_bar = new CCustomHeadBar(CLiveContentSelectionDlg);
        chb_head_bar->setObjectName(QString::fromUtf8("chb_head_bar"));
        chb_head_bar->setMinimumSize(QSize(648, 34));
        chb_head_bar->setMaximumSize(QSize(648, 34));
        chb_head_bar->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);"));
        horizontalLayout = new QHBoxLayout(chb_head_bar);
        horizontalLayout->setSpacing(6);
        horizontalLayout->setContentsMargins(11, 11, 11, 11);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(19, 0, -1, 0);
        labe_ltitle = new QLabel(chb_head_bar);
        labe_ltitle->setObjectName(QString::fromUtf8("labe_ltitle"));
        labe_ltitle->setStyleSheet(QString::fromUtf8("QLabel{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:14px;\n"
"color:#1F99CD;\n"
"background:transparent;\n"
"border:none;\n"
"}"));

        horizontalLayout->addWidget(labe_ltitle);

        label_timeDuration = new QLabel(chb_head_bar);
        label_timeDuration->setObjectName(QString::fromUtf8("label_timeDuration"));
        label_timeDuration->setStyleSheet(QString::fromUtf8("background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#777777;\n"
"border:none;"));

        horizontalLayout->addWidget(label_timeDuration);

        horizontalSpacer = new QSpacerItem(610, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        button_close = new QPushButton(chb_head_bar);
        button_close->setObjectName(QString::fromUtf8("button_close"));
        button_close->setMinimumSize(QSize(12, 13));
        button_close->setMaximumSize(QSize(12, 13));
        button_close->setStyleSheet(QString::fromUtf8("#button_close{\n"
"background:transparent;\n"
"	background-image: url(:/jiaodayLive/images/pb_close_pressed.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#button_close:hover{\n"
"background-image: url(:/jiaodayLive/images/pb_close_normal.png);\n"
"}\n"
"#button_close:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));

        horizontalLayout->addWidget(button_close);


        verticalLayout->addWidget(chb_head_bar);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);


        retranslateUi(CLiveContentSelectionDlg);

        QMetaObject::connectSlotsByName(CLiveContentSelectionDlg);
    } // setupUi

    void retranslateUi(QDialog *CLiveContentSelectionDlg)
    {
        CLiveContentSelectionDlg->setWindowTitle(QCoreApplication::translate("CLiveContentSelectionDlg", "CLiveContentSelectionDlg", nullptr));
        labe_ltitle->setText(QCoreApplication::translate("CLiveContentSelectionDlg", "\350\257\267\351\200\211\346\213\251\346\257\224\350\265\233", nullptr));
        label_timeDuration->setText(QString());
        button_close->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class CLiveContentSelectionDlg: public Ui_CLiveContentSelectionDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CLIVECONTENTSELECTIONDLG_H
