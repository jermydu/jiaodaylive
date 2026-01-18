/********************************************************************************
** Form generated from reading UI file 'AddImageSourceDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDIMAGESOURCEDLG_H
#define UI_ADDIMAGESOURCEDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "qt-display.hpp"

QT_BEGIN_NAMESPACE

class Ui_AddImageSourceDlg
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *wgt_top;
    QHBoxLayout *horizontalLayout;
    QLabel *label_title;
    QPushButton *button_close;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer_2;
    OBSQTDisplay *wgt_preview;
    QSpacerItem *horizontalSpacer_3;
    QSpacerItem *verticalSpacer_3;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_4;
    QLabel *label_opacity;
    QSlider *slider_opacity;
    QLabel *label_opacity_val;
    QSpacerItem *horizontalSpacer_5;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer;
    QPushButton *button_confirm;
    QPushButton *button_cancel;

    void setupUi(QDialog *AddImageSourceDlg)
    {
        if (AddImageSourceDlg->objectName().isEmpty())
            AddImageSourceDlg->setObjectName(QString::fromUtf8("AddImageSourceDlg"));
        AddImageSourceDlg->resize(560, 430);
        AddImageSourceDlg->setMinimumSize(QSize(560, 430));
        AddImageSourceDlg->setMaximumSize(QSize(560, 430));
        AddImageSourceDlg->setStyleSheet(QString::fromUtf8("QDialog{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}\n"
"#wgt_top{\n"
"background:#2F2F2F;\n"
"}\n"
"QLabel,QPushButton,QSlider{\n"
"background:transparent;\n"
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
"#label_opacity,#label_opacity_val{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"background:transparent;\n"
"}\n"
"QSlider{\n"
"background:transparent;\n"
""
                        "}\n"
"#wgt_preview{\n"
"background:#3f3f3f;\n"
"}"));
        verticalLayout = new QVBoxLayout(AddImageSourceDlg);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(1, 1, 1, 16);
        wgt_top = new QWidget(AddImageSourceDlg);
        wgt_top->setObjectName(QString::fromUtf8("wgt_top"));
        wgt_top->setMinimumSize(QSize(0, 34));
        wgt_top->setMaximumSize(QSize(16777215, 34));
        wgt_top->setStyleSheet(QString::fromUtf8("#button_close{\n"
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
        horizontalLayout = new QHBoxLayout(wgt_top);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setContentsMargins(11, 11, 11, 11);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(19, 0, 9, 0);
        label_title = new QLabel(wgt_top);
        label_title->setObjectName(QString::fromUtf8("label_title"));

        horizontalLayout->addWidget(label_title);

        button_close = new QPushButton(wgt_top);
        button_close->setObjectName(QString::fromUtf8("button_close"));
        button_close->setMinimumSize(QSize(12, 13));
        button_close->setMaximumSize(QSize(12, 13));

        horizontalLayout->addWidget(button_close);


        verticalLayout->addWidget(wgt_top);

        verticalSpacer_2 = new QSpacerItem(20, 20, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout->addItem(verticalSpacer_2);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(0);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalSpacer_2 = new QSpacerItem(18, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_2);

        wgt_preview = new OBSQTDisplay(AddImageSourceDlg);
        wgt_preview->setObjectName(QString::fromUtf8("wgt_preview"));
        wgt_preview->setMinimumSize(QSize(480, 270));
        wgt_preview->setMaximumSize(QSize(480, 270));
        wgt_preview->setStyleSheet(QString::fromUtf8(""));

        horizontalLayout_4->addWidget(wgt_preview);

        horizontalSpacer_3 = new QSpacerItem(18, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_3);


        verticalLayout->addLayout(horizontalLayout_4);

        verticalSpacer_3 = new QSpacerItem(20, 15, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout->addItem(verticalSpacer_3);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(19, -1, 19, -1);
        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_4);

        label_opacity = new QLabel(AddImageSourceDlg);
        label_opacity->setObjectName(QString::fromUtf8("label_opacity"));

        horizontalLayout_2->addWidget(label_opacity);

        slider_opacity = new QSlider(AddImageSourceDlg);
        slider_opacity->setObjectName(QString::fromUtf8("slider_opacity"));
        slider_opacity->setMinimumSize(QSize(400, 0));
        slider_opacity->setOrientation(Qt::Horizontal);

        horizontalLayout_2->addWidget(slider_opacity);

        label_opacity_val = new QLabel(AddImageSourceDlg);
        label_opacity_val->setObjectName(QString::fromUtf8("label_opacity_val"));

        horizontalLayout_2->addWidget(label_opacity_val);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_5);


        verticalLayout->addLayout(horizontalLayout_2);

        verticalSpacer = new QSpacerItem(20, 16, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(20);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(-1, -1, 20, -1);
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);

        button_confirm = new QPushButton(AddImageSourceDlg);
        button_confirm->setObjectName(QString::fromUtf8("button_confirm"));
        button_confirm->setMinimumSize(QSize(82, 26));
        button_confirm->setMaximumSize(QSize(82, 26));

        horizontalLayout_3->addWidget(button_confirm);

        button_cancel = new QPushButton(AddImageSourceDlg);
        button_cancel->setObjectName(QString::fromUtf8("button_cancel"));
        button_cancel->setMinimumSize(QSize(82, 26));
        button_cancel->setMaximumSize(QSize(82, 26));

        horizontalLayout_3->addWidget(button_cancel);


        verticalLayout->addLayout(horizontalLayout_3);


        retranslateUi(AddImageSourceDlg);

        QMetaObject::connectSlotsByName(AddImageSourceDlg);
    } // setupUi

    void retranslateUi(QDialog *AddImageSourceDlg)
    {
        AddImageSourceDlg->setWindowTitle(QCoreApplication::translate("AddImageSourceDlg", "AddImageSourceDlg", nullptr));
        label_title->setText(QCoreApplication::translate("AddImageSourceDlg", "\346\267\273\345\212\240\345\233\276\347\211\207", nullptr));
        button_close->setText(QString());
        label_opacity->setText(QCoreApplication::translate("AddImageSourceDlg", "\344\270\215\351\200\217\346\230\216\345\272\246\357\274\232", nullptr));
        label_opacity_val->setText(QCoreApplication::translate("AddImageSourceDlg", "50", nullptr));
        button_confirm->setText(QString());
        button_cancel->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class AddImageSourceDlg: public Ui_AddImageSourceDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDIMAGESOURCEDLG_H
