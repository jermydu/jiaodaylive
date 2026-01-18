/********************************************************************************
** Form generated from reading UI file 'AddLiveSourceDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDLIVESOURCEDLG_H
#define UI_ADDLIVESOURCEDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AddLiveSourceDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout;
    QWidget *wgt_top;
    QHBoxLayout *horizontalLayout;
    QLabel *label_title;
    QPushButton *button_close;
    QWidget *wgt_bottom;
    QVBoxLayout *verticalLayout_2;
    QListWidget *listWidget_liveSource;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_liveSource;
    QLineEdit *lineEdit_liveSource;
    QSpacerItem *horizontalSpacer;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *button_confirm;
    QPushButton *button_cancel;

    void setupUi(QDialog *AddLiveSourceDlg)
    {
        if (AddLiveSourceDlg->objectName().isEmpty())
            AddLiveSourceDlg->setObjectName(QString::fromUtf8("AddLiveSourceDlg"));
        AddLiveSourceDlg->resize(560, 430);
        AddLiveSourceDlg->setMinimumSize(QSize(560, 430));
        AddLiveSourceDlg->setMaximumSize(QSize(560, 430));
        AddLiveSourceDlg->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}"));
        gridLayout = new QGridLayout(AddLiveSourceDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(AddLiveSourceDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#wgt_top{\n"
"background:#2F2F2F;\n"
"}\n"
"#wgt_bottom{\n"
"background:#262626;\n"
"}"));
        verticalLayout = new QVBoxLayout(wgt_main);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(1, 1, 1, 1);
        wgt_top = new QWidget(wgt_main);
        wgt_top->setObjectName(QString::fromUtf8("wgt_top"));
        wgt_top->setMinimumSize(QSize(0, 34));
        wgt_top->setMaximumSize(QSize(16777215, 34));
        wgt_top->setStyleSheet(QString::fromUtf8("#label_title{\n"
"font-size:14px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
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
        horizontalLayout = new QHBoxLayout(wgt_top);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setContentsMargins(11, 11, 11, 11);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(19, 0, -1, 0);
        label_title = new QLabel(wgt_top);
        label_title->setObjectName(QString::fromUtf8("label_title"));

        horizontalLayout->addWidget(label_title);

        button_close = new QPushButton(wgt_top);
        button_close->setObjectName(QString::fromUtf8("button_close"));
        button_close->setMinimumSize(QSize(12, 13));
        button_close->setMaximumSize(QSize(12, 13));

        horizontalLayout->addWidget(button_close);


        verticalLayout->addWidget(wgt_top);

        wgt_bottom = new QWidget(wgt_main);
        wgt_bottom->setObjectName(QString::fromUtf8("wgt_bottom"));
        wgt_bottom->setStyleSheet(QString::fromUtf8("#button_confirm{\n"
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
"background-image: url(:/jiaodayLive/images/btn_cancel_hover.png);\n"
"}\n"
"#button_cancel:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"#label_liveSource{\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#1F99CD;\n"
"}\n"
"#lineEdit_liveSource{\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#DCDCDC;\n"
"border:1px solid "
                        "#585858;\n"
"border-radius:4px;\n"
"padding-left:10px;\n"
"}\n"
"#listWidget_liveSource{\n"
"background:transparent;\n"
"border:none;\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(wgt_bottom);
        verticalLayout_2->setSpacing(30);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(40, 30, 20, 16);
        listWidget_liveSource = new QListWidget(wgt_bottom);
        listWidget_liveSource->setObjectName(QString::fromUtf8("listWidget_liveSource"));

        verticalLayout_2->addWidget(listWidget_liveSource);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(10);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label_liveSource = new QLabel(wgt_bottom);
        label_liveSource->setObjectName(QString::fromUtf8("label_liveSource"));

        horizontalLayout_2->addWidget(label_liveSource);

        lineEdit_liveSource = new QLineEdit(wgt_bottom);
        lineEdit_liveSource->setObjectName(QString::fromUtf8("lineEdit_liveSource"));
        lineEdit_liveSource->setMinimumSize(QSize(280, 30));
        lineEdit_liveSource->setMaximumSize(QSize(280, 30));

        horizontalLayout_2->addWidget(lineEdit_liveSource);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);


        verticalLayout_2->addLayout(horizontalLayout_2);

        verticalSpacer = new QSpacerItem(20, 4, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(20);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);

        button_confirm = new QPushButton(wgt_bottom);
        button_confirm->setObjectName(QString::fromUtf8("button_confirm"));
        button_confirm->setMinimumSize(QSize(82, 26));
        button_confirm->setMaximumSize(QSize(82, 26));

        horizontalLayout_3->addWidget(button_confirm);

        button_cancel = new QPushButton(wgt_bottom);
        button_cancel->setObjectName(QString::fromUtf8("button_cancel"));
        button_cancel->setMinimumSize(QSize(82, 26));
        button_cancel->setMaximumSize(QSize(82, 26));

        horizontalLayout_3->addWidget(button_cancel);


        verticalLayout_2->addLayout(horizontalLayout_3);


        verticalLayout->addWidget(wgt_bottom);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(AddLiveSourceDlg);

        QMetaObject::connectSlotsByName(AddLiveSourceDlg);
    } // setupUi

    void retranslateUi(QDialog *AddLiveSourceDlg)
    {
        AddLiveSourceDlg->setWindowTitle(QCoreApplication::translate("AddLiveSourceDlg", "AddLiveSourceDlg", nullptr));
        label_title->setText(QCoreApplication::translate("AddLiveSourceDlg", "\351\200\211\346\213\251\347\233\264\346\222\255\346\272\220", nullptr));
        button_close->setText(QString());
        label_liveSource->setText(QCoreApplication::translate("AddLiveSourceDlg", "\347\233\264\346\222\255\346\272\220\345\234\260\345\235\200\357\274\232", nullptr));
        button_confirm->setText(QString());
        button_cancel->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class AddLiveSourceDlg: public Ui_AddLiveSourceDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDLIVESOURCEDLG_H
