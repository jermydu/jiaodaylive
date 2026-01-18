/********************************************************************************
** Form generated from reading UI file 'CAccountLoginWidget.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CACCOUNTLOGINWIDGET_H
#define UI_CACCOUNTLOGINWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include <ccustomlabel.h>

QT_BEGIN_NAMESPACE

class Ui_CAccountLoginWidget
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_3;
    QLineEdit *le_account_number;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_2;
    QLineEdit *le_password;
    CCustomLabel *lb_peek_password;
    QHBoxLayout *horizontalLayout_E_2;
    QCheckBox *cb_remember_pwd;
    QCheckBox *cb_auto_login;
    QSpacerItem *horizontalSpacer_6;

    void setupUi(QWidget *CAccountLoginWidget)
    {
        if (CAccountLoginWidget->objectName().isEmpty())
            CAccountLoginWidget->setObjectName(QString::fromUtf8("CAccountLoginWidget"));
        CAccountLoginWidget->resize(340, 142);
        CAccountLoginWidget->setMinimumSize(QSize(340, 142));
        CAccountLoginWidget->setMaximumSize(QSize(340, 142));
        CAccountLoginWidget->setStyleSheet(QString::fromUtf8("background:rgba(47,47,47,1);\n"
"border:0px;\n"
""));
        verticalLayout = new QVBoxLayout(CAccountLoginWidget);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(0);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        label_3 = new QLabel(CAccountLoginWidget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setMinimumSize(QSize(37, 38));
        label_3->setMaximumSize(QSize(37, 38));
        label_3->setStyleSheet(QString::fromUtf8("border:1px solid rgba(88,88,88,1);\n"
"border-radius:4px;\n"
"border-right:0px;\n"
"border-top-right-radius:0px;\n"
"border-bottom-right-radius:0px;\n"
""));
        label_3->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_user.png")));
        label_3->setAlignment(Qt::AlignCenter);

        horizontalLayout_4->addWidget(label_3);

        le_account_number = new QLineEdit(CAccountLoginWidget);
        le_account_number->setObjectName(QString::fromUtf8("le_account_number"));
        le_account_number->setMinimumSize(QSize(303, 38));
        le_account_number->setMaximumSize(QSize(303, 38));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setBold(false);
        font.setWeight(50);
        le_account_number->setFont(font);
        le_account_number->setContextMenuPolicy(Qt::NoContextMenu);
        le_account_number->setStyleSheet(QString::fromUtf8("border:1px solid rgba(88,88,88,1);\n"
"border-radius:4px;\n"
"border-left:0px;\n"
"border-top-left-radius:0px;\n"
"border-bottom-left-radius:0px;\n"
"font-size:12px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-weight:400;\n"
"color:rgba(119,119,119,1);"));

        horizontalLayout_4->addWidget(le_account_number);


        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setSpacing(0);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        horizontalLayout_5->setContentsMargins(-1, 20, -1, 0);
        label_2 = new QLabel(CAccountLoginWidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(37, 36));
        label_2->setMaximumSize(QSize(37, 36));
        label_2->setStyleSheet(QString::fromUtf8("border:1px solid rgba(88,88,88,1);\n"
"border-radius:4px;\n"
"border-right:0px;\n"
"border-top-right-radius:0px;\n"
"border-bottom-right-radius:0px;"));
        label_2->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_password.png")));
        label_2->setAlignment(Qt::AlignCenter);

        horizontalLayout_5->addWidget(label_2);

        le_password = new QLineEdit(CAccountLoginWidget);
        le_password->setObjectName(QString::fromUtf8("le_password"));
        le_password->setMinimumSize(QSize(266, 36));
        le_password->setMaximumSize(QSize(266, 36));
        le_password->setContextMenuPolicy(Qt::NoContextMenu);
        le_password->setStyleSheet(QString::fromUtf8("border:1px solid rgba(88,88,88,1);\n"
"border-right-width:0px;\n"
"border-radius:4px;\n"
"border-left:0px;\n"
"border-top-left-radius:0px;\n"
"border-bottom-left-radius:0px;\n"
"border-right:0px;\n"
"border-top-right-radius:0px;\n"
"border-bottom-right-radius:0px;\n"
"font-size:12px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-weight:400;\n"
"color:rgba(119,119,119,1);"));

        horizontalLayout_5->addWidget(le_password);

        lb_peek_password = new CCustomLabel(CAccountLoginWidget);
        lb_peek_password->setObjectName(QString::fromUtf8("lb_peek_password"));
        lb_peek_password->setMinimumSize(QSize(37, 36));
        lb_peek_password->setMaximumSize(QSize(37, 36));
        lb_peek_password->setStyleSheet(QString::fromUtf8("border:1px solid rgba(88,88,88,1);\n"
"border-radius:4px;\n"
"border-left:0px;\n"
"border-top-left-radius:0px;\n"
"border-bottom-left-radius:0px;"));
        lb_peek_password->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_unpeek_password.png")));
        lb_peek_password->setAlignment(Qt::AlignCenter);

        horizontalLayout_5->addWidget(lb_peek_password);


        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout_E_2 = new QHBoxLayout();
        horizontalLayout_E_2->setSpacing(29);
        horizontalLayout_E_2->setObjectName(QString::fromUtf8("horizontalLayout_E_2"));
        horizontalLayout_E_2->setContentsMargins(0, 17, -1, 17);
        cb_remember_pwd = new QCheckBox(CAccountLoginWidget);
        cb_remember_pwd->setObjectName(QString::fromUtf8("cb_remember_pwd"));
        cb_remember_pwd->setMinimumSize(QSize(0, 12));
        cb_remember_pwd->setMaximumSize(QSize(16777215, 12));
        cb_remember_pwd->setStyleSheet(QString::fromUtf8("QCheckBox{\n"
"font-size:12px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-weight:400;\n"
"padding:0px;\n"
"color:rgba(119,119,119,1);\n"
"}\n"
"QCheckBox::indicator:unchecked {\n"
" image: url(:/jiaodayLive/images/cb_common_unchecked.png);\n"
"}\n"
"QCheckBox::indicator:unchecked:hover{\n"
"image: url(:/jiaodayLive/images/settings_checkbox_default_hover.png);\n"
"}\n"
"QCheckBox::indicator:checked { \n"
"image: url(:/jiaodayLive/images/settings_checkbox_selected.png);\n"
"}\n"
"QCheckBox::indicator:checked:hover{\n"
"image: url(:/jiaodayLive/images/cb_common_checked.png);\n"
"}\n"
""));

        horizontalLayout_E_2->addWidget(cb_remember_pwd);

        cb_auto_login = new QCheckBox(CAccountLoginWidget);
        cb_auto_login->setObjectName(QString::fromUtf8("cb_auto_login"));
        cb_auto_login->setMinimumSize(QSize(0, 12));
        cb_auto_login->setMaximumSize(QSize(16777215, 12));
        cb_auto_login->setStyleSheet(QString::fromUtf8("QCheckBox{\n"
"font-size:12px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-weight:400;\n"
"color:rgba(119,119,119,1);\n"
"}\n"
"QCheckBox::indicator:unchecked {\n"
" image: url(:/jiaodayLive/images/cb_common_unchecked.png);\n"
"}\n"
"QCheckBox::indicator:unchecked:hover{\n"
"image: url(:/jiaodayLive/images/settings_checkbox_default_hover.png);\n"
"}\n"
"QCheckBox::indicator:checked { \n"
"image: url(:/jiaodayLive/images/settings_checkbox_selected.png);\n"
"}\n"
"QCheckBox::indicator:checked:hover{\n"
"image: url(:/jiaodayLive/images/cb_common_checked.png);\n"
"}"));

        horizontalLayout_E_2->addWidget(cb_auto_login);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_E_2->addItem(horizontalSpacer_6);


        verticalLayout->addLayout(horizontalLayout_E_2);

        verticalLayout->setStretch(1, 1);

        retranslateUi(CAccountLoginWidget);

        QMetaObject::connectSlotsByName(CAccountLoginWidget);
    } // setupUi

    void retranslateUi(QWidget *CAccountLoginWidget)
    {
        CAccountLoginWidget->setWindowTitle(QCoreApplication::translate("CAccountLoginWidget", "CAccountLoginWidget", nullptr));
        label_3->setText(QString());
        le_account_number->setPlaceholderText(QCoreApplication::translate("CAccountLoginWidget", "\347\204\246\347\202\271\345\217\267/\346\230\265\347\247\260", nullptr));
        label_2->setText(QString());
        le_password->setPlaceholderText(QCoreApplication::translate("CAccountLoginWidget", "\350\276\223\345\205\245\345\257\206\347\240\201", nullptr));
        lb_peek_password->setText(QString());
        cb_remember_pwd->setText(QCoreApplication::translate("CAccountLoginWidget", "\350\256\260\344\275\217\345\257\206\347\240\201", nullptr));
        cb_auto_login->setText(QCoreApplication::translate("CAccountLoginWidget", "\350\207\252\345\212\250\347\231\273\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CAccountLoginWidget: public Ui_CAccountLoginWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CACCOUNTLOGINWIDGET_H
