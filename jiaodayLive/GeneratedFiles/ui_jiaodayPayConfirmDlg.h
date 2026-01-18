/********************************************************************************
** Form generated from reading UI file 'jiaodayPayConfirmDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_JIAODAYPAYCONFIRMDLG_H
#define UI_JIAODAYPAYCONFIRMDLG_H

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

class Ui_jiaodayPayConfirmDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout;
    QWidget *wgt_title;
    QHBoxLayout *horizontalLayout_3;
    QLabel *lbl_title;
    QPushButton *btn_close;
    QWidget *wgt_header;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_6;
    QLabel *lbl_payable;
    QHBoxLayout *horizontalLayout_4;
    QLabel *lbl_payable_value;
    QLabel *lbl_payable_unit;
    QSpacerItem *horizontalSpacer_3;
    QHBoxLayout *horizontalLayout_7;
    QLabel *lbl_balance;
    QHBoxLayout *horizontalLayout_5;
    QLabel *lbl_balance_value;
    QLabel *lbl_balance_unit;
    QPushButton *btn_recharge;
    QSpacerItem *horizontalSpacer_2;
    QHBoxLayout *horizontalLayout_2;
    QLabel *lbl_pay_passwd;
    QLineEdit *lineEdit_pay_passwd;
    QSpacerItem *horizontalSpacer_4;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *btn_confirm;
    QPushButton *btn_cancel;

    void setupUi(QDialog *jiaodayPayConfirmDlg)
    {
        if (jiaodayPayConfirmDlg->objectName().isEmpty())
            jiaodayPayConfirmDlg->setObjectName(QString::fromUtf8("jiaodayPayConfirmDlg"));
        jiaodayPayConfirmDlg->resize(360, 250);
        jiaodayPayConfirmDlg->setMinimumSize(QSize(360, 250));
        jiaodayPayConfirmDlg->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}\n"
"QLabel,QPushButton,QLineEdit{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"background:transparent;\n"
"color:#999999;\n"
"}"));
        gridLayout = new QGridLayout(jiaodayPayConfirmDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(jiaodayPayConfirmDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#wgt_title{\n"
"background:#2F2F2F;\n"
"}\n"
"#lbl_pay_passwd{\n"
"padding-left:39px;\n"
"}\n"
"#lineEdit_pay_passwd{\n"
"border:1px solid #585858;\n"
"border-radius:4px;\n"
"padding-left:10px;\n"
"}\n"
"#btn_confirm{\n"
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
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(1, 1, 1, 16);
        wgt_title = new QWidget(wgt_main);
        wgt_title->setObjectName(QString::fromUtf8("wgt_title"));
        wgt_title->setMinimumSize(QSize(0, 34));
        wgt_title->setMaximumSize(QSize(16777215, 34));
        wgt_title->setStyleSheet(QString::fromUtf8("#lbl_title{\n"
"font-size:14px;\n"
"color:#1F99CD;\n"
"}\n"
"#btn_close{\n"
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
        horizontalLayout_3 = new QHBoxLayout(wgt_title);
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(19, 0, 9, 0);
        lbl_title = new QLabel(wgt_title);
        lbl_title->setObjectName(QString::fromUtf8("lbl_title"));

        horizontalLayout_3->addWidget(lbl_title);

        btn_close = new QPushButton(wgt_title);
        btn_close->setObjectName(QString::fromUtf8("btn_close"));
        btn_close->setMinimumSize(QSize(12, 13));
        btn_close->setMaximumSize(QSize(12, 13));

        horizontalLayout_3->addWidget(btn_close);


        verticalLayout->addWidget(wgt_title);

        wgt_header = new QWidget(wgt_main);
        wgt_header->setObjectName(QString::fromUtf8("wgt_header"));
        wgt_header->setMinimumSize(QSize(0, 0));
        wgt_header->setStyleSheet(QString::fromUtf8("#lbl_payable_value,#lbl_balance_value{\n"
"color:#1F99CD;\n"
"}\n"
"#btn_recharge{\n"
"background:#3F3F3F;\n"
"border-radius:2px;\n"
"color:#1F99CD;\n"
"padding-left:0px;\n"
"padding-right:0px;\n"
"}\n"
"#btn_recharge:hover,#btn_recharge:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(wgt_header);
        verticalLayout_2->setSpacing(20);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(40, 20, 40, 20);
        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setSpacing(29);
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        lbl_payable = new QLabel(wgt_header);
        lbl_payable->setObjectName(QString::fromUtf8("lbl_payable"));
        lbl_payable->setMinimumSize(QSize(48, 0));
        lbl_payable->setMaximumSize(QSize(48, 16777215));

        horizontalLayout_6->addWidget(lbl_payable);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(6);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        lbl_payable_value = new QLabel(wgt_header);
        lbl_payable_value->setObjectName(QString::fromUtf8("lbl_payable_value"));

        horizontalLayout_4->addWidget(lbl_payable_value, 0, Qt::AlignHCenter);

        lbl_payable_unit = new QLabel(wgt_header);
        lbl_payable_unit->setObjectName(QString::fromUtf8("lbl_payable_unit"));

        horizontalLayout_4->addWidget(lbl_payable_unit);


        horizontalLayout_6->addLayout(horizontalLayout_4);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_3);


        verticalLayout_2->addLayout(horizontalLayout_6);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setSpacing(29);
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        lbl_balance = new QLabel(wgt_header);
        lbl_balance->setObjectName(QString::fromUtf8("lbl_balance"));
        lbl_balance->setMinimumSize(QSize(48, 0));
        lbl_balance->setMaximumSize(QSize(48, 16777215));

        horizontalLayout_7->addWidget(lbl_balance);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setSpacing(6);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        lbl_balance_value = new QLabel(wgt_header);
        lbl_balance_value->setObjectName(QString::fromUtf8("lbl_balance_value"));

        horizontalLayout_5->addWidget(lbl_balance_value);

        lbl_balance_unit = new QLabel(wgt_header);
        lbl_balance_unit->setObjectName(QString::fromUtf8("lbl_balance_unit"));

        horizontalLayout_5->addWidget(lbl_balance_unit);


        horizontalLayout_7->addLayout(horizontalLayout_5);

        btn_recharge = new QPushButton(wgt_header);
        btn_recharge->setObjectName(QString::fromUtf8("btn_recharge"));
        btn_recharge->setMinimumSize(QSize(60, 20));
        btn_recharge->setMaximumSize(QSize(60, 20));

        horizontalLayout_7->addWidget(btn_recharge);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_2);


        verticalLayout_2->addLayout(horizontalLayout_7);


        verticalLayout->addWidget(wgt_header);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(15);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        lbl_pay_passwd = new QLabel(wgt_main);
        lbl_pay_passwd->setObjectName(QString::fromUtf8("lbl_pay_passwd"));

        horizontalLayout_2->addWidget(lbl_pay_passwd);

        lineEdit_pay_passwd = new QLineEdit(wgt_main);
        lineEdit_pay_passwd->setObjectName(QString::fromUtf8("lineEdit_pay_passwd"));
        lineEdit_pay_passwd->setMinimumSize(QSize(210, 30));
        lineEdit_pay_passwd->setMaximumSize(QSize(210, 30));
        lineEdit_pay_passwd->setEchoMode(QLineEdit::Password);

        horizontalLayout_2->addWidget(lineEdit_pay_passwd);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_4);


        verticalLayout->addLayout(horizontalLayout_2);

        verticalSpacer = new QSpacerItem(20, 34, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(20);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(20, -1, 20, -1);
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


        retranslateUi(jiaodayPayConfirmDlg);

        QMetaObject::connectSlotsByName(jiaodayPayConfirmDlg);
    } // setupUi

    void retranslateUi(QDialog *jiaodayPayConfirmDlg)
    {
        jiaodayPayConfirmDlg->setWindowTitle(QCoreApplication::translate("jiaodayPayConfirmDlg", "jiaodayPayConfirmDlg", nullptr));
        lbl_title->setText(QCoreApplication::translate("jiaodayPayConfirmDlg", "\350\276\223\345\205\245\344\272\244\346\230\223\345\257\206\347\240\201", nullptr));
        btn_close->setText(QString());
        lbl_payable->setText(QCoreApplication::translate("jiaodayPayConfirmDlg", "\351\234\200\346\224\257\344\273\230\357\274\232", nullptr));
        lbl_payable_value->setText(QCoreApplication::translate("jiaodayPayConfirmDlg", "100", nullptr));
        lbl_payable_unit->setText(QCoreApplication::translate("jiaodayPayConfirmDlg", "\347\204\246\345\270\201", nullptr));
        lbl_balance->setText(QCoreApplication::translate("jiaodayPayConfirmDlg", "\344\275\231\351\242\235\357\274\232", nullptr));
        lbl_balance_value->setText(QCoreApplication::translate("jiaodayPayConfirmDlg", "5", nullptr));
        lbl_balance_unit->setText(QCoreApplication::translate("jiaodayPayConfirmDlg", "\347\204\246\345\270\201", nullptr));
        btn_recharge->setText(QCoreApplication::translate("jiaodayPayConfirmDlg", "\345\216\273\345\205\205\345\200\274", nullptr));
        lbl_pay_passwd->setText(QCoreApplication::translate("jiaodayPayConfirmDlg", "\344\272\244\346\230\223\345\257\206\347\240\201\357\274\232", nullptr));
        lineEdit_pay_passwd->setPlaceholderText(QCoreApplication::translate("jiaodayPayConfirmDlg", "\350\257\267\350\276\223\345\205\245\344\272\244\346\230\223\345\257\206\347\240\201", nullptr));
        btn_confirm->setText(QString());
        btn_cancel->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class jiaodayPayConfirmDlg: public Ui_jiaodayPayConfirmDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_JIAODAYPAYCONFIRMDLG_H
