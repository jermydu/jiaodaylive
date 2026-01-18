/********************************************************************************
** Form generated from reading UI file 'UpdateTipsDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_UPDATETIPSDLG_H
#define UI_UPDATETIPSDLG_H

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

class Ui_UpdateTipsDlg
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
    QSpacerItem *verticalSpacer;
    QLabel *label_updateContent;
    QTextEdit *textEdit_updateContent;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer;
    QPushButton *button_update;
    QPushButton *button_cancel;

    void setupUi(QDialog *UpdateTipsDlg)
    {
        if (UpdateTipsDlg->objectName().isEmpty())
            UpdateTipsDlg->setObjectName(QString::fromUtf8("UpdateTipsDlg"));
        UpdateTipsDlg->resize(360, 200);
        UpdateTipsDlg->setMinimumSize(QSize(360, 200));
        UpdateTipsDlg->setMaximumSize(QSize(360, 200));
        UpdateTipsDlg->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}"));
        gridLayout = new QGridLayout(UpdateTipsDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(UpdateTipsDlg);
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

        wgt_bottom = new QWidget(wgt_main);
        wgt_bottom->setObjectName(QString::fromUtf8("wgt_bottom"));
        wgt_bottom->setStyleSheet(QString::fromUtf8("#label_updateContent{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:14px;\n"
"color:#DCDCDC;\n"
"background:transparent;\n"
"}\n"
"#textEdit_updateContent{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"background:transparent;\n"
"border:none;\n"
"}\n"
"#button_update{\n"
"background:transparent;\n"
"background-image: url(:/jiaodayLive/images/update.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#button_update:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"#button_cancel{\n"
"background:transparent;\n"
"background-image: url(:/jiaodayLive/images/update_cancel.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#button_cancel:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(wgt_bottom);
        verticalLayout_2->setSpacing(10);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(30, 0, 30, 20);
        verticalSpacer = new QSpacerItem(20, 11, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_2->addItem(verticalSpacer);

        label_updateContent = new QLabel(wgt_bottom);
        label_updateContent->setObjectName(QString::fromUtf8("label_updateContent"));

        verticalLayout_2->addWidget(label_updateContent);

        textEdit_updateContent = new QTextEdit(wgt_bottom);
        textEdit_updateContent->setObjectName(QString::fromUtf8("textEdit_updateContent"));
        textEdit_updateContent->setMinimumSize(QSize(0, 60));

        verticalLayout_2->addWidget(textEdit_updateContent);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(20);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        button_update = new QPushButton(wgt_bottom);
        button_update->setObjectName(QString::fromUtf8("button_update"));
        button_update->setMinimumSize(QSize(82, 26));
        button_update->setMaximumSize(QSize(82, 26));

        horizontalLayout_2->addWidget(button_update);

        button_cancel = new QPushButton(wgt_bottom);
        button_cancel->setObjectName(QString::fromUtf8("button_cancel"));
        button_cancel->setMinimumSize(QSize(82, 26));
        button_cancel->setMaximumSize(QSize(82, 26));

        horizontalLayout_2->addWidget(button_cancel);


        verticalLayout_2->addLayout(horizontalLayout_2);


        verticalLayout->addWidget(wgt_bottom);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(UpdateTipsDlg);

        QMetaObject::connectSlotsByName(UpdateTipsDlg);
    } // setupUi

    void retranslateUi(QDialog *UpdateTipsDlg)
    {
        UpdateTipsDlg->setWindowTitle(QCoreApplication::translate("UpdateTipsDlg", "UpdateTipsDlg", nullptr));
        label_title->setText(QCoreApplication::translate("UpdateTipsDlg", "\346\233\264\346\226\260\346\217\220\347\244\272", nullptr));
        button_close->setText(QString());
        label_updateContent->setText(QString());
        button_update->setText(QString());
        button_cancel->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class UpdateTipsDlg: public Ui_UpdateTipsDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_UPDATETIPSDLG_H
