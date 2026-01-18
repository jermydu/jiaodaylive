/********************************************************************************
** Form generated from reading UI file 'CBasketballSW.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CBASKETBALLSW_H
#define UI_CBASKETBALLSW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CBasketballSW
{
public:
    QWidget *wd_basketball_category_page;
    QVBoxLayout *verticalLayout_2;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_2;
    QGridLayout *gridLayout;
    QSpacerItem *horizontalSpacer_2;
    QSpacerItem *verticalSpacer;
    QWidget *wd_basketball_matches_page;
    QVBoxLayout *verticalLayout_A;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QSpacerItem *horizontalSpacer;
    QPushButton *pb_go_back;

    void setupUi(QStackedWidget *CBasketballSW)
    {
        if (CBasketballSW->objectName().isEmpty())
            CBasketballSW->setObjectName(QString::fromUtf8("CBasketballSW"));
        CBasketballSW->resize(400, 300);
        wd_basketball_category_page = new QWidget();
        wd_basketball_category_page->setObjectName(QString::fromUtf8("wd_basketball_category_page"));
        verticalLayout_2 = new QVBoxLayout(wd_basketball_category_page);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 20, 0);
        scrollArea = new QScrollArea(wd_basketball_category_page);
        scrollArea->setObjectName(QString::fromUtf8("scrollArea"));
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName(QString::fromUtf8("scrollAreaWidgetContents"));
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 378, 298));
        verticalLayout = new QVBoxLayout(scrollAreaWidgetContents);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(-1, -1, 0, -1);
        gridLayout = new QGridLayout();
        gridLayout->setSpacing(10);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(20, 16, 0, 20);

        horizontalLayout_2->addLayout(gridLayout);

        horizontalSpacer_2 = new QSpacerItem(58, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout_2);

        verticalSpacer = new QSpacerItem(348, 264, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        scrollArea->setWidget(scrollAreaWidgetContents);

        verticalLayout_2->addWidget(scrollArea);

        CBasketballSW->addWidget(wd_basketball_category_page);
        wd_basketball_matches_page = new QWidget();
        wd_basketball_matches_page->setObjectName(QString::fromUtf8("wd_basketball_matches_page"));
        verticalLayout_A = new QVBoxLayout(wd_basketball_matches_page);
        verticalLayout_A->setSpacing(0);
        verticalLayout_A->setContentsMargins(11, 11, 11, 11);
        verticalLayout_A->setObjectName(QString::fromUtf8("verticalLayout_A"));
        verticalLayout_A->setContentsMargins(20, 20, 20, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(20, -1, 29, -1);
        label = new QLabel(wd_basketball_matches_page);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(69, 13));
        label->setMaximumSize(QSize(69, 13));
        label->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_select_match.png")));

        horizontalLayout->addWidget(label);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        pb_go_back = new QPushButton(wd_basketball_matches_page);
        pb_go_back->setObjectName(QString::fromUtf8("pb_go_back"));
        pb_go_back->setMinimumSize(QSize(23, 11));
        pb_go_back->setMaximumSize(QSize(23, 11));
        pb_go_back->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"border: noborder;\n"
"background-image: url(:/jiaodayLive/images/pb_go_back_normal.png);\n"
"}\n"
"QPushButton:hover{\n"
"background-image: url(:/jiaodayLive/images/pb_go_back_normal.png);\n"
"}\n"
"QPushButton:pressed{\n"
"background-image: url(:/jiaodayLive/images/pb_go_back_normal.png);\n"
"}"));

        horizontalLayout->addWidget(pb_go_back);


        verticalLayout_A->addLayout(horizontalLayout);

        CBasketballSW->addWidget(wd_basketball_matches_page);

        retranslateUi(CBasketballSW);

        CBasketballSW->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(CBasketballSW);
    } // setupUi

    void retranslateUi(QStackedWidget *CBasketballSW)
    {
        CBasketballSW->setWindowTitle(QCoreApplication::translate("CBasketballSW", "CBasketballSW", nullptr));
        label->setText(QString());
        pb_go_back->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class CBasketballSW: public Ui_CBasketballSW {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CBASKETBALLSW_H
