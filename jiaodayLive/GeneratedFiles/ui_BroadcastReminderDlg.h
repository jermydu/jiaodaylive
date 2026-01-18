/********************************************************************************
** Form generated from reading UI file 'BroadcastReminderDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_BROADCASTREMINDERDLG_H
#define UI_BROADCASTREMINDERDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_BroadcastReminderDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout;
    QWidget *wgt_top;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_title;
    QPushButton *button_close;
    QWidget *wgt_bottom;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_tips;
    QSpacerItem *verticalSpacer;
    QLabel *label_content;
    QSpacerItem *verticalSpacer_2;
    QTextEdit *textEdit_content;
    QSpacerItem *verticalSpacer_3;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *button_send;
    QSpacerItem *horizontalSpacer_2;

    void setupUi(QDialog *BroadcastReminderDlg)
    {
        if (BroadcastReminderDlg->objectName().isEmpty())
            BroadcastReminderDlg->setObjectName(QString::fromUtf8("BroadcastReminderDlg"));
        BroadcastReminderDlg->resize(360, 250);
        BroadcastReminderDlg->setMinimumSize(QSize(360, 250));
        BroadcastReminderDlg->setMaximumSize(QSize(360, 250));
        BroadcastReminderDlg->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}\n"
""));
        gridLayout = new QGridLayout(BroadcastReminderDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(BroadcastReminderDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#wgt_top{\n"
"background:#2F2F2F;\n"
"}\n"
"#wgt_bottom{\n"
"background:transparent;\n"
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
        horizontalLayout_2 = new QHBoxLayout(wgt_top);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(19, 0, 9, 0);
        label_title = new QLabel(wgt_top);
        label_title->setObjectName(QString::fromUtf8("label_title"));

        horizontalLayout_2->addWidget(label_title);

        button_close = new QPushButton(wgt_top);
        button_close->setObjectName(QString::fromUtf8("button_close"));
        button_close->setMinimumSize(QSize(12, 13));
        button_close->setMaximumSize(QSize(12, 13));

        horizontalLayout_2->addWidget(button_close);


        verticalLayout->addWidget(wgt_top);

        wgt_bottom = new QWidget(wgt_main);
        wgt_bottom->setObjectName(QString::fromUtf8("wgt_bottom"));
        wgt_bottom->setStyleSheet(QString::fromUtf8("#label_tips{\n"
"font-size:14px;\n"
"color:#DCDCDC;\n"
"font-weight:400;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"background:transparent;\n"
"}\n"
"#textEdit_content{\n"
"border:none;\n"
"background:#222222;\n"
"padding-left:10px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"}\n"
"#button_send{\n"
"background:transparent;\n"
"background-image: url(:/jiaodayLive/images/send.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#button_send:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"#label_content{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"background:transparent;\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(wgt_bottom);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(29, 19, 29, 19);
        label_tips = new QLabel(wgt_bottom);
        label_tips->setObjectName(QString::fromUtf8("label_tips"));

        verticalLayout_2->addWidget(label_tips, 0, Qt::AlignVCenter);

        verticalSpacer = new QSpacerItem(20, 15, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_2->addItem(verticalSpacer);

        label_content = new QLabel(wgt_bottom);
        label_content->setObjectName(QString::fromUtf8("label_content"));

        verticalLayout_2->addWidget(label_content, 0, Qt::AlignVCenter);

        verticalSpacer_2 = new QSpacerItem(20, 10, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_2->addItem(verticalSpacer_2);

        textEdit_content = new QTextEdit(wgt_bottom);
        textEdit_content->setObjectName(QString::fromUtf8("textEdit_content"));
        textEdit_content->setMinimumSize(QSize(0, 74));
        textEdit_content->setMaximumSize(QSize(16777215, 74));
        textEdit_content->setReadOnly(true);

        verticalLayout_2->addWidget(textEdit_content);

        verticalSpacer_3 = new QSpacerItem(20, 25, QSizePolicy::Minimum, QSizePolicy::Preferred);

        verticalLayout_2->addItem(verticalSpacer_3);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        button_send = new QPushButton(wgt_bottom);
        button_send->setObjectName(QString::fromUtf8("button_send"));
        button_send->setMinimumSize(QSize(82, 26));
        button_send->setMaximumSize(QSize(82, 26));

        horizontalLayout->addWidget(button_send);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        verticalLayout_2->addLayout(horizontalLayout);


        verticalLayout->addWidget(wgt_bottom);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(BroadcastReminderDlg);

        QMetaObject::connectSlotsByName(BroadcastReminderDlg);
    } // setupUi

    void retranslateUi(QDialog *BroadcastReminderDlg)
    {
        BroadcastReminderDlg->setWindowTitle(QCoreApplication::translate("BroadcastReminderDlg", "BroadcastReminderDlg", nullptr));
        label_title->setText(QCoreApplication::translate("BroadcastReminderDlg", "\346\230\257\345\220\246\345\217\221\351\200\201\345\274\200\346\222\255\346\217\220\347\244\272", nullptr));
        button_close->setText(QString());
        label_tips->setText(QCoreApplication::translate("BroadcastReminderDlg", "\346\257\217\345\244\251\345\217\257\345\217\221\351\200\201\344\270\200\346\254\241\357\274\214\347\262\211\344\270\235\345\260\206\345\234\250\347\204\246\347\202\271APP\346\224\266\345\210\260\346\217\220\351\206\222", nullptr));
        label_content->setText(QCoreApplication::translate("BroadcastReminderDlg", "\346\217\220\351\206\222\345\206\205\345\256\271", nullptr));
        textEdit_content->setPlaceholderText(QCoreApplication::translate("BroadcastReminderDlg", "\346\240\271\346\215\256\346\211\200\351\200\211\347\261\273\345\236\213\357\274\214\347\224\261\345\220\216\345\217\260\346\250\241\346\235\277\350\207\252\345\212\250\347\224\237\346\210\220\346\255\244\345\206\205\345\256\271\343\200\202\344\270\273\346\222\255\344\270\215\345\217\257\344\277\256\346\224\271\343\200\202", nullptr));
        button_send->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class BroadcastReminderDlg: public Ui_BroadcastReminderDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_BROADCASTREMINDERDLG_H
