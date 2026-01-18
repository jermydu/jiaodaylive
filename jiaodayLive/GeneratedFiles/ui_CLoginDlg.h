/********************************************************************************
** Form generated from reading UI file 'CLoginDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CLOGINDLG_H
#define UI_CLOGINDLG_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <caccountloginwidget.h>
#include <ccustomlabel.h>
#include "ccustomheadbar.h"
#include "cphoneloginwidget.h"

QT_BEGIN_NAMESPACE

class Ui_CLoginDlg
{
public:
    QVBoxLayout *verticalLayout;
    CCustomHeadBar *chb_head_bar;
    QHBoxLayout *horizontalLayout_G;
    QSpacerItem *horizontalSpacer_F;
    QPushButton *cb_close_window;
    QHBoxLayout *horizontalLayout;
    QLabel *lb_application_logo;
    QLabel *lb_application_name;
    QLabel *lb_no_account;
    QPushButton *btn_register;
    QLabel *label_8;
    QSpacerItem *horizontalSpacer_4;
    QFrame *line_A;
    QHBoxLayout *horizontalLayout_2;
    CCustomLabel *lb_phone_login;
    QFrame *line_2;
    CCustomLabel *lb_account_login;
    QSpacerItem *horizontalSpacer_3;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer;
    QStackedWidget *sw_login_method;
    CPhoneLoginWidget *page_3;
    CAccountLoginWidget *page_4;
    QSpacerItem *horizontalSpacer_2;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_D;
    QVBoxLayout *verticalLayout_2;
    QPushButton *pb_login;
    QHBoxLayout *horizontalLayout_8;
    QLabel *lb_prompt_msg;
    QPushButton *btn_forget_passwd;
    QSpacerItem *horizontalSpacer_C;
    QHBoxLayout *horizontalLayout_7;
    QFrame *line;
    QLabel *label_5;
    QFrame *line_3;
    QHBoxLayout *horizontalLayout_11;
    QLabel *label_6;
    QLabel *label_7;
    QSpacerItem *verticalSpacer;

    void setupUi(QDialog *CLoginDlg)
    {
        if (CLoginDlg->objectName().isEmpty())
            CLoginDlg->setObjectName(QString::fromUtf8("CLoginDlg"));
        CLoginDlg->setWindowModality(Qt::NonModal);
        CLoginDlg->resize(400, 500);
        CLoginDlg->setMinimumSize(QSize(400, 500));
        CLoginDlg->setMaximumSize(QSize(400, 500));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/jiaodayLive/images/logo.png"), QSize(), QIcon::Normal, QIcon::Off);
        CLoginDlg->setWindowIcon(icon);
        CLoginDlg->setLayoutDirection(Qt::LeftToRight);
        CLoginDlg->setStyleSheet(QString::fromUtf8("background:rgba(47,47,47,1);\n"
""));
        verticalLayout = new QVBoxLayout(CLoginDlg);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        chb_head_bar = new CCustomHeadBar(CLoginDlg);
        chb_head_bar->setObjectName(QString::fromUtf8("chb_head_bar"));
        chb_head_bar->setMinimumSize(QSize(0, 30));
        chb_head_bar->setMaximumSize(QSize(16777215, 30));
        chb_head_bar->setStyleSheet(QString::fromUtf8("background:rgba(47,47,47,1);"));
        horizontalLayout_G = new QHBoxLayout(chb_head_bar);
        horizontalLayout_G->setSpacing(0);
        horizontalLayout_G->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_G->setObjectName(QString::fromUtf8("horizontalLayout_G"));
        horizontalLayout_G->setContentsMargins(0, 14, 20, 0);
        horizontalSpacer_F = new QSpacerItem(244, 18, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_G->addItem(horizontalSpacer_F);

        cb_close_window = new QPushButton(chb_head_bar);
        cb_close_window->setObjectName(QString::fromUtf8("cb_close_window"));
        cb_close_window->setMinimumSize(QSize(12, 12));
        cb_close_window->setMaximumSize(QSize(12, 12));
        cb_close_window->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"border: noborder;\n"
"background-image: url(:/jiaodayLive/images/pb_close_normal.png);\n"
"}\n"
"QPushButton:hover{\n"
"background-image: url(:/jiaodayLive/images/pb_close_pressed.png);\n"
"}\n"
"QPushButton:pressed{\n"
"background-image: url(:/jiaodayLive/images/pb_close_pressed.png);\n"
"}"));
        cb_close_window->setAutoDefault(false);

        horizontalLayout_G->addWidget(cb_close_window);


        verticalLayout->addWidget(chb_head_bar);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(30, -1, 31, 18);
        lb_application_logo = new QLabel(CLoginDlg);
        lb_application_logo->setObjectName(QString::fromUtf8("lb_application_logo"));
        lb_application_logo->setMinimumSize(QSize(30, 32));
        lb_application_logo->setMaximumSize(QSize(30, 32));
        lb_application_logo->setStyleSheet(QString::fromUtf8("margin:0px 0px 0px 0px;"));
        lb_application_logo->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/logo.png")));
        lb_application_logo->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);

        horizontalLayout->addWidget(lb_application_logo);

        lb_application_name = new QLabel(CLoginDlg);
        lb_application_name->setObjectName(QString::fromUtf8("lb_application_name"));
        lb_application_name->setMinimumSize(QSize(0, 32));
        lb_application_name->setMaximumSize(QSize(16777215, 32));
        lb_application_name->setStyleSheet(QString::fromUtf8("font-size:20px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-weight:500;\n"
"color:rgba(220,220,220,1);\n"
"margin:0px 0px 0px 8px;"));
        lb_application_name->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_application_name.png")));
        lb_application_name->setMargin(0);

        horizontalLayout->addWidget(lb_application_name);

        lb_no_account = new QLabel(CLoginDlg);
        lb_no_account->setObjectName(QString::fromUtf8("lb_no_account"));
        lb_no_account->setMinimumSize(QSize(0, 32));
        lb_no_account->setMaximumSize(QSize(16777215, 48));
        lb_no_account->setStyleSheet(QString::fromUtf8("margin:0px 0px 0px 43px;\n"
"font-size:12px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-weight:400;\n"
"color:rgba(119,119,119,1);\n"
""));
        lb_no_account->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_no_account.png")));
        lb_no_account->setScaledContents(false);
        lb_no_account->setWordWrap(false);

        horizontalLayout->addWidget(lb_no_account);

        btn_register = new QPushButton(CLoginDlg);
        btn_register->setObjectName(QString::fromUtf8("btn_register"));
        btn_register->setMinimumSize(QSize(60, 0));
        btn_register->setMaximumSize(QSize(60, 16777215));
        btn_register->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"font-size:12px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"color:rgba(29,140,187,1);\n"
"background:transparent;\n"
"font-weight:500;\n"
"padding-left:0px;\n"
"padding-right:0px;\n"
"}\n"
"QPushButton:hover,QPushButton:pressed{\n"
"color:#F7F3F3;\n"
"}"));

        horizontalLayout->addWidget(btn_register);

        label_8 = new QLabel(CLoginDlg);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setMinimumSize(QSize(26, 32));
        label_8->setMaximumSize(QSize(26, 32));
        label_8->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_QR_login.png")));
        label_8->setAlignment(Qt::AlignBottom|Qt::AlignLeading|Qt::AlignLeft);

        horizontalLayout->addWidget(label_8);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_4);


        verticalLayout->addLayout(horizontalLayout);

        line_A = new QFrame(CLoginDlg);
        line_A->setObjectName(QString::fromUtf8("line_A"));
        line_A->setMinimumSize(QSize(400, 1));
        line_A->setMaximumSize(QSize(400, 1));
        line_A->setStyleSheet(QString::fromUtf8("border-color: rgba(63,63,63,1);"));
        line_A->setFrameShadow(QFrame::Plain);
        line_A->setFrameShape(QFrame::HLine);

        verticalLayout->addWidget(line_A);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(15);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(30, -1, -1, -1);
        lb_phone_login = new CCustomLabel(CLoginDlg);
        lb_phone_login->setObjectName(QString::fromUtf8("lb_phone_login"));
        lb_phone_login->setMinimumSize(QSize(0, 55));
        lb_phone_login->setMaximumSize(QSize(16777215, 55));
        lb_phone_login->setStyleSheet(QString::fromUtf8("font-size:16px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-weight:500;\n"
"color:rgba(220,220,220,1);\n"
"margin-top: 18px;"));
        lb_phone_login->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_phone_login_pressed.png")));
        lb_phone_login->setScaledContents(false);
        lb_phone_login->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);

        horizontalLayout_2->addWidget(lb_phone_login);

        line_2 = new QFrame(CLoginDlg);
        line_2->setObjectName(QString::fromUtf8("line_2"));
        line_2->setMinimumSize(QSize(1, 8));
        line_2->setMaximumSize(QSize(1, 8));
        line_2->setStyleSheet(QString::fromUtf8("border-color: rgba(63,63,63,1);"));
        line_2->setFrameShadow(QFrame::Plain);
        line_2->setFrameShape(QFrame::VLine);

        horizontalLayout_2->addWidget(line_2);

        lb_account_login = new CCustomLabel(CLoginDlg);
        lb_account_login->setObjectName(QString::fromUtf8("lb_account_login"));
        lb_account_login->setMinimumSize(QSize(0, 55));
        lb_account_login->setMaximumSize(QSize(16777215, 55));
        lb_account_login->setStyleSheet(QString::fromUtf8("font-size:16px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-weight:400;\n"
"color:rgba(74,177,52,1);\n"
"margin-top: 18px;"));
        lb_account_login->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_account_login_normal.png")));
        lb_account_login->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);

        horizontalLayout_2->addWidget(lb_account_login);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_3);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(6);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer);

        sw_login_method = new QStackedWidget(CLoginDlg);
        sw_login_method->setObjectName(QString::fromUtf8("sw_login_method"));
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(sw_login_method->sizePolicy().hasHeightForWidth());
        sw_login_method->setSizePolicy(sizePolicy);
        sw_login_method->setMinimumSize(QSize(340, 142));
        sw_login_method->setMaximumSize(QSize(340, 142));
        sw_login_method->setFrameShape(QFrame::NoFrame);
        page_3 = new CPhoneLoginWidget();
        page_3->setObjectName(QString::fromUtf8("page_3"));
        sw_login_method->addWidget(page_3);
        page_4 = new CAccountLoginWidget();
        page_4->setObjectName(QString::fromUtf8("page_4"));
        sw_login_method->addWidget(page_4);

        horizontalLayout_4->addWidget(sw_login_method, 0, Qt::AlignHCenter|Qt::AlignVCenter);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer_D = new QSpacerItem(13, 43, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_D);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        pb_login = new QPushButton(CLoginDlg);
        pb_login->setObjectName(QString::fromUtf8("pb_login"));
        QSizePolicy sizePolicy1(QSizePolicy::Fixed, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(pb_login->sizePolicy().hasHeightForWidth());
        pb_login->setSizePolicy(sizePolicy1);
        pb_login->setMinimumSize(QSize(340, 46));
        pb_login->setMaximumSize(QSize(340, 46));
        pb_login->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"font-size:18px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-weight:400;\n"
"color:rgba(255,255,255,1);\n"
"border: noborder;\n"
"color: white;\n"
"background-image: url(:/jiaodayLive/images/pb_common_normal.png);\n"
"}\n"
"QPushButton:hover{\n"
"background-image: url(:/jiaodayLive/images/pb_common_hover.png);\n"
"}\n"
"QPushButton:pressed{\n"
"background-image: url(:/jiaodayLive/images/pb_common_pressed.png);\n"
"}"));

        verticalLayout_2->addWidget(pb_login);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setSpacing(0);
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        lb_prompt_msg = new QLabel(CLoginDlg);
        lb_prompt_msg->setObjectName(QString::fromUtf8("lb_prompt_msg"));
        QSizePolicy sizePolicy2(QSizePolicy::Expanding, QSizePolicy::Preferred);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(lb_prompt_msg->sizePolicy().hasHeightForWidth());
        lb_prompt_msg->setSizePolicy(sizePolicy2);
        lb_prompt_msg->setMinimumSize(QSize(276, 0));
        lb_prompt_msg->setMaximumSize(QSize(276, 16777215));
        lb_prompt_msg->setScaledContents(false);
        lb_prompt_msg->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        lb_prompt_msg->setWordWrap(true);

        horizontalLayout_8->addWidget(lb_prompt_msg);

        btn_forget_passwd = new QPushButton(CLoginDlg);
        btn_forget_passwd->setObjectName(QString::fromUtf8("btn_forget_passwd"));
        btn_forget_passwd->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"font-size:12px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-weight:400;\n"
"color:rgba(29,140,187,1);\n"
"background:transparent;\n"
"padding-left:0px;\n"
"padding-right:0px;\n"
"}\n"
"QPushButton:hover,QPushButton:pressed{\n"
"color:#F7F3F3;\n"
"}"));

        horizontalLayout_8->addWidget(btn_forget_passwd, 0, Qt::AlignVCenter);


        verticalLayout_2->addLayout(horizontalLayout_8);


        horizontalLayout_3->addLayout(verticalLayout_2);

        horizontalSpacer_C = new QSpacerItem(13, 43, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_C);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setSpacing(6);
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        line = new QFrame(CLoginDlg);
        line->setObjectName(QString::fromUtf8("line"));
        line->setMinimumSize(QSize(120, 1));
        line->setMaximumSize(QSize(120, 1));
        line->setStyleSheet(QString::fromUtf8("border-color: rgba(63,63,63,1);"));
        line->setFrameShadow(QFrame::Plain);
        line->setFrameShape(QFrame::HLine);

        horizontalLayout_7->addWidget(line);

        label_5 = new QLabel(CLoginDlg);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setMinimumSize(QSize(0, 67));
        label_5->setMaximumSize(QSize(16777215, 67));
        label_5->setStyleSheet(QString::fromUtf8("font-size:16px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-weight:400;\n"
"color:rgba(153,153,153,1);"));
        label_5->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_third_party_login.png")));
        label_5->setAlignment(Qt::AlignCenter);

        horizontalLayout_7->addWidget(label_5);

        line_3 = new QFrame(CLoginDlg);
        line_3->setObjectName(QString::fromUtf8("line_3"));
        line_3->setMinimumSize(QSize(120, 1));
        line_3->setMaximumSize(QSize(120, 1));
        line_3->setStyleSheet(QString::fromUtf8("border-color: rgba(63,63,63,1);"));
        line_3->setFrameShadow(QFrame::Plain);
        line_3->setLineWidth(0);
        line_3->setFrameShape(QFrame::HLine);

        horizontalLayout_7->addWidget(line_3);


        verticalLayout->addLayout(horizontalLayout_7);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setSpacing(0);
        horizontalLayout_11->setObjectName(QString::fromUtf8("horizontalLayout_11"));
        label_6 = new QLabel(CLoginDlg);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setMinimumSize(QSize(0, 87));
        label_6->setMaximumSize(QSize(16777215, 87));
        label_6->setStyleSheet(QString::fromUtf8("margin:0px 0px 0px 73px;"));
        label_6->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_wechat_login.png")));
        label_6->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);

        horizontalLayout_11->addWidget(label_6);

        label_7 = new QLabel(CLoginDlg);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setMinimumSize(QSize(0, 87));
        label_7->setMaximumSize(QSize(16777215, 87));
        label_7->setStyleSheet(QString::fromUtf8("margin:0px 73px 0px 0px;"));
        label_7->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_qq_login.png")));
        label_7->setAlignment(Qt::AlignRight|Qt::AlignTop|Qt::AlignTrailing);

        horizontalLayout_11->addWidget(label_7);


        verticalLayout->addLayout(horizontalLayout_11);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);


        retranslateUi(CLoginDlg);

        sw_login_method->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(CLoginDlg);
    } // setupUi

    void retranslateUi(QDialog *CLoginDlg)
    {
        CLoginDlg->setWindowTitle(QCoreApplication::translate("CLoginDlg", "CLoginDlg", nullptr));
        cb_close_window->setText(QString());
        lb_application_logo->setText(QString());
        lb_application_name->setText(QString());
        lb_no_account->setText(QString());
        btn_register->setText(QCoreApplication::translate("CLoginDlg", "\351\251\254\344\270\212\346\263\250\345\206\214", nullptr));
        label_8->setText(QString());
        lb_phone_login->setText(QString());
        lb_account_login->setText(QString());
        pb_login->setText(QCoreApplication::translate("CLoginDlg", "\347\231\273\345\275\225", nullptr));
        lb_prompt_msg->setText(QCoreApplication::translate("CLoginDlg", "\346\217\220\347\244\272\344\277\241\346\201\257", nullptr));
        btn_forget_passwd->setText(QCoreApplication::translate("CLoginDlg", "\345\277\230\350\256\260\345\257\206\347\240\201\357\274\237", nullptr));
        label_5->setText(QString());
        label_6->setText(QString());
        label_7->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class CLoginDlg: public Ui_CLoginDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CLOGINDLG_H
