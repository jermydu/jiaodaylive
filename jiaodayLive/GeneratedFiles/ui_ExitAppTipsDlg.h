/********************************************************************************
** Form generated from reading UI file 'ExitAppTipsDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EXITAPPTIPSDLG_H
#define UI_EXITAPPTIPSDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ExitAppTipsDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout;
    QWidget *wgt_title;
    QHBoxLayout *horizontalLayout_5;
    QLabel *lbl_title;
    QPushButton *btn_close;
    QLabel *lbl_tips;
    QHBoxLayout *horizontalLayout_2;
    QRadioButton *radioButton_min;
    QSpacerItem *horizontalSpacer_2;
    QHBoxLayout *horizontalLayout_3;
    QRadioButton *radioButton_exit;
    QSpacerItem *horizontalSpacer_3;
    QHBoxLayout *horizontalLayout_4;
    QCheckBox *checkBox_noTips;
    QSpacerItem *horizontalSpacer_4;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *btn_confirm;
    QPushButton *btn_cancel;

    void setupUi(QDialog *ExitAppTipsDlg)
    {
        if (ExitAppTipsDlg->objectName().isEmpty())
            ExitAppTipsDlg->setObjectName(QString::fromUtf8("ExitAppTipsDlg"));
        ExitAppTipsDlg->resize(360, 250);
        ExitAppTipsDlg->setMinimumSize(QSize(360, 250));
        ExitAppTipsDlg->setMaximumSize(QSize(360, 250));
        ExitAppTipsDlg->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}\n"
"QLabel,QCheckBox,QRadioButton,QPushButton{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"background:transparent;\n"
"}\n"
"QCheckBox{\n"
"spacing:10px;\n"
"padding-left:30px;\n"
"}\n"
"QCheckBox::indicator{\n"
"width:12px;\n"
"height:12px;\n"
"}\n"
"QCheckBox::indicator:unchecked{\n"
"image: url(:/jiaodayLive/images/cb_common_unchecked.png);\n"
"}\n"
"QCheckBox::indicator:unchecked:hover{\n"
"image: url(:/jiaodayLive/images/settings_checkbox_default_hover.png);\n"
"}\n"
"QCheckBox::indicator:checked{\n"
"image: url(:/jiaodayLive/images/settings_checkbox_selected.png);\n"
"}\n"
"QCheckBox::indicator:checked:hover{\n"
"image: url(:/jiaodayLive/images/cb_common_checked.png);\n"
"}\n"
"QRadioButton{\n"
"spacing:6px;\n"
"padding-left:30px;\n"
"}\n"
"QRadioButton::indicator{\n"
"width:12px;\n"
"height:12px;\n"
"}\n"
"QRadioButton::indicator:unchecked{\n"
"image: url(:/jiaodayL"
                        "ive/images/settings_radio_default.png);\n"
"}\n"
"QRadioButton::indicator:unchecked:hover{\n"
"image: url(:/jiaodayLive/images/settings_radio_default_hover.png);\n"
"}\n"
"QRadioButton::indicator:checked{\n"
"image: url(:/jiaodayLive/images/settings_radio_selected.png);\n"
"}\n"
"QRadioButton::indicator:checked:hover{\n"
"border-image: url(:/jiaodayLive/images/settings_radio_selected_hover.png);\n"
"}"));
        gridLayout = new QGridLayout(ExitAppTipsDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(ExitAppTipsDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#wgt_title{\n"
"background:#2F2F2F;\n"
"}\n"
"#lbl_title{\n"
"color:#1F99CD;\n"
"font-size:14px;\n"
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
"}\n"
"#lbl_tips{\n"
"color:#DCDCDC;\n"
"font-size:14px;\n"
"padding-left:30px;\n"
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
""
                        "}\n"
"#btn_cancel:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));
        verticalLayout = new QVBoxLayout(wgt_main);
        verticalLayout->setSpacing(15);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(1, 1, 1, 1);
        wgt_title = new QWidget(wgt_main);
        wgt_title->setObjectName(QString::fromUtf8("wgt_title"));
        wgt_title->setMinimumSize(QSize(0, 34));
        wgt_title->setMaximumSize(QSize(16777215, 34));
        horizontalLayout_5 = new QHBoxLayout(wgt_title);
        horizontalLayout_5->setSpacing(0);
        horizontalLayout_5->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        horizontalLayout_5->setContentsMargins(19, 0, 9, 0);
        lbl_title = new QLabel(wgt_title);
        lbl_title->setObjectName(QString::fromUtf8("lbl_title"));

        horizontalLayout_5->addWidget(lbl_title);

        btn_close = new QPushButton(wgt_title);
        btn_close->setObjectName(QString::fromUtf8("btn_close"));
        btn_close->setMinimumSize(QSize(12, 13));
        btn_close->setMaximumSize(QSize(12, 13));

        horizontalLayout_5->addWidget(btn_close);


        verticalLayout->addWidget(wgt_title);

        lbl_tips = new QLabel(wgt_main);
        lbl_tips->setObjectName(QString::fromUtf8("lbl_tips"));

        verticalLayout->addWidget(lbl_tips);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        radioButton_min = new QRadioButton(wgt_main);
        radioButton_min->setObjectName(QString::fromUtf8("radioButton_min"));
        radioButton_min->setStyleSheet(QString::fromUtf8(""));

        horizontalLayout_2->addWidget(radioButton_min);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        radioButton_exit = new QRadioButton(wgt_main);
        radioButton_exit->setObjectName(QString::fromUtf8("radioButton_exit"));

        horizontalLayout_3->addWidget(radioButton_exit);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(6);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        checkBox_noTips = new QCheckBox(wgt_main);
        checkBox_noTips->setObjectName(QString::fromUtf8("checkBox_noTips"));

        horizontalLayout_4->addWidget(checkBox_noTips);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_4);


        verticalLayout->addLayout(horizontalLayout_4);

        verticalSpacer = new QSpacerItem(20, 74, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(20);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(20, -1, 20, 20);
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


        retranslateUi(ExitAppTipsDlg);

        QMetaObject::connectSlotsByName(ExitAppTipsDlg);
    } // setupUi

    void retranslateUi(QDialog *ExitAppTipsDlg)
    {
        ExitAppTipsDlg->setWindowTitle(QCoreApplication::translate("ExitAppTipsDlg", "ExitAppTipsDlg", nullptr));
        lbl_title->setText(QCoreApplication::translate("ExitAppTipsDlg", "\351\200\200\345\207\272\346\217\220\347\244\272", nullptr));
        btn_close->setText(QString());
        lbl_tips->setText(QCoreApplication::translate("ExitAppTipsDlg", "\346\202\250\347\202\271\345\207\273\344\272\206\345\205\263\351\227\255\346\214\211\351\222\256\357\274\214\346\202\250\346\230\257\346\203\263\357\274\232", nullptr));
        radioButton_min->setText(QCoreApplication::translate("ExitAppTipsDlg", "\346\234\200\345\260\217\345\214\226\345\210\260\347\263\273\347\273\237\346\211\230\347\233\230\357\274\214\344\270\215\351\200\200\345\207\272\347\250\213\345\272\217", nullptr));
        radioButton_exit->setText(QCoreApplication::translate("ExitAppTipsDlg", "\351\200\200\345\207\272\347\250\213\345\272\217", nullptr));
        checkBox_noTips->setText(QCoreApplication::translate("ExitAppTipsDlg", "\344\270\213\346\254\241\344\270\215\345\206\215\346\217\220\347\244\272", nullptr));
        btn_confirm->setText(QString());
        btn_cancel->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class ExitAppTipsDlg: public Ui_ExitAppTipsDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EXITAPPTIPSDLG_H
