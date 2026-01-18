/********************************************************************************
** Form generated from reading UI file 'CPhoneLoginWidget.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CPHONELOGINWIDGET_H
#define UI_CPHONELOGINWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include <ccustomlabel.h>

QT_BEGIN_NAMESPACE

class Ui_CPhoneLoginWidget
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QComboBox *cb_area_code;
    QLineEdit *le_phone_number;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_2;
    QLineEdit *le_password;
    CCustomLabel *lb_peek_password;
    QHBoxLayout *horizontalLayout_3;
    QCheckBox *cb_remember_pwd;
    QCheckBox *cb_auto_login;
    QSpacerItem *horizontalSpacer_6;

    void setupUi(QWidget *CPhoneLoginWidget)
    {
        if (CPhoneLoginWidget->objectName().isEmpty())
            CPhoneLoginWidget->setObjectName(QString::fromUtf8("CPhoneLoginWidget"));
        CPhoneLoginWidget->resize(340, 142);
        CPhoneLoginWidget->setMinimumSize(QSize(340, 142));
        CPhoneLoginWidget->setMaximumSize(QSize(340, 142));
        CPhoneLoginWidget->setStyleSheet(QString::fromUtf8("background:rgba(47,47,47,1);\n"
""));
        verticalLayout = new QVBoxLayout(CPhoneLoginWidget);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(10);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setSizeConstraint(QLayout::SetMaximumSize);
        horizontalLayout->setContentsMargins(-1, -1, 0, -1);
        cb_area_code = new QComboBox(CPhoneLoginWidget);
        cb_area_code->setObjectName(QString::fromUtf8("cb_area_code"));
        cb_area_code->setMinimumSize(QSize(98, 38));
        cb_area_code->setMaximumSize(QSize(98, 38));
        cb_area_code->setStyleSheet(QString::fromUtf8("QComboBox{\n"
"background:transparent;\n"
"border:1px solid #585858;\n"
"border-radius:4px;\n"
"padding-left:9px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#777777;\n"
"}\n"
"QComboBox:on { \n"
"      padding-top: 3px;\n"
"      padding-left: 4px;\n"
"  }\n"
"QComboBox::drop-down{\n"
"subcontrol-origin: padding;\n"
"      subcontrol-position: top right;\n"
"      width: 30px;\n"
"      border:none;\n"
"}\n"
"QComboBox::down-arrow{\n"
"	image: url(:/jiaodayLive/images/down-arrow.png);\n"
"}\n"
"QComboBox::down-arrow:on {\n"
"      top: 1px;\n"
"      left: 1px;\n"
"  }\n"
"QListView{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"border-bottom-left-radius:4px;\n"
"border-bottom-right-radius:4px;\n"
"outline:0px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"}\n"
"QListView::item{\n"
"background: rgba(47,47,47,1);\n"
"color:#777777;\n"
"min-height:30px;\n"
"}\n"
"QListView::item:hover{\n"
"backgro"
                        "und:#262626;\n"
"color:#1F99CD;\n"
"}"));
        cb_area_code->setSizeAdjustPolicy(QComboBox::AdjustToMinimumContentsLength);
        cb_area_code->setIconSize(QSize(38, 38));
        cb_area_code->setFrame(true);

        horizontalLayout->addWidget(cb_area_code, 0, Qt::AlignTop);

        le_phone_number = new QLineEdit(CPhoneLoginWidget);
        le_phone_number->setObjectName(QString::fromUtf8("le_phone_number"));
        le_phone_number->setMinimumSize(QSize(232, 38));
        le_phone_number->setMaximumSize(QSize(232, 38));
        le_phone_number->setContextMenuPolicy(Qt::NoContextMenu);
        le_phone_number->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"border:1px solid rgba(88,88,88,1);\n"
"border-radius:4px;\n"
"font-size:12px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-weight:400;\n"
"color:rgba(119,119,119,1);\n"
"padding-left:10px;\n"
"}"));

        horizontalLayout->addWidget(le_phone_number, 0, Qt::AlignTop);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(-1, 20, -1, -1);
        label_2 = new QLabel(CPhoneLoginWidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(37, 36));
        label_2->setMaximumSize(QSize(30, 36));
        label_2->setStyleSheet(QString::fromUtf8("QLabel{\n"
"border:1px solid rgba(88,88,88,1);\n"
"border-radius:4px;\n"
"border-right:0px;\n"
"border-top-right-radius:0px;\n"
"border-bottom-right-radius:0px;\n"
"}"));
        label_2->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_password.png")));
        label_2->setAlignment(Qt::AlignCenter);

        horizontalLayout_2->addWidget(label_2);

        le_password = new QLineEdit(CPhoneLoginWidget);
        le_password->setObjectName(QString::fromUtf8("le_password"));
        le_password->setMinimumSize(QSize(266, 36));
        le_password->setMaximumSize(QSize(266, 36));
        le_password->setContextMenuPolicy(Qt::NoContextMenu);
        le_password->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"border:1px solid rgba(88,88,88,1);\n"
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
"color:rgba(119,119,119,1);\n"
"padding: 0px;\n"
"}\n"
""));
        le_password->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);

        horizontalLayout_2->addWidget(le_password);

        lb_peek_password = new CCustomLabel(CPhoneLoginWidget);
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

        horizontalLayout_2->addWidget(lb_peek_password);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(29);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(0, 17, -1, 17);
        cb_remember_pwd = new QCheckBox(CPhoneLoginWidget);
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
"}"));

        horizontalLayout_3->addWidget(cb_remember_pwd, 0, Qt::AlignVCenter);

        cb_auto_login = new QCheckBox(CPhoneLoginWidget);
        cb_auto_login->setObjectName(QString::fromUtf8("cb_auto_login"));
        QSizePolicy sizePolicy(QSizePolicy::Minimum, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(cb_auto_login->sizePolicy().hasHeightForWidth());
        cb_auto_login->setSizePolicy(sizePolicy);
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

        horizontalLayout_3->addWidget(cb_auto_login, 0, Qt::AlignVCenter);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_6);


        verticalLayout->addLayout(horizontalLayout_3);


        retranslateUi(CPhoneLoginWidget);

        QMetaObject::connectSlotsByName(CPhoneLoginWidget);
    } // setupUi

    void retranslateUi(QWidget *CPhoneLoginWidget)
    {
        CPhoneLoginWidget->setWindowTitle(QCoreApplication::translate("CPhoneLoginWidget", "CPhoneLoginWidget", nullptr));
        le_phone_number->setPlaceholderText(QCoreApplication::translate("CPhoneLoginWidget", "\350\257\267\350\276\223\345\205\245\346\211\213\346\234\272\345\217\267\347\240\201", nullptr));
        label_2->setText(QString());
        le_password->setPlaceholderText(QCoreApplication::translate("CPhoneLoginWidget", "\350\276\223\345\205\245\345\257\206\347\240\201", nullptr));
        lb_peek_password->setText(QString());
        cb_remember_pwd->setText(QCoreApplication::translate("CPhoneLoginWidget", "\350\256\260\344\275\217\345\257\206\347\240\201", nullptr));
        cb_auto_login->setText(QCoreApplication::translate("CPhoneLoginWidget", "\350\207\252\345\212\250\347\231\273\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CPhoneLoginWidget: public Ui_CPhoneLoginWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CPHONELOGINWIDGET_H
