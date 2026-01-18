/********************************************************************************
** Form generated from reading UI file 'TipsDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TIPSDLG_H
#define UI_TIPSDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TipsDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout;
    QFrame *wgt_top;
    QHBoxLayout *horizontalLayout_2;
    QLabel *lbl_tip;
    QPushButton *btn_close;
    QLabel *lbl_content;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *btn_confirm;
    QPushButton *btn_cancel;

    void setupUi(QDialog *TipsDlg)
    {
        if (TipsDlg->objectName().isEmpty())
            TipsDlg->setObjectName(QString::fromUtf8("TipsDlg"));
        TipsDlg->resize(360, 200);
        TipsDlg->setMinimumSize(QSize(360, 200));
        TipsDlg->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}"));
        gridLayout = new QGridLayout(TipsDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(TipsDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#wgt_top{\n"
"background:#2F2F2F;\n"
"border:none;\n"
"}\n"
"#lbl_content{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:14px;\n"
"color:#DCDCDC;\n"
"background:transparent;\n"
"padding-left:30px;\n"
"}\n"
"#btn_confirm{\n"
"background:transparent;\n"
"background-image: url(:/jiaodayLive/images/btn_confirm.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#btn_confirm:hover{\n"
"background-image: url(:/jiaodayLive/images/btn_confirm_hover.png);\n"
"}\n"
"#btn_confirm:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"#btn_cancel{\n"
"background:transparent;\n"
"background-image: url(:/jiaodayLive/images/btn_cancel.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#btn_cancel:hover{\n"
"background-image: url(:/jiaodayLive/images/btn_cancel_hover.png);\n"
"}\n"
"#btn_cancel:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));
        verticalLayout = new QVBoxLayout(wgt_main);
        verticalLayout->setSpacing(30);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(1, 1, 1, 20);
        wgt_top = new QFrame(wgt_main);
        wgt_top->setObjectName(QString::fromUtf8("wgt_top"));
        wgt_top->setMinimumSize(QSize(0, 34));
        wgt_top->setMaximumSize(QSize(16777215, 34));
        wgt_top->setStyleSheet(QString::fromUtf8("#btn_close{\n"
"background:transparent;\n"
"background-image: url(:/jiaodayLive/images/pb_close_pressed.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#btn_close:hover{\n"
"background-image: url(:/jiaodayLive/images/pb_close_normal.png);\n"
"}\n"
"#btn_close:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"QLabel{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:14px;\n"
"color:#1F99CD;\n"
"background:transparent;\n"
"}"));
        wgt_top->setFrameShape(QFrame::StyledPanel);
        wgt_top->setFrameShadow(QFrame::Raised);
        horizontalLayout_2 = new QHBoxLayout(wgt_top);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(19, 0, 9, 0);
        lbl_tip = new QLabel(wgt_top);
        lbl_tip->setObjectName(QString::fromUtf8("lbl_tip"));
        lbl_tip->setStyleSheet(QString::fromUtf8("color:rgba(220,220,220,1);"));

        horizontalLayout_2->addWidget(lbl_tip);

        btn_close = new QPushButton(wgt_top);
        btn_close->setObjectName(QString::fromUtf8("btn_close"));
        btn_close->setMinimumSize(QSize(12, 13));
        btn_close->setMaximumSize(QSize(12, 13));

        horizontalLayout_2->addWidget(btn_close);


        verticalLayout->addWidget(wgt_top);

        lbl_content = new QLabel(wgt_main);
        lbl_content->setObjectName(QString::fromUtf8("lbl_content"));

        verticalLayout->addWidget(lbl_content);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(20);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(-1, -1, 20, -1);
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        btn_confirm = new QPushButton(wgt_main);
        btn_confirm->setObjectName(QString::fromUtf8("btn_confirm"));
        btn_confirm->setMinimumSize(QSize(82, 26));
        btn_confirm->setMaximumSize(QSize(82, 26));

        horizontalLayout->addWidget(btn_confirm);

        btn_cancel = new QPushButton(wgt_main);
        btn_cancel->setObjectName(QString::fromUtf8("btn_cancel"));
        btn_cancel->setMinimumSize(QSize(82, 26));
        btn_cancel->setMaximumSize(QSize(82, 26));

        horizontalLayout->addWidget(btn_cancel);


        verticalLayout->addLayout(horizontalLayout);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(TipsDlg);

        QMetaObject::connectSlotsByName(TipsDlg);
    } // setupUi

    void retranslateUi(QDialog *TipsDlg)
    {
        TipsDlg->setWindowTitle(QCoreApplication::translate("TipsDlg", "TipsDlg", nullptr));
        lbl_tip->setText(QCoreApplication::translate("TipsDlg", "\346\217\220\347\244\272", nullptr));
        btn_close->setText(QString());
        lbl_content->setText(QCoreApplication::translate("TipsDlg", "\347\241\256\350\256\244\350\247\243\347\246\201\346\223\215\344\275\234\345\220\227\357\274\237", nullptr));
        btn_confirm->setText(QString());
        btn_cancel->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class TipsDlg: public Ui_TipsDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TIPSDLG_H
