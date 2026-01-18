/********************************************************************************
** Form generated from reading UI file 'AddCaptureSourceDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDCAPTURESOURCEDLG_H
#define UI_ADDCAPTURESOURCEDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AddCaptureSourceDlg
{
public:
    QVBoxLayout *verticalLayout_2;
    QWidget *wgt_title;
    QHBoxLayout *horizontalLayout;
    QLabel *label_title;
    QPushButton *button_close;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_2;
    QVBoxLayout *verticalLayout;
    QLabel *label_selected;
    QComboBox *comboBox_selected;
    QSpacerItem *horizontalSpacer_3;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer;
    QPushButton *button_confirm;
    QPushButton *button_cancel;

    void setupUi(QDialog *AddCaptureSourceDlg)
    {
        if (AddCaptureSourceDlg->objectName().isEmpty())
            AddCaptureSourceDlg->setObjectName(QString::fromUtf8("AddCaptureSourceDlg"));
        AddCaptureSourceDlg->resize(360, 200);
        AddCaptureSourceDlg->setMinimumSize(QSize(360, 200));
        AddCaptureSourceDlg->setMaximumSize(QSize(360, 200));
        AddCaptureSourceDlg->setStyleSheet(QString::fromUtf8("QDialog{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}\n"
"QLabel,QPushButton{\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"}\n"
"#wgt_title{\n"
"background:#2F2F2F;\n"
"}\n"
"QComboBox{\n"
"background:transparent;\n"
"border:1px solid #585858;\n"
"border-radius:4px;\n"
"padding-left:9px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#DCDCDC;\n"
"}\n"
"QComboBox::disabled{\n"
"border:1px solid #2F2F2F;\n"
"color:#777777;\n"
"}\n"
" QComboBox:on { \n"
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
"image: url(:/jiaodayLive/images/live_tool_icon_down.png);\n"
"}\n"
"QComboBox::down-arrow:on {\n"
"      top: 1px;\n"
"      left: 1px;\n"
"  }\n"
"QListView{\n"
""
                        "background:#262626;\n"
"border:1px solid #585858;\n"
"border-bottom-left-radius:4px;\n"
"border-bottom-right-radius:4px;\n"
"outline:0px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"padding-bottom:2px;\n"
"}\n"
"QListView::item{\n"
"background:#262626;\n"
"color:#DCDCDC;\n"
"min-height:30px;\n"
"}\n"
"QListView::item:hover{\n"
"background:#2A2A2A;\n"
"color:#1F99CD;\n"
"}\n"
"#button_confirm{\n"
"background:transparent;\n"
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
"background:transparent;\n"
"background-image: url(:/jiaodayLive/images/btn_cancel.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#button_cancel:hover{\n"
"background-image: url(:/jiaodayLive/images/btn_cancel_hover."
                        "png);\n"
"}\n"
"#button_cancel:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(AddCaptureSourceDlg);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(1, 1, 1, 16);
        wgt_title = new QWidget(AddCaptureSourceDlg);
        wgt_title->setObjectName(QString::fromUtf8("wgt_title"));
        wgt_title->setMinimumSize(QSize(0, 34));
        wgt_title->setMaximumSize(QSize(16777215, 34));
        wgt_title->setStyleSheet(QString::fromUtf8("#label_title{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:14px;\n"
"color:#1F99CD;\n"
"background:transparent;\n"
"}\n"
"#button_close{\n"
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
"}"));
        horizontalLayout = new QHBoxLayout(wgt_title);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setContentsMargins(11, 11, 11, 11);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(19, 0, -1, 0);
        label_title = new QLabel(wgt_title);
        label_title->setObjectName(QString::fromUtf8("label_title"));

        horizontalLayout->addWidget(label_title);

        button_close = new QPushButton(wgt_title);
        button_close->setObjectName(QString::fromUtf8("button_close"));
        button_close->setMinimumSize(QSize(12, 13));
        button_close->setMaximumSize(QSize(12, 13));

        horizontalLayout->addWidget(button_close);


        verticalLayout_2->addWidget(wgt_title);

        verticalSpacer = new QSpacerItem(20, 29, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_2->addItem(verticalSpacer);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer_2 = new QSpacerItem(38, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(10);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label_selected = new QLabel(AddCaptureSourceDlg);
        label_selected->setObjectName(QString::fromUtf8("label_selected"));

        verticalLayout->addWidget(label_selected);

        comboBox_selected = new QComboBox(AddCaptureSourceDlg);
        comboBox_selected->setObjectName(QString::fromUtf8("comboBox_selected"));
        comboBox_selected->setMinimumSize(QSize(280, 30));
        comboBox_selected->setMaximumSize(QSize(280, 30));

        verticalLayout->addWidget(comboBox_selected);


        horizontalLayout_3->addLayout(verticalLayout);

        horizontalSpacer_3 = new QSpacerItem(38, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);


        verticalLayout_2->addLayout(horizontalLayout_3);

        verticalSpacer_2 = new QSpacerItem(20, 25, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_2);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(20);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(-1, -1, 19, -1);
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        button_confirm = new QPushButton(AddCaptureSourceDlg);
        button_confirm->setObjectName(QString::fromUtf8("button_confirm"));
        button_confirm->setMinimumSize(QSize(82, 26));
        button_confirm->setMaximumSize(QSize(82, 26));

        horizontalLayout_2->addWidget(button_confirm);

        button_cancel = new QPushButton(AddCaptureSourceDlg);
        button_cancel->setObjectName(QString::fromUtf8("button_cancel"));
        button_cancel->setMinimumSize(QSize(82, 26));
        button_cancel->setMaximumSize(QSize(82, 26));

        horizontalLayout_2->addWidget(button_cancel);


        verticalLayout_2->addLayout(horizontalLayout_2);


        retranslateUi(AddCaptureSourceDlg);

        QMetaObject::connectSlotsByName(AddCaptureSourceDlg);
    } // setupUi

    void retranslateUi(QDialog *AddCaptureSourceDlg)
    {
        AddCaptureSourceDlg->setWindowTitle(QCoreApplication::translate("AddCaptureSourceDlg", "AddCaptureSourceDlg", nullptr));
        label_title->setText(QCoreApplication::translate("AddCaptureSourceDlg", "\346\210\252\345\261\217", nullptr));
        button_close->setText(QString());
        label_selected->setText(QCoreApplication::translate("AddCaptureSourceDlg", "\350\257\267\351\200\211\346\213\251\346\230\276\347\244\272\345\231\250", nullptr));
        button_confirm->setText(QString());
        button_cancel->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class AddCaptureSourceDlg: public Ui_AddCaptureSourceDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDCAPTURESOURCEDLG_H
