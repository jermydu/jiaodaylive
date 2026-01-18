/********************************************************************************
** Form generated from reading UI file 'OBSAbout.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_OBSABOUT_H
#define UI_OBSABOUT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "clickable-label.hpp"

QT_BEGIN_NAMESPACE

class Ui_OBSAbout
{
public:
    QLabel *icon;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLabel *name;
    QLabel *version;
    QLabel *info;
    QLabel *contribute;
    QLabel *donate;
    QLabel *getInvolved;
    QTextBrowser *textBrowser;
    QSpacerItem *verticalSpacer;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    ClickableLabel *about;
    ClickableLabel *authors;
    ClickableLabel *license;

    void setupUi(QDialog *OBSAbout)
    {
        if (OBSAbout->objectName().isEmpty())
            OBSAbout->setObjectName(QString::fromUtf8("OBSAbout"));
        OBSAbout->resize(792, 389);
        icon = new QLabel(OBSAbout);
        icon->setObjectName(QString::fromUtf8("icon"));
        icon->setGeometry(QRect(30, 30, 261, 261));
        icon->setPixmap(QPixmap(QString::fromUtf8(":res/images/obs.png")));
        verticalLayoutWidget = new QWidget(OBSAbout);
        verticalLayoutWidget->setObjectName(QString::fromUtf8("verticalLayoutWidget"));
        verticalLayoutWidget->setGeometry(QRect(320, 30, 441, 261));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        name = new QLabel(verticalLayoutWidget);
        name->setObjectName(QString::fromUtf8("name"));

        verticalLayout->addWidget(name);

        version = new QLabel(verticalLayoutWidget);
        version->setObjectName(QString::fromUtf8("version"));

        verticalLayout->addWidget(version);

        info = new QLabel(verticalLayoutWidget);
        info->setObjectName(QString::fromUtf8("info"));
        info->setWordWrap(true);

        verticalLayout->addWidget(info);

        contribute = new QLabel(verticalLayoutWidget);
        contribute->setObjectName(QString::fromUtf8("contribute"));
        contribute->setWordWrap(true);

        verticalLayout->addWidget(contribute);

        donate = new QLabel(verticalLayoutWidget);
        donate->setObjectName(QString::fromUtf8("donate"));

        verticalLayout->addWidget(donate);

        getInvolved = new QLabel(verticalLayoutWidget);
        getInvolved->setObjectName(QString::fromUtf8("getInvolved"));

        verticalLayout->addWidget(getInvolved);

        textBrowser = new QTextBrowser(verticalLayoutWidget);
        textBrowser->setObjectName(QString::fromUtf8("textBrowser"));

        verticalLayout->addWidget(textBrowser);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        horizontalLayoutWidget = new QWidget(OBSAbout);
        horizontalLayoutWidget->setObjectName(QString::fromUtf8("horizontalLayoutWidget"));
        horizontalLayoutWidget->setGeometry(QRect(0, 320, 791, 71));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        about = new ClickableLabel(horizontalLayoutWidget);
        about->setObjectName(QString::fromUtf8("about"));
        about->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(about);

        authors = new ClickableLabel(horizontalLayoutWidget);
        authors->setObjectName(QString::fromUtf8("authors"));
        authors->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(authors);

        license = new ClickableLabel(horizontalLayoutWidget);
        license->setObjectName(QString::fromUtf8("license"));
        license->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(license);


        retranslateUi(OBSAbout);

        QMetaObject::connectSlotsByName(OBSAbout);
    } // setupUi

    void retranslateUi(QDialog *OBSAbout)
    {
        OBSAbout->setWindowTitle(QCoreApplication::translate("OBSAbout", "About", nullptr));
        icon->setText(QString());
        name->setText(QCoreApplication::translate("OBSAbout", "OBS Studio", nullptr));
        version->setText(QCoreApplication::translate("OBSAbout", "Version", nullptr));
        info->setText(QCoreApplication::translate("OBSAbout", "About.Info", nullptr));
        contribute->setText(QCoreApplication::translate("OBSAbout", "Contribute", nullptr));
        donate->setText(QCoreApplication::translate("OBSAbout", "Donate", nullptr));
        getInvolved->setText(QCoreApplication::translate("OBSAbout", "Get Involved", nullptr));
        about->setText(QCoreApplication::translate("OBSAbout", "About", nullptr));
        authors->setText(QCoreApplication::translate("OBSAbout", "Authors", nullptr));
        license->setText(QCoreApplication::translate("OBSAbout", "License", nullptr));
    } // retranslateUi

};

namespace Ui {
    class OBSAbout: public Ui_OBSAbout {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_OBSABOUT_H
