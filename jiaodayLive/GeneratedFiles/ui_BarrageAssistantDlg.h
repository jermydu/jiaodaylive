/********************************************************************************
** Form generated from reading UI file 'BarrageAssistantDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_BARRAGEASSISTANTDLG_H
#define UI_BARRAGEASSISTANTDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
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

class Ui_BarrageAssistantDlg
{
public:
    QGridLayout *gridLayout;
    QWidget *wgt_main;
    QVBoxLayout *verticalLayout;
    QWidget *wgt_title;
    QHBoxLayout *horizontalLayout_2;
    QLabel *lbl_title;
    QSpacerItem *horizontalSpacer;
    QHBoxLayout *horizontalLayout;
    QLabel *lbl_fontNo;
    QComboBox *combox_fontNo;
    QVBoxLayout *verticalLayout_2;
    QPushButton *btn_close;
    QSpacerItem *verticalSpacer;
    QWidget *wgt_content;
    QVBoxLayout *verticalLayout_3;
    QLabel *lbl_tip;
    QTextEdit *textEdit_content;
    QWidget *wgt_gift;
    QGridLayout *gridLayout_2;
    QTextEdit *textEdit_gift;

    void setupUi(QDialog *BarrageAssistantDlg)
    {
        if (BarrageAssistantDlg->objectName().isEmpty())
            BarrageAssistantDlg->setObjectName(QString::fromUtf8("BarrageAssistantDlg"));
        BarrageAssistantDlg->resize(280, 689);
        BarrageAssistantDlg->setMinimumSize(QSize(280, 689));
        gridLayout = new QGridLayout(BarrageAssistantDlg);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        wgt_main = new QWidget(BarrageAssistantDlg);
        wgt_main->setObjectName(QString::fromUtf8("wgt_main"));
        wgt_main->setStyleSheet(QString::fromUtf8("#wgt_main{\n"
"background:rgba(0,0,0,1);\n"
"}\n"
"#wgt_title,#wgt_content{\n"
"border:1px solid #999999;\n"
"border-top:none;\n"
"border-left:none;\n"
"border-right:none;\n"
"}"));
        verticalLayout = new QVBoxLayout(wgt_main);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        wgt_title = new QWidget(wgt_main);
        wgt_title->setObjectName(QString::fromUtf8("wgt_title"));
        wgt_title->setMinimumSize(QSize(0, 40));
        wgt_title->setMaximumSize(QSize(16777215, 40));
        wgt_title->setStyleSheet(QString::fromUtf8("QLabel{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#ffffff;\n"
"}\n"
"QComboBox{\n"
"border:1px solid #999999;\n"
"border-radius:2px;\n"
"background:transparent;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#ffffff;\n"
"}\n"
"QComboBox::drop-down {\n"
"   width:7px;\n"
"  border:none;\n"
"  padding-right:4px;\n"
"  padding-left:0px;\n"
"}\n"
"QComboBox::down-arrow {\n"
"image: url(:/jiaodayLive/images/arrow.png);\n"
"}\n"
"\n"
"QComboBox QAbstractItemView  \n"
"{  \n"
"     border: 1px solid #999999;  \n"
"     outline:0px;\n"
"    font-size:12px;\n"
"}  \n"
"  \n"
"QComboBox QAbstractItemView::item  \n"
"{  \n"
"    height: 20px;  \n"
"}  \n"
"  \n"
"QComboBox QAbstractItemView::item:selected  \n"
"{     \n"
"    background-color: lightgray;  \n"
"}\n"
"QListView::item{\n"
"background:gray;\n"
"    font-size:12px;\n"
"}\n"
"\n"
"#btn_close{\n"
"background:transparent;\n"
"background-image: url(:/jia"
                        "odayLive/images/pb_close_normal.png);\n"
"background-repeat:no-repeat;\n"
"border:none;\n"
"}\n"
"#btn_close:hover{\n"
"background-image: url(:/jiaodayLive/images/pb_close_pressed.png);\n"
"}\n"
"#btn_close:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"\n"
"\n"
""));
        horizontalLayout_2 = new QHBoxLayout(wgt_title);
        horizontalLayout_2->setSpacing(20);
        horizontalLayout_2->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(11, 0, 8, 2);
        lbl_title = new QLabel(wgt_title);
        lbl_title->setObjectName(QString::fromUtf8("lbl_title"));

        horizontalLayout_2->addWidget(lbl_title);

        horizontalSpacer = new QSpacerItem(39, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        lbl_fontNo = new QLabel(wgt_title);
        lbl_fontNo->setObjectName(QString::fromUtf8("lbl_fontNo"));

        horizontalLayout->addWidget(lbl_fontNo, 0, Qt::AlignHCenter);

        combox_fontNo = new QComboBox(wgt_title);
        combox_fontNo->setObjectName(QString::fromUtf8("combox_fontNo"));
        combox_fontNo->setMinimumSize(QSize(60, 20));
        combox_fontNo->setMaximumSize(QSize(60, 20));
        combox_fontNo->setLayoutDirection(Qt::LeftToRight);
        combox_fontNo->setInsertPolicy(QComboBox::NoInsert);

        horizontalLayout->addWidget(combox_fontNo);


        horizontalLayout_2->addLayout(horizontalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(-1, 8, -1, -1);
        btn_close = new QPushButton(wgt_title);
        btn_close->setObjectName(QString::fromUtf8("btn_close"));
        btn_close->setMinimumSize(QSize(12, 13));
        btn_close->setMaximumSize(QSize(12, 13));

        verticalLayout_2->addWidget(btn_close);

        verticalSpacer = new QSpacerItem(11, 13, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);


        horizontalLayout_2->addLayout(verticalLayout_2);


        verticalLayout->addWidget(wgt_title);

        wgt_content = new QWidget(wgt_main);
        wgt_content->setObjectName(QString::fromUtf8("wgt_content"));
        wgt_content->setStyleSheet(QString::fromUtf8("#lbl_tip{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#ffffff;\n"
"padding-left:6px;\n"
"}\n"
"#textEdit_content{\n"
"background:transparent;\n"
"border:none;\n"
"}"));
        verticalLayout_3 = new QVBoxLayout(wgt_content);
        verticalLayout_3->setSpacing(6);
        verticalLayout_3->setContentsMargins(11, 11, 11, 11);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(0, 0, 0, -1);
        lbl_tip = new QLabel(wgt_content);
        lbl_tip->setObjectName(QString::fromUtf8("lbl_tip"));
        lbl_tip->setMinimumSize(QSize(0, 58));
        lbl_tip->setMaximumSize(QSize(16777215, 58));
        lbl_tip->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);

        verticalLayout_3->addWidget(lbl_tip);

        textEdit_content = new QTextEdit(wgt_content);
        textEdit_content->setObjectName(QString::fromUtf8("textEdit_content"));
        textEdit_content->setReadOnly(true);

        verticalLayout_3->addWidget(textEdit_content);


        verticalLayout->addWidget(wgt_content);

        wgt_gift = new QWidget(wgt_main);
        wgt_gift->setObjectName(QString::fromUtf8("wgt_gift"));
        wgt_gift->setMinimumSize(QSize(0, 270));
        wgt_gift->setMaximumSize(QSize(16777215, 270));
        wgt_gift->setStyleSheet(QString::fromUtf8("#textEdit_gift{\n"
"background:transparent;\n"
"border:none;\n"
"}"));
        gridLayout_2 = new QGridLayout(wgt_gift);
        gridLayout_2->setSpacing(6);
        gridLayout_2->setContentsMargins(11, 11, 11, 11);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setContentsMargins(0, -1, 0, -1);
        textEdit_gift = new QTextEdit(wgt_gift);
        textEdit_gift->setObjectName(QString::fromUtf8("textEdit_gift"));
        textEdit_gift->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        textEdit_gift->setReadOnly(true);

        gridLayout_2->addWidget(textEdit_gift, 0, 0, 1, 1);


        verticalLayout->addWidget(wgt_gift);


        gridLayout->addWidget(wgt_main, 0, 0, 1, 1);


        retranslateUi(BarrageAssistantDlg);

        QMetaObject::connectSlotsByName(BarrageAssistantDlg);
    } // setupUi

    void retranslateUi(QDialog *BarrageAssistantDlg)
    {
        BarrageAssistantDlg->setWindowTitle(QCoreApplication::translate("BarrageAssistantDlg", "BarrageAssistantDlg", nullptr));
        lbl_title->setText(QCoreApplication::translate("BarrageAssistantDlg", "\345\274\271\345\271\225\345\212\251\346\211\213", nullptr));
        lbl_fontNo->setText(QCoreApplication::translate("BarrageAssistantDlg", "\345\255\227\345\217\267\357\274\232", nullptr));
        btn_close->setText(QString());
        lbl_tip->setText(QCoreApplication::translate("BarrageAssistantDlg", "<html><head/><body><p>\346\254\242\350\277\216\344\275\277\347\224\250\347\204\246\347\202\271\345\274\271\345\271\225\345\212\251\346\211\213</p><p>\345\267\246\351\224\256\346\213\226\345\212\250\347\252\227\345\217\243\344\275\215\347\275\256\357\274\214\347\247\273\345\212\250\350\276\271\347\274\230\345\217\257\344\273\245\346\213\211\344\274\270\346\224\271\345\217\230\345\244\247\345\260\217</p><p>\345\217\263\351\224\256\350\260\203\345\207\272\350\256\276\347\275\256\350\217\234\345\215\225</p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class BarrageAssistantDlg: public Ui_BarrageAssistantDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_BARRAGEASSISTANTDLG_H
