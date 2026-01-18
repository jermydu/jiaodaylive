/********************************************************************************
** Form generated from reading UI file 'LiveBattleDlg.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LIVEBATTLEDLG_H
#define UI_LIVEBATTLEDLG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_LiveBattleDlg
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *widget_main;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_3;
    QHBoxLayout *horizontalLayout_remote_preview;
    QWidget *preview_me;
    QWidget *button_widget;
    QVBoxLayout *verticalLayout_3;
    QSpacerItem *verticalSpacer;
    QPushButton *pushButton_friend;
    QPushButton *pushButton_random;
    QPushButton *pushButton_samecity;
    QLabel *label_pic;
    QSpacerItem *verticalSpacer_2;
    QWidget *widget_botton;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_8;
    QPushButton *pushButton_adjustWindow;
    QPushButton *pushButton_otherMicrophone;
    QPushButton *pushButton_closeBattle;
    QSpacerItem *horizontalSpacer_9;

    void setupUi(QDialog *LiveBattleDlg)
    {
        if (LiveBattleDlg->objectName().isEmpty())
            LiveBattleDlg->setObjectName(QString::fromUtf8("LiveBattleDlg"));
        LiveBattleDlg->resize(643, 724);
        QSizePolicy sizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(LiveBattleDlg->sizePolicy().hasHeightForWidth());
        LiveBattleDlg->setSizePolicy(sizePolicy);
        LiveBattleDlg->setMinimumSize(QSize(640, 720));
        LiveBattleDlg->setMaximumSize(QSize(960, 1080));
        LiveBattleDlg->setStyleSheet(QString::fromUtf8(""));
        verticalLayout = new QVBoxLayout(LiveBattleDlg);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        widget_main = new QWidget(LiveBattleDlg);
        widget_main->setObjectName(QString::fromUtf8("widget_main"));
        verticalLayout_2 = new QVBoxLayout(widget_main);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_remote_preview = new QHBoxLayout();
        horizontalLayout_remote_preview->setSpacing(0);
        horizontalLayout_remote_preview->setObjectName(QString::fromUtf8("horizontalLayout_remote_preview"));
        preview_me = new QWidget(widget_main);
        preview_me->setObjectName(QString::fromUtf8("preview_me"));
        QSizePolicy sizePolicy1(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(preview_me->sizePolicy().hasHeightForWidth());
        preview_me->setSizePolicy(sizePolicy1);
        preview_me->setMinimumSize(QSize(32, 32));

        horizontalLayout_remote_preview->addWidget(preview_me);

        button_widget = new QWidget(widget_main);
        button_widget->setObjectName(QString::fromUtf8("button_widget"));
        sizePolicy1.setHeightForWidth(button_widget->sizePolicy().hasHeightForWidth());
        button_widget->setSizePolicy(sizePolicy1);
        verticalLayout_3 = new QVBoxLayout(button_widget);
        verticalLayout_3->setSpacing(6);
        verticalLayout_3->setContentsMargins(11, 11, 11, 11);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer);

        pushButton_friend = new QPushButton(button_widget);
        pushButton_friend->setObjectName(QString::fromUtf8("pushButton_friend"));
        pushButton_friend->setAutoDefault(true);

        verticalLayout_3->addWidget(pushButton_friend);

        pushButton_random = new QPushButton(button_widget);
        pushButton_random->setObjectName(QString::fromUtf8("pushButton_random"));

        verticalLayout_3->addWidget(pushButton_random);

        pushButton_samecity = new QPushButton(button_widget);
        pushButton_samecity->setObjectName(QString::fromUtf8("pushButton_samecity"));

        verticalLayout_3->addWidget(pushButton_samecity);

        label_pic = new QLabel(button_widget);
        label_pic->setObjectName(QString::fromUtf8("label_pic"));
        label_pic->setMaximumSize(QSize(300, 400));

        verticalLayout_3->addWidget(label_pic);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_2);


        horizontalLayout_remote_preview->addWidget(button_widget);


        horizontalLayout_3->addLayout(horizontalLayout_remote_preview);


        verticalLayout_2->addLayout(horizontalLayout_3);


        verticalLayout->addWidget(widget_main);

        widget_botton = new QWidget(LiveBattleDlg);
        widget_botton->setObjectName(QString::fromUtf8("widget_botton"));
        widget_botton->setMinimumSize(QSize(0, 50));
        widget_botton->setMaximumSize(QSize(16777215, 50));
        horizontalLayout = new QHBoxLayout(widget_botton);
        horizontalLayout->setSpacing(6);
        horizontalLayout->setContentsMargins(11, 11, 11, 11);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_8);

        pushButton_adjustWindow = new QPushButton(widget_botton);
        pushButton_adjustWindow->setObjectName(QString::fromUtf8("pushButton_adjustWindow"));

        horizontalLayout->addWidget(pushButton_adjustWindow);

        pushButton_otherMicrophone = new QPushButton(widget_botton);
        pushButton_otherMicrophone->setObjectName(QString::fromUtf8("pushButton_otherMicrophone"));

        horizontalLayout->addWidget(pushButton_otherMicrophone);

        pushButton_closeBattle = new QPushButton(widget_botton);
        pushButton_closeBattle->setObjectName(QString::fromUtf8("pushButton_closeBattle"));

        horizontalLayout->addWidget(pushButton_closeBattle);

        horizontalSpacer_9 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_9);


        verticalLayout->addWidget(widget_botton);


        retranslateUi(LiveBattleDlg);

        QMetaObject::connectSlotsByName(LiveBattleDlg);
    } // setupUi

    void retranslateUi(QDialog *LiveBattleDlg)
    {
        LiveBattleDlg->setWindowTitle(QCoreApplication::translate("LiveBattleDlg", "LiveBattleDlg", nullptr));
        pushButton_friend->setText(QCoreApplication::translate("LiveBattleDlg", "\345\245\275\345\217\213\345\257\271\346\210\230", nullptr));
        pushButton_random->setText(QCoreApplication::translate("LiveBattleDlg", "\351\232\217\346\234\272\345\257\271\346\210\230", nullptr));
        pushButton_samecity->setText(QCoreApplication::translate("LiveBattleDlg", "\345\220\214\345\237\216\345\257\271\346\210\230", nullptr));
        label_pic->setText(QString());
        pushButton_adjustWindow->setText(QCoreApplication::translate("LiveBattleDlg", "\350\260\203\346\225\264\347\252\227\345\217\243", nullptr));
        pushButton_otherMicrophone->setText(QCoreApplication::translate("LiveBattleDlg", "\345\257\271\346\226\271\351\272\246\345\205\213\351\243\216", nullptr));
        pushButton_closeBattle->setText(QCoreApplication::translate("LiveBattleDlg", "\347\273\223\346\235\237\345\257\271\346\210\230", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LiveBattleDlg: public Ui_LiveBattleDlg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LIVEBATTLEDLG_H
