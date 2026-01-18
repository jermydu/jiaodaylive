/********************************************************************************
** Form generated from reading UI file 'RedEnvelopeDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REDENVELOPEDLG_H
#define UI_REDENVELOPEDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_RedEnvelopeDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout;
    QWidget *wgt_title;
    QHBoxLayout *horizontalLayout_6;
    QLabel *lbl_title;
    QPushButton *btn_close;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout;
    QLabel *lbl_current_goldVal;
    QPushButton *btn_recharge;
    QSpacerItem *horizontalSpacer;
    QHBoxLayout *horizontalLayout_2;
    QLabel *lbl_amount;
    QLineEdit *lineEdit_amount;
    QSpacerItem *horizontalSpacer_2;
    QHBoxLayout *horizontalLayout_3;
    QLabel *lbl_number;
    QLineEdit *lineEdit_number;
    QSpacerItem *horizontalSpacer_3;
    QHBoxLayout *horizontalLayout_4;
    QLabel *lbl_title_;
    QLineEdit *lineEdit_title;
    QSpacerItem *horizontalSpacer_4;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_5;
    QSpacerItem *horizontalSpacer_5;
    QPushButton *btn_confirm;
    QPushButton *btn_cancel;

    void setupUi(QDialog *RedEnvelopeDlg)
    {
        if (RedEnvelopeDlg->objectName().isEmpty())
            RedEnvelopeDlg->setObjectName(QString::fromUtf8("RedEnvelopeDlg"));
        RedEnvelopeDlg->resize(560, 546);
        RedEnvelopeDlg->setMinimumSize(QSize(560, 430));
        RedEnvelopeDlg->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}"));
        gridLayout = new QGridLayout(RedEnvelopeDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(RedEnvelopeDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#wgt_title{\n"
"background:#2f2f2f;\n"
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
"}\n"
"QLabel{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"background:transparent;\n"
"}\n"
"QLineEdit{\n"
"border:1px solid #585858;\n"
"border-radius:4px;\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
""
                        "font-size:12px;\n"
"color:#777777;\n"
"padding-left:10px;\n"
"}\n"
"#btn_recharge{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#1F99CD;\n"
"background:#3F3F3F;\n"
"border-radius:2px;\n"
"padding-left:0px;\n"
"padding-right:0px;\n"
"}\n"
"#btn_recharge:pressed,#btn_recharge:hover{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
""));
        verticalLayout = new QVBoxLayout(wgt_main);
        verticalLayout->setSpacing(20);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(1, 1, 1, 16);
        wgt_title = new QWidget(wgt_main);
        wgt_title->setObjectName(QString::fromUtf8("wgt_title"));
        wgt_title->setMinimumSize(QSize(0, 34));
        wgt_title->setMaximumSize(QSize(16777215, 34));
        wgt_title->setStyleSheet(QString::fromUtf8("QLabel{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:14px;\n"
"color:#1F99CD;\n"
"background:transparent;\n"
"}\n"
"#btn_close{\n"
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
"}"));
        horizontalLayout_6 = new QHBoxLayout(wgt_title);
        horizontalLayout_6->setSpacing(0);
        horizontalLayout_6->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        horizontalLayout_6->setContentsMargins(18, 0, 9, 0);
        lbl_title = new QLabel(wgt_title);
        lbl_title->setObjectName(QString::fromUtf8("lbl_title"));

        horizontalLayout_6->addWidget(lbl_title);

        btn_close = new QPushButton(wgt_title);
        btn_close->setObjectName(QString::fromUtf8("btn_close"));
        btn_close->setMinimumSize(QSize(12, 13));
        btn_close->setMaximumSize(QSize(12, 13));

        horizontalLayout_6->addWidget(btn_close);


        verticalLayout->addWidget(wgt_title);

        verticalSpacer_2 = new QSpacerItem(20, 6, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout->addItem(verticalSpacer_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(20);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(39, -1, -1, -1);
        lbl_current_goldVal = new QLabel(wgt_main);
        lbl_current_goldVal->setObjectName(QString::fromUtf8("lbl_current_goldVal"));

        horizontalLayout->addWidget(lbl_current_goldVal);

        btn_recharge = new QPushButton(wgt_main);
        btn_recharge->setObjectName(QString::fromUtf8("btn_recharge"));
        btn_recharge->setMinimumSize(QSize(60, 20));
        btn_recharge->setMaximumSize(QSize(60, 20));

        horizontalLayout->addWidget(btn_recharge);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(26);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(39, -1, -1, -1);
        lbl_amount = new QLabel(wgt_main);
        lbl_amount->setObjectName(QString::fromUtf8("lbl_amount"));

        horizontalLayout_2->addWidget(lbl_amount);

        lineEdit_amount = new QLineEdit(wgt_main);
        lineEdit_amount->setObjectName(QString::fromUtf8("lineEdit_amount"));
        lineEdit_amount->setMinimumSize(QSize(280, 30));
        lineEdit_amount->setMaximumSize(QSize(280, 30));

        horizontalLayout_2->addWidget(lineEdit_amount);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(26);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(39, -1, -1, -1);
        lbl_number = new QLabel(wgt_main);
        lbl_number->setObjectName(QString::fromUtf8("lbl_number"));

        horizontalLayout_3->addWidget(lbl_number);

        lineEdit_number = new QLineEdit(wgt_main);
        lineEdit_number->setObjectName(QString::fromUtf8("lineEdit_number"));
        lineEdit_number->setMinimumSize(QSize(280, 30));
        lineEdit_number->setMaximumSize(QSize(280, 30));

        horizontalLayout_3->addWidget(lineEdit_number);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(26);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalLayout_4->setContentsMargins(39, -1, -1, -1);
        lbl_title_ = new QLabel(wgt_main);
        lbl_title_->setObjectName(QString::fromUtf8("lbl_title_"));

        horizontalLayout_4->addWidget(lbl_title_);

        lineEdit_title = new QLineEdit(wgt_main);
        lineEdit_title->setObjectName(QString::fromUtf8("lineEdit_title"));
        lineEdit_title->setMinimumSize(QSize(280, 30));
        lineEdit_title->setMaximumSize(QSize(280, 30));

        horizontalLayout_4->addWidget(lineEdit_title);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_4);


        verticalLayout->addLayout(horizontalLayout_4);

        verticalSpacer = new QSpacerItem(20, 86, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setSpacing(20);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        horizontalLayout_5->setContentsMargins(20, -1, 20, -1);
        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_5);

        btn_confirm = new QPushButton(wgt_main);
        btn_confirm->setObjectName(QString::fromUtf8("btn_confirm"));
        btn_confirm->setMinimumSize(QSize(82, 26));
        btn_confirm->setMaximumSize(QSize(82, 26));

        horizontalLayout_5->addWidget(btn_confirm);

        btn_cancel = new QPushButton(wgt_main);
        btn_cancel->setObjectName(QString::fromUtf8("btn_cancel"));
        btn_cancel->setMinimumSize(QSize(82, 26));
        btn_cancel->setMaximumSize(QSize(82, 26));

        horizontalLayout_5->addWidget(btn_cancel);


        verticalLayout->addLayout(horizontalLayout_5);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(RedEnvelopeDlg);

        QMetaObject::connectSlotsByName(RedEnvelopeDlg);
    } // setupUi

    void retranslateUi(QDialog *RedEnvelopeDlg)
    {
        RedEnvelopeDlg->setWindowTitle(QCoreApplication::translate("RedEnvelopeDlg", "RedEnvelopeDlg", nullptr));
        lbl_title->setText(QCoreApplication::translate("RedEnvelopeDlg", "\345\217\221\351\200\201\351\232\217\346\234\272\347\272\242\345\214\205", nullptr));
        btn_close->setText(QString());
        lbl_current_goldVal->setText(QCoreApplication::translate("RedEnvelopeDlg", "\345\275\223\345\211\215\344\275\231\351\242\235\357\274\2320\347\204\246\345\270\201", nullptr));
        btn_recharge->setText(QCoreApplication::translate("RedEnvelopeDlg", "\345\216\273\345\205\205\345\200\274", nullptr));
        lbl_amount->setText(QCoreApplication::translate("RedEnvelopeDlg", "\351\207\221\351\242\235\357\274\232", nullptr));
        lineEdit_amount->setPlaceholderText(QCoreApplication::translate("RedEnvelopeDlg", "\347\272\242\345\214\205\351\207\221\351\242\235", nullptr));
        lbl_number->setText(QCoreApplication::translate("RedEnvelopeDlg", "\344\270\252\346\225\260\357\274\232", nullptr));
        lineEdit_number->setPlaceholderText(QCoreApplication::translate("RedEnvelopeDlg", "\344\270\215\345\276\227\345\244\247\344\272\216\347\272\242\345\214\205\351\207\221\351\242\235", nullptr));
        lbl_title_->setText(QCoreApplication::translate("RedEnvelopeDlg", "\346\240\207\351\242\230\357\274\232", nullptr));
        lineEdit_title->setPlaceholderText(QCoreApplication::translate("RedEnvelopeDlg", "\347\272\242\345\214\205\346\240\207\351\242\230\357\274\214\351\231\22010\345\255\227\344\273\245\345\206\205", nullptr));
        btn_confirm->setText(QString());
        btn_cancel->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class RedEnvelopeDlg: public Ui_RedEnvelopeDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REDENVELOPEDLG_H
