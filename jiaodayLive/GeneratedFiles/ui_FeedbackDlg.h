/********************************************************************************
** Form generated from reading UI file 'FeedbackDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FEEDBACKDLG_H
#define UI_FEEDBACKDLG_H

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

class Ui_FeedbackDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout_2;
    QWidget *wgt_title;
    QHBoxLayout *horizontalLayout;
    QLabel *label_title;
    QPushButton *button_close;
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label;
    QLabel *label_tips;
    QTextEdit *textEdit_feedback;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer;
    QPushButton *button_commit;
    QSpacerItem *horizontalSpacer_2;

    void setupUi(QDialog *FeedbackDlg)
    {
        if (FeedbackDlg->objectName().isEmpty())
            FeedbackDlg->setObjectName(QString::fromUtf8("FeedbackDlg"));
        FeedbackDlg->resize(422, 360);
        FeedbackDlg->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:#262626;\n"
"border:1px solid #585858;\n"
"}\n"
"QLabel,QPushButton,QTextEdit{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#999999;\n"
"background:transparent;\n"
"}"));
        gridLayout = new QGridLayout(FeedbackDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(FeedbackDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#wgt_title{\n"
"background:#2F2F2F;\n"
"}\n"
"#button_commit{\n"
"background-image: url(:/jiaodayLive/images/btn_confirm.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#button_commit:hover{\n"
"background-image: url(:/jiaodayLive/images/btn_confirm_hover.png);\n"
"}\n"
"#button_commit:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"#label{\n"
"font-size:14px;\n"
"color:#1F99CD;\n"
"}\n"
"#label_tips{\n"
"font-size:14px;\n"
"color:#DCDCDC;\n"
"}\n"
"#textEdit_feedback{\n"
"border:1px solid #585858;\n"
"border-radius:2px;\n"
"color:#DCDCDC;\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(wgt_main);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(1, 1, 1, 1);
        wgt_title = new QWidget(wgt_main);
        wgt_title->setObjectName(QString::fromUtf8("wgt_title"));
        wgt_title->setMinimumSize(QSize(0, 34));
        wgt_title->setMaximumSize(QSize(16777215, 34));
        wgt_title->setStyleSheet(QString::fromUtf8("#label_title{\n"
"font-size:14px;\n"
"color:#1F99CD;\n"
"}\n"
"#button_close{\n"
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
        horizontalLayout->setContentsMargins(19, 0, 9, 0);
        label_title = new QLabel(wgt_title);
        label_title->setObjectName(QString::fromUtf8("label_title"));

        horizontalLayout->addWidget(label_title);

        button_close = new QPushButton(wgt_title);
        button_close->setObjectName(QString::fromUtf8("button_close"));
        button_close->setMinimumSize(QSize(12, 13));
        button_close->setMaximumSize(QSize(12, 13));

        horizontalLayout->addWidget(button_close);


        verticalLayout_2->addWidget(wgt_title);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(12);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(20, 10, 20, 20);
        verticalSpacer = new QSpacerItem(20, 22, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label = new QLabel(wgt_main);
        label->setObjectName(QString::fromUtf8("label"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(label->sizePolicy().hasHeightForWidth());
        label->setSizePolicy(sizePolicy);
        label->setScaledContents(false);
        label->setAlignment(Qt::AlignCenter);
        label->setWordWrap(false);

        horizontalLayout_2->addWidget(label);

        label_tips = new QLabel(wgt_main);
        label_tips->setObjectName(QString::fromUtf8("label_tips"));

        horizontalLayout_2->addWidget(label_tips);


        verticalLayout->addLayout(horizontalLayout_2);

        textEdit_feedback = new QTextEdit(wgt_main);
        textEdit_feedback->setObjectName(QString::fromUtf8("textEdit_feedback"));

        verticalLayout->addWidget(textEdit_feedback);

        verticalSpacer_2 = new QSpacerItem(20, 22, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);

        button_commit = new QPushButton(wgt_main);
        button_commit->setObjectName(QString::fromUtf8("button_commit"));
        button_commit->setMinimumSize(QSize(82, 26));
        button_commit->setMaximumSize(QSize(82, 26));

        horizontalLayout_3->addWidget(button_commit);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout_3);


        verticalLayout_2->addLayout(verticalLayout);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(FeedbackDlg);

        QMetaObject::connectSlotsByName(FeedbackDlg);
    } // setupUi

    void retranslateUi(QDialog *FeedbackDlg)
    {
        FeedbackDlg->setWindowTitle(QCoreApplication::translate("FeedbackDlg", "FeedbackDlg", nullptr));
        label_title->setText(QCoreApplication::translate("FeedbackDlg", "\346\204\217\350\247\201\345\217\215\351\246\210", nullptr));
        button_close->setText(QString());
        label->setText(QCoreApplication::translate("FeedbackDlg", "*", nullptr));
        label_tips->setText(QCoreApplication::translate("FeedbackDlg", "\350\257\267\345\205\267\344\275\223\346\217\217\350\277\260\346\202\250\351\201\207\345\210\260\347\232\204\351\227\256\351\242\230", nullptr));
        textEdit_feedback->setPlaceholderText(QCoreApplication::translate("FeedbackDlg", "\346\217\217\350\277\260\345\255\227\346\225\260\344\270\215\345\276\227\350\266\205\350\277\207200\344\270\252\345\255\227", nullptr));
        button_commit->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class FeedbackDlg: public Ui_FeedbackDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FEEDBACKDLG_H
