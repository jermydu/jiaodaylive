/********************************************************************************
** Form generated from reading UI file 'CLoginDlg-bak.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CLOGINDLG_2D_BAK_H
#define UI_CLOGINDLG_2D_BAK_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_CLoginDlg
{
public:
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer_3;
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QLineEdit *le_account_number;
    QLineEdit *le_password;
    QHBoxLayout *horizontalLayout;
    QCheckBox *cb_remember_pwd;
    QCheckBox *cb_auto_login;
    QSpacerItem *horizontalSpacer_4;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer;
    QPushButton *pb_login;
    QSpacerItem *horizontalSpacer_2;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *pb_retrieve_pwd;
    QPushButton *pb_free_register;

    void setupUi(QDialog *CLoginDlg)
    {
        if (CLoginDlg->objectName().isEmpty())
            CLoginDlg->setObjectName(QString::fromUtf8("CLoginDlg"));
        CLoginDlg->setWindowModality(Qt::NonModal);
        CLoginDlg->resize(374, 439);
        CLoginDlg->setLayoutDirection(Qt::LeftToRight);
        verticalLayout_3 = new QVBoxLayout(CLoginDlg);
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setContentsMargins(11, 11, 11, 11);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(0);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalSpacer_3 = new QSpacerItem(193, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_3);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(20);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(10);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(-1, 20, -1, -1);
        le_account_number = new QLineEdit(CLoginDlg);
        le_account_number->setObjectName(QString::fromUtf8("le_account_number"));
        le_account_number->setMinimumSize(QSize(222, 34));
        le_account_number->setMaximumSize(QSize(222, 34));

        verticalLayout->addWidget(le_account_number);

        le_password = new QLineEdit(CLoginDlg);
        le_password->setObjectName(QString::fromUtf8("le_password"));
        le_password->setMinimumSize(QSize(222, 34));
        le_password->setMaximumSize(QSize(222, 34));

        verticalLayout->addWidget(le_password);


        verticalLayout_2->addLayout(verticalLayout);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        cb_remember_pwd = new QCheckBox(CLoginDlg);
        cb_remember_pwd->setObjectName(QString::fromUtf8("cb_remember_pwd"));

        horizontalLayout->addWidget(cb_remember_pwd);

        cb_auto_login = new QCheckBox(CLoginDlg);
        cb_auto_login->setObjectName(QString::fromUtf8("cb_auto_login"));

        horizontalLayout->addWidget(cb_auto_login);


        verticalLayout_2->addLayout(horizontalLayout);


        horizontalLayout_4->addLayout(verticalLayout_2);

        horizontalSpacer_4 = new QSpacerItem(193, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_4);


        verticalLayout_3->addLayout(horizontalLayout_4);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(-1, 20, -1, -1);
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        pb_login = new QPushButton(CLoginDlg);
        pb_login->setObjectName(QString::fromUtf8("pb_login"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(pb_login->sizePolicy().hasHeightForWidth());
        pb_login->setSizePolicy(sizePolicy);
        pb_login->setMinimumSize(QSize(148, 36));
        pb_login->setMaximumSize(QSize(148, 36));
        pb_login->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"border: noborder;\n"
"border-radius:6px;\n"
"color: white;\n"
"background-image: url(:/jiaodayLive/images/pb_common_normal.png);\n"
"}\n"
"QPushButton:hover{\n"
"background-image: url(:/jiaodayLive/images/pb_common_hover.png);\n"
"}\n"
"QPushButton:pressed{\n"
"background-image: url(:/jiaodayLive/images/pb_common_pressed.png);\n"
"}"));

        horizontalLayout_2->addWidget(pb_login);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);


        verticalLayout_3->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(-1, 0, -1, 0);
        pb_retrieve_pwd = new QPushButton(CLoginDlg);
        pb_retrieve_pwd->setObjectName(QString::fromUtf8("pb_retrieve_pwd"));
        pb_retrieve_pwd->setEnabled(true);
        QSizePolicy sizePolicy1(QSizePolicy::Expanding, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(pb_retrieve_pwd->sizePolicy().hasHeightForWidth());
        pb_retrieve_pwd->setSizePolicy(sizePolicy1);
        pb_retrieve_pwd->setMinimumSize(QSize(0, 36));
        pb_retrieve_pwd->setMaximumSize(QSize(16777215, 36));
        pb_retrieve_pwd->setLayoutDirection(Qt::LeftToRight);
        pb_retrieve_pwd->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"border: noborder;\n"
"border-radius:6px;\n"
"color: white;\n"
"border-image: url(:/jiaodayLive/images/pb_common_normal.png);\n"
"}\n"
"QPushButton:hover{\n"
"border-image: url(:/jiaodayLive/images/pb_common_hover.png);\n"
"}\n"
"QPushButton:pressed{\n"
"border-image: url(:/jiaodayLive/images/pb_common_pressed.png);\n"
"}"));
        pb_retrieve_pwd->setAutoDefault(true);

        horizontalLayout_3->addWidget(pb_retrieve_pwd);

        pb_free_register = new QPushButton(CLoginDlg);
        pb_free_register->setObjectName(QString::fromUtf8("pb_free_register"));
        sizePolicy1.setHeightForWidth(pb_free_register->sizePolicy().hasHeightForWidth());
        pb_free_register->setSizePolicy(sizePolicy1);
        pb_free_register->setMinimumSize(QSize(0, 36));
        pb_free_register->setMaximumSize(QSize(16777215, 36));
        pb_free_register->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"border: noborder;\n"
"border-radius:6px;\n"
"color: white;\n"
"background-image: url(:/jiaodayLive/images/pb_common_normal.png);\n"
"}\n"
"QPushButton:hover{\n"
"background-image: url(:/jiaodayLive/images/pb_common_hover.png);\n"
"}\n"
"QPushButton:pressed{\n"
"background-image: url(:/jiaodayLive/images/pb_common_pressed.png);\n"
"}"));

        horizontalLayout_3->addWidget(pb_free_register);


        verticalLayout_3->addLayout(horizontalLayout_3);


        retranslateUi(CLoginDlg);

        QMetaObject::connectSlotsByName(CLoginDlg);
    } // setupUi

    void retranslateUi(QDialog *CLoginDlg)
    {
        CLoginDlg->setWindowTitle(QCoreApplication::translate("CLoginDlg", "CLoginDlg", nullptr));
        cb_remember_pwd->setText(QCoreApplication::translate("CLoginDlg", "\350\256\260\344\275\217\345\257\206\347\240\201", nullptr));
        cb_auto_login->setText(QCoreApplication::translate("CLoginDlg", "\350\207\252\345\212\250\347\231\273\345\275\225", nullptr));
        pb_login->setText(QCoreApplication::translate("CLoginDlg", "\347\231\273\345\275\225", nullptr));
        pb_retrieve_pwd->setText(QCoreApplication::translate("CLoginDlg", "\346\211\276\345\233\236\345\257\206\347\240\201", nullptr));
        pb_free_register->setText(QCoreApplication::translate("CLoginDlg", "\345\205\215\350\264\271\346\263\250\345\206\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CLoginDlg: public Ui_CLoginDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CLOGINDLG_2D_BAK_H
