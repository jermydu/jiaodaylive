/********************************************************************************
** Form generated from reading UI file 'AddTextSourceDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDTEXTSOURCEDLG_H
#define UI_ADDTEXTSOURCEDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "TextTemplateCom.h"

QT_BEGIN_NAMESPACE

class Ui_AddTextSourceDlg
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *wgt_title;
    QHBoxLayout *horizontalLayout;
    QLabel *label_title;
    QPushButton *button_close;
    QSpacerItem *verticalSpacer;
    TextTemplateCom *wgt_template;
    QHBoxLayout *horizontalLayout_3;
    QLineEdit *lineEdit_text;
    QSpacerItem *horizontalSpacer_2;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer;
    QPushButton *button_confirm;
    QPushButton *button_cancel;

    void setupUi(QDialog *AddTextSourceDlg)
    {
        if (AddTextSourceDlg->objectName().isEmpty())
            AddTextSourceDlg->setObjectName(QString::fromUtf8("AddTextSourceDlg"));
        AddTextSourceDlg->resize(560, 430);
        AddTextSourceDlg->setMinimumSize(QSize(560, 430));
        AddTextSourceDlg->setMaximumSize(QSize(560, 430));
        AddTextSourceDlg->setStyleSheet(QString::fromUtf8("QDialog{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}\n"
"#wgt_title{\n"
"background:#2F2F2F;\n"
"}\n"
"QLabel,QLineEdit,QPushButton{\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"}\n"
"#button_confirm{\n"
"background-image: url(:/jiaodayLive/images/btn_confirm.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#button_confirm:hover{\n"
"background-image: url(:/jiaodayLive/images/btn_confirm_hover.png);\n"
"}\n"
"#button_confirm:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"#button_cancel{\n"
"background-image: url(:/jiaodayLive/images/btn_cancel.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#button_cancel:hover{\n"
"background-image: url(:/jiaodayLive/images/btn_cancel_hover.png);\n"
"}\n"
"#button_cancel:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"#lineEdit_text{\n"
"border:1px solid #585858;\n"
"border-radius:4px;\n"
"color:#999999;\n"
"padding-left:10px;\n"
"}\n"
"#wgt"
                        "_template{\n"
"background:transparent;\n"
"}"));
        verticalLayout = new QVBoxLayout(AddTextSourceDlg);
        verticalLayout->setSpacing(30);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(1, 1, 1, 16);
        wgt_title = new QWidget(AddTextSourceDlg);
        wgt_title->setObjectName(QString::fromUtf8("wgt_title"));
        wgt_title->setMinimumSize(QSize(0, 34));
        wgt_title->setMaximumSize(QSize(16777215, 34));
        wgt_title->setStyleSheet(QString::fromUtf8("#button_close{\n"
"background:transparent;\n"
"background-image: url(:/jiaodayLive/images/pb_close_pressed.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#button_close:hover{\n"
"background-image: url(:/jiaodayLive/images/pb_close_normal.png);\n"
"}\n"
"#button_close:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"QLabel{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:14px;\n"
"color:#1F99CD;\n"
"background:transparent;\n"
"}"));
        horizontalLayout = new QHBoxLayout(wgt_title);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setContentsMargins(11, 11, 11, 11);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(19, 0, 9, 0);
        label_title = new QLabel(wgt_title);
        label_title->setObjectName(QString::fromUtf8("label_title"));

        horizontalLayout->addWidget(label_title);

        button_close = new QPushButton(wgt_title);
        button_close->setObjectName(QString::fromUtf8("button_close"));
        button_close->setMinimumSize(QSize(12, 13));
        button_close->setMaximumSize(QSize(12, 13));

        horizontalLayout->addWidget(button_close);


        verticalLayout->addWidget(wgt_title);

        verticalSpacer = new QSpacerItem(20, 4, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout->addItem(verticalSpacer);

        wgt_template = new TextTemplateCom(AddTextSourceDlg);
        wgt_template->setObjectName(QString::fromUtf8("wgt_template"));
        wgt_template->setMinimumSize(QSize(138, 71));

        verticalLayout->addWidget(wgt_template);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(39, -1, -1, -1);
        lineEdit_text = new QLineEdit(AddTextSourceDlg);
        lineEdit_text->setObjectName(QString::fromUtf8("lineEdit_text"));
        lineEdit_text->setMinimumSize(QSize(280, 30));
        lineEdit_text->setMaximumSize(QSize(280, 30));

        horizontalLayout_3->addWidget(lineEdit_text);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout_3);

        verticalSpacer_2 = new QSpacerItem(20, 201, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_2);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(20);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(-1, -1, 19, -1);
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        button_confirm = new QPushButton(AddTextSourceDlg);
        button_confirm->setObjectName(QString::fromUtf8("button_confirm"));
        button_confirm->setMinimumSize(QSize(82, 26));
        button_confirm->setMaximumSize(QSize(82, 26));

        horizontalLayout_2->addWidget(button_confirm);

        button_cancel = new QPushButton(AddTextSourceDlg);
        button_cancel->setObjectName(QString::fromUtf8("button_cancel"));
        button_cancel->setMinimumSize(QSize(82, 26));
        button_cancel->setMaximumSize(QSize(82, 26));

        horizontalLayout_2->addWidget(button_cancel);


        verticalLayout->addLayout(horizontalLayout_2);


        retranslateUi(AddTextSourceDlg);

        QMetaObject::connectSlotsByName(AddTextSourceDlg);
    } // setupUi

    void retranslateUi(QDialog *AddTextSourceDlg)
    {
        AddTextSourceDlg->setWindowTitle(QCoreApplication::translate("AddTextSourceDlg", "AddTextSourceDlg", nullptr));
        label_title->setText(QCoreApplication::translate("AddTextSourceDlg", "\346\267\273\345\212\240\345\255\227\345\271\225", nullptr));
        button_close->setText(QString());
        lineEdit_text->setPlaceholderText(QCoreApplication::translate("AddTextSourceDlg", "\350\257\267\350\276\223\345\205\24520\344\273\245\345\206\205\347\232\204\346\226\207\345\255\227", nullptr));
        button_confirm->setText(QString());
        button_cancel->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class AddTextSourceDlg: public Ui_AddTextSourceDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDTEXTSOURCEDLG_H
