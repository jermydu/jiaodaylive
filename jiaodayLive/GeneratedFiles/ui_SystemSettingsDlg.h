/********************************************************************************
** Form generated from reading UI file 'SystemSettingsDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SYSTEMSETTINGSDLG_H
#define UI_SYSTEMSETTINGSDLG_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SystemSettingsDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout;
    QToolButton *btn_settings;
    QToolButton *btn_help;
    QToolButton *btn_customer;
    QToolButton *btn_feedback;
    QToolButton *btn_specification;
    QToolButton *btn_about;
    QToolButton *btn_logout;
    QSpacerItem *verticalSpacer;

    void setupUi(QDialog *SystemSettingsDlg)
    {
        if (SystemSettingsDlg->objectName().isEmpty())
            SystemSettingsDlg->setObjectName(QString::fromUtf8("SystemSettingsDlg"));
        SystemSettingsDlg->resize(120, 258);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(SystemSettingsDlg->sizePolicy().hasHeightForWidth());
        SystemSettingsDlg->setSizePolicy(sizePolicy);
        SystemSettingsDlg->setMinimumSize(QSize(120, 0));
        SystemSettingsDlg->setMaximumSize(QSize(120, 16777215));
        SystemSettingsDlg->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#333333;\n"
"border-radius:4px;\n"
"}"));
        gridLayout = new QGridLayout(SystemSettingsDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(SystemSettingsDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("QToolButton{\n"
"background:transparent;\n"
"border:none;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"padding-left:20px;\n"
"}\n"
"QToolButton:hover{\n"
"background:#2A2A2A;\n"
"}"));
        verticalLayout = new QVBoxLayout(wgt_main);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 10, 0, 10);
        btn_settings = new QToolButton(wgt_main);
        btn_settings->setObjectName(QString::fromUtf8("btn_settings"));
        btn_settings->setMinimumSize(QSize(120, 34));
        btn_settings->setMaximumSize(QSize(16777215, 34));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/jiaodayLive/images/live_tool_menu_icon_settings.png"), QSize(), QIcon::Normal, QIcon::Off);
        btn_settings->setIcon(icon);
        btn_settings->setIconSize(QSize(10, 10));
        btn_settings->setCheckable(false);
        btn_settings->setAutoExclusive(false);
        btn_settings->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(btn_settings);

        btn_help = new QToolButton(wgt_main);
        btn_help->setObjectName(QString::fromUtf8("btn_help"));
        btn_help->setMinimumSize(QSize(120, 34));
        btn_help->setMaximumSize(QSize(16777215, 34));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/jiaodayLive/images/live_tool_menu_icon_help.png"), QSize(), QIcon::Normal, QIcon::Off);
        btn_help->setIcon(icon1);
        btn_help->setIconSize(QSize(10, 10));
        btn_help->setCheckable(false);
        btn_help->setAutoExclusive(false);
        btn_help->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(btn_help);

        btn_customer = new QToolButton(wgt_main);
        btn_customer->setObjectName(QString::fromUtf8("btn_customer"));
        btn_customer->setMinimumSize(QSize(120, 34));
        btn_customer->setMaximumSize(QSize(16777215, 34));
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/jiaodayLive/images/live_tool_menu_icon_Customer service.png"), QSize(), QIcon::Normal, QIcon::Off);
        btn_customer->setIcon(icon2);
        btn_customer->setIconSize(QSize(10, 10));
        btn_customer->setCheckable(false);
        btn_customer->setAutoExclusive(false);
        btn_customer->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(btn_customer);

        btn_feedback = new QToolButton(wgt_main);
        btn_feedback->setObjectName(QString::fromUtf8("btn_feedback"));
        btn_feedback->setMinimumSize(QSize(120, 34));
        btn_feedback->setMaximumSize(QSize(16777215, 34));
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/jiaodayLive/images/live_tool_menu_icon_opinon.png"), QSize(), QIcon::Normal, QIcon::Off);
        btn_feedback->setIcon(icon3);
        btn_feedback->setIconSize(QSize(10, 10));
        btn_feedback->setCheckable(false);
        btn_feedback->setAutoExclusive(false);
        btn_feedback->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(btn_feedback);

        btn_specification = new QToolButton(wgt_main);
        btn_specification->setObjectName(QString::fromUtf8("btn_specification"));
        btn_specification->setMinimumSize(QSize(120, 34));
        btn_specification->setMaximumSize(QSize(16777215, 34));
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/jiaodayLive/images/live_tool_menu_icon_specification.png"), QSize(), QIcon::Normal, QIcon::Off);
        btn_specification->setIcon(icon4);
        btn_specification->setIconSize(QSize(10, 10));
        btn_specification->setCheckable(false);
        btn_specification->setAutoExclusive(false);
        btn_specification->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(btn_specification);

        btn_about = new QToolButton(wgt_main);
        btn_about->setObjectName(QString::fromUtf8("btn_about"));
        btn_about->setMinimumSize(QSize(120, 34));
        btn_about->setMaximumSize(QSize(16777215, 34));
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/jiaodayLive/images/live_tool_menu_icon_about.png"), QSize(), QIcon::Normal, QIcon::Off);
        btn_about->setIcon(icon5);
        btn_about->setIconSize(QSize(10, 10));
        btn_about->setCheckable(false);
        btn_about->setAutoExclusive(false);
        btn_about->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(btn_about);

        btn_logout = new QToolButton(wgt_main);
        btn_logout->setObjectName(QString::fromUtf8("btn_logout"));
        btn_logout->setMinimumSize(QSize(120, 34));
        btn_logout->setMaximumSize(QSize(16777215, 34));
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/jiaodayLive/images/live_tool_menu_icon_The cancellation.png"), QSize(), QIcon::Normal, QIcon::Off);
        btn_logout->setIcon(icon6);
        btn_logout->setIconSize(QSize(10, 10));
        btn_logout->setCheckable(false);
        btn_logout->setAutoExclusive(false);
        btn_logout->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(btn_logout);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(SystemSettingsDlg);

        QMetaObject::connectSlotsByName(SystemSettingsDlg);
    } // setupUi

    void retranslateUi(QDialog *SystemSettingsDlg)
    {
        SystemSettingsDlg->setWindowTitle(QCoreApplication::translate("SystemSettingsDlg", "SystemSettingsDlg", nullptr));
        btn_settings->setText(QCoreApplication::translate("SystemSettingsDlg", "\350\256\276\347\275\256", nullptr));
        btn_help->setText(QCoreApplication::translate("SystemSettingsDlg", "\345\270\256\345\212\251", nullptr));
        btn_customer->setText(QCoreApplication::translate("SystemSettingsDlg", "\345\256\242\346\234\215", nullptr));
        btn_feedback->setText(QCoreApplication::translate("SystemSettingsDlg", "\346\204\217\350\247\201\345\217\215\351\246\210", nullptr));
        btn_specification->setText(QCoreApplication::translate("SystemSettingsDlg", "\344\270\273\346\222\255\350\247\204\350\214\203", nullptr));
        btn_about->setText(QCoreApplication::translate("SystemSettingsDlg", "\345\205\263\344\272\216", nullptr));
        btn_logout->setText(QCoreApplication::translate("SystemSettingsDlg", "\346\263\250\351\224\200", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SystemSettingsDlg: public Ui_SystemSettingsDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SYSTEMSETTINGSDLG_H
