/********************************************************************************
** Form generated from reading UI file 'PkInvate.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PKINVATE_H
#define UI_PKINVATE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PkInvate
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QGridLayout *gridLayout_2;
    QFrame *wgt_top;
    QHBoxLayout *horizontalLayout_2;
    QLabel *lbl_tip;
    QPushButton *btn_close;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer_5;
    QLabel *lbl_msg;
    QSpacerItem *horizontalSpacer_6;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *btn_confirm;
    QPushButton *btn_cancel;
    QSpacerItem *horizontalSpacer_2;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_3;
    QLabel *lbl_pic;
    QSpacerItem *horizontalSpacer_4;

    void setupUi(QDialog *PkInvate)
    {
        if (PkInvate->objectName().isEmpty())
            PkInvate->setObjectName(QString::fromUtf8("PkInvate"));
        PkInvate->resize(478, 435);
        PkInvate->setMinimumSize(QSize(360, 200));
        PkInvate->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}"));
        gridLayout = new QGridLayout(PkInvate);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(PkInvate);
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
        gridLayout_2 = new QGridLayout(wgt_main);
        gridLayout_2->setSpacing(6);
        gridLayout_2->setContentsMargins(11, 11, 11, 11);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setContentsMargins(1, 1, 1, 20);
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


        gridLayout_2->addWidget(wgt_top, 0, 0, 1, 1);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(6);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_5);

        lbl_msg = new QLabel(wgt_main);
        lbl_msg->setObjectName(QString::fromUtf8("lbl_msg"));
        lbl_msg->setStyleSheet(QString::fromUtf8("color:rgba(220,220,220,1);\n"
"background:transparent;"));

        horizontalLayout_4->addWidget(lbl_msg);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_6);


        gridLayout_2->addLayout(horizontalLayout_4, 2, 0, 1, 1);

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

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        gridLayout_2->addLayout(horizontalLayout, 3, 0, 1, 1);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);

        lbl_pic = new QLabel(wgt_main);
        lbl_pic->setObjectName(QString::fromUtf8("lbl_pic"));
        lbl_pic->setStyleSheet(QString::fromUtf8("color:rgba(220,220,220,1);\n"
"background:transparent;\n"
""));

        horizontalLayout_3->addWidget(lbl_pic);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_4);


        gridLayout_2->addLayout(horizontalLayout_3, 1, 0, 1, 1);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(PkInvate);

        QMetaObject::connectSlotsByName(PkInvate);
    } // setupUi

    void retranslateUi(QDialog *PkInvate)
    {
        PkInvate->setWindowTitle(QCoreApplication::translate("PkInvate", "PkInvate", nullptr));
        lbl_tip->setText(QCoreApplication::translate("PkInvate", "\346\224\266\345\210\260\351\202\200\350\257\267", nullptr));
        btn_close->setText(QString());
        lbl_msg->setText(QCoreApplication::translate("PkInvate", "\351\202\200\350\257\267\344\275\240\344\270\200\350\265\267\345\257\271\346\210\230", nullptr));
        btn_confirm->setText(QString());
        btn_cancel->setText(QString());
        lbl_pic->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class PkInvate: public Ui_PkInvate {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PKINVATE_H
