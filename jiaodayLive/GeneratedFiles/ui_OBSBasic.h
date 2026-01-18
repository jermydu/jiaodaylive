/********************************************************************************
** Form generated from reading UI file 'OBSBasic.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_OBSBASIC_H
#define UI_OBSBASIC_H

#include <CCustomButton.h>
#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWebEngineWidgets/QWebEngineView>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include <ccustomlabel.h>
#include "CCustomProgressbar.h"
#include "LiveToolListWidget.h"
#include "MaterialListWidget.h"
#include "ccustomcentralwidget.h"
#include "ccustomheadbar.h"
#include "horizontal-scroll-area.hpp"
#include "source-tree.hpp"
#include "vertical-scroll-area.hpp"
#include "window-basic-preview.hpp"
#include "window-basic-status-bar.hpp"

QT_BEGIN_NAMESPACE

class Ui_OBSBasic
{
public:
    QAction *actionAddScene;
    QAction *actionAddSource;
    QAction *actionRemoveScene;
    QAction *actionRemoveSource;
    QAction *actionSourceProperties;
    QAction *actionSceneUp;
    QAction *actionSourceUp;
    QAction *actionSceneDown;
    QAction *actionSourceDown;
    QAction *actionShow_Recordings;
    QAction *actionRemux;
    QAction *action_Settings;
    QAction *actionE_xit;
    QAction *actionShowLogs;
    QAction *actionUploadLastLog;
    QAction *actionUploadCurrentLog;
    QAction *actionViewCurrentLog;
    QAction *actionUndo;
    QAction *actionRedo;
    QAction *actionEditTransform;
    QAction *actionCopyTransform;
    QAction *actionPasteTransform;
    QAction *actionRotate90CW;
    QAction *actionRotate90CCW;
    QAction *actionRotate180;
    QAction *actionFitToScreen;
    QAction *actionStretchToScreen;
    QAction *actionResetTransform;
    QAction *actionCenterToScreen;
    QAction *actionFlipHorizontal;
    QAction *actionFlipVertical;
    QAction *actionMoveUp;
    QAction *actionMoveDown;
    QAction *actionMoveToTop;
    QAction *actionMoveToBottom;
    QAction *actionCheckForUpdates;
    QAction *actionInteract;
    QAction *actionAdvAudioProperties;
    QAction *actionWebsite;
    QAction *actionNewSceneCollection;
    QAction *actionDupSceneCollection;
    QAction *actionRenameSceneCollection;
    QAction *actionRemoveSceneCollection;
    QAction *actionImportSceneCollection;
    QAction *actionExportSceneCollection;
    QAction *actionNewProfile;
    QAction *actionDupProfile;
    QAction *actionRenameProfile;
    QAction *actionRemoveProfile;
    QAction *actionImportProfile;
    QAction *actionExportProfile;
    QAction *actionShowSettingsFolder;
    QAction *actionShowProfileFolder;
    QAction *actionAlwaysOnTop;
    QAction *toggleListboxToolbars;
    QAction *toggleStatusBar;
    QAction *actionLockPreview;
    QAction *actionScaleWindow;
    QAction *actionScaleCanvas;
    QAction *actionScaleOutput;
    QAction *actionPasteDup;
    QAction *autoConfigure2;
    QAction *autoConfigure;
    QAction *stats;
    QAction *resetUI;
    QAction *lockUI;
    QAction *toggleScenes;
    QAction *toggleSources;
    QAction *toggleMixer;
    QAction *toggleTransitions;
    QAction *toggleControls;
    QAction *actionHelpPortal;
    QAction *actionShowCrashLogs;
    QAction *actionUploadLastCrashLog;
    QAction *actionDiscord;
    QAction *toggleStats;
    QAction *actionShowAbout;
    CCustomCentralWidget *centralwidget;
    QVBoxLayout *verticalLayout_6;
    CCustomHeadBar *chb_head_bar;
    QHBoxLayout *horizontalLayout_6;
    QHBoxLayout *horizontalLayout_17;
    QLabel *lb_main_window_logo;
    QLabel *label;
    CCustomButton *pb_live_content;
    QSpacerItem *horizontalSpacer_6;
    QHBoxLayout *horizontalLayout_10;
    QLabel *lb_group_chat_key;
    QLabel *lb_nickname;
    QHBoxLayout *horizontalLayout_13;
    QLabel *lb_tq_number_key;
    QLabel *lb_tq_number_value;
    QPushButton *pb_settings_menu;
    QPushButton *pb_minimize;
    CCustomButton *pb_maximize;
    QPushButton *pb_close;
    QFrame *line;
    QHBoxLayout *horizontalLayout_5;
    QVBoxLayout *verticalLayout_5;
    QFrame *scenesFrame;
    QVBoxLayout *verticalLayout_12;
    QListWidget *scenes;
    QToolBar *scenesToolbar;
    QSpacerItem *scenesFixedSizeHSpacer;
    QFrame *sourcesFrame;
    QVBoxLayout *verticalLayout_17;
    QStackedWidget *stackedWidget;
    QWidget *page_source;
    QGridLayout *gridLayout_2;
    SourceTree *sources;
    QWidget *page_tips;
    QGridLayout *gridLayout;
    QLabel *label_tips;
    QToolBar *sourcesToolbar;
    QSpacerItem *sourcesFixedSizeHSpacer;
    QFrame *materialFrame;
    QVBoxLayout *verticalLayout_9;
    QLabel *label_material;
    MaterialListWidget *listWidget_material;
    QLabel *label_live_tool;
    LiveToolListWidget *listWidget_liveTool;
    QVBoxLayout *verticalLayout_3;
    QWidget *wd_display_user_info;
    QHBoxLayout *horizontalLayout_7;
    CCustomLabel *lb_user_portrait;
    QVBoxLayout *verticalLayout_4;
    QStackedWidget *sw_live_room_name_management;
    QWidget *wd_display_page;
    QHBoxLayout *horizontalLayout_11;
    QLabel *lb_live_room_name;
    QPushButton *pb_modify_live_room_name;
    QSpacerItem *horizontalSpacer_5;
    QWidget *wd_modify_page;
    QHBoxLayout *horizontalLayout_12;
    QLineEdit *le_live_room_name;
    QPushButton *pb_modify_save;
    QPushButton *pb_modify_cancel;
    QSpacerItem *horizontalSpacer_4;
    QHBoxLayout *horizontalLayout_14;
    QLabel *lb_room_number_key;
    QLabel *lb_room_number_value;
    QHBoxLayout *horizontalLayout_16;
    QLabel *lb_hot_key;
    QHBoxLayout *horizontalLayout_15;
    QLabel *lb_group_chat_value;
    QLabel *lb_group_chat_num;
    QLabel *lb_hot_value;
    QSpacerItem *horizontalSpacer_3;
    QHBoxLayout *horizontalLayout_2;
    QHBoxLayout *previewLayout;
    QVBoxLayout *previewTextLayout;
    QLabel *previewLabel;
    OBSBasicPreview *preview;
    QVBoxLayout *verticalLayout_pk_bar;
    QHBoxLayout *horizontalLayout_19;
    QLabel *label_Pk_Result_Me;
    QSpacerItem *horizontalSpacer_2;
    QLabel *label_Pk_Time;
    QSpacerItem *horizontalSpacer_8;
    QLabel *label_Pk_Result_Other;
    CCustomProgressbar *progressBar_Pk;
    QWebEngineView *webEngineView;
    QWidget *wd_control_panel;
    QHBoxLayout *horizontalLayout;
    QWidget *transitionsContainer;
    QVBoxLayout *verticalLayout_2;
    QComboBox *transitions;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer;
    QPushButton *transitionAdd;
    QPushButton *transitionRemove;
    QPushButton *transitionProps;
    QHBoxLayout *horizontalLayout_3;
    QLabel *transitionDurationLabel;
    QSpinBox *transitionDuration;
    QWidget *widget;
    QHBoxLayout *horizontalLayout_8;
    QPushButton *pb_bullet_screen;
    QPushButton *pb_room_management;
    QPushButton *pb_group_settings;
    QPushButton *pb_red_packet;
    QPushButton *pb_sound_effect;
    QSpacerItem *horizontalSpacer_7;
    QStackedWidget *stackedMixerArea;
    VScrollArea *hMixerScrollArea;
    QWidget *hVolumeWidgets;
    QVBoxLayout *hVolControlLayout;
    HScrollArea *vMixerScrollArea;
    QWidget *vVolumeWidgets;
    QHBoxLayout *vVolControlLayout;
    QWidget *widget_2;
    QHBoxLayout *horizontalLayout_18;
    QPushButton *button_settings;
    QVBoxLayout *verticalLayout_8;
    QSpacerItem *verticalSpacer;
    QPushButton *streamButton;
    QWidget *wgt_liveTime;
    QHBoxLayout *horizontalLayout_9;
    QLabel *label_liveIcon;
    QLabel *label_liveTime;
    QVBoxLayout *verticalLayout_7;
    QSpacerItem *verticalSpacer_2;
    CCustomButton *recordButton;
    QLabel *label_recordTime;
    QVBoxLayout *verticalLayout;
    QPushButton *modeSwitch;
    QPushButton *settingsButton;
    QPushButton *exitButton;
    OBSBasicStatusBar *statusbar;
    QMenuBar *menubar;
    QMenu *menu_File;
    QMenu *menuBasic_MainMenu_Help;
    QMenu *menuLogFiles;
    QMenu *menuCrashLogs;
    QMenu *menuBasic_MainMenu_Edit;
    QAction *actionCopySource;
    QAction *actionPasteRef;
    QAction *actionCopyFilters;
    QAction *actionPasteFilters;
    QMenu *transformMenu;
    QMenu *orderMenu;
    QMenu *scalingMenu;
    QMenu *profileMenu;
    QMenu *sceneCollectionMenu;
    QMenu *viewMenu;
    QAction *actionFullscreenInterface;
    QMenu *viewMenuToolbars;
    QMenu *viewMenuDocks;
    QMenu *menuTools;

    void setupUi(QMainWindow *OBSBasic)
    {
        if (OBSBasic->objectName().isEmpty())
            OBSBasic->setObjectName(QString::fromUtf8("OBSBasic"));
        OBSBasic->resize(1100, 690);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(OBSBasic->sizePolicy().hasHeightForWidth());
        OBSBasic->setSizePolicy(sizePolicy);
        OBSBasic->setMinimumSize(QSize(1060, 690));
        OBSBasic->setMaximumSize(QSize(16777215, 16777215));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/jiaodayLive/images/logo.png"), QSize(), QIcon::Normal, QIcon::Off);
        OBSBasic->setWindowIcon(icon);
        OBSBasic->setStyleSheet(QString::fromUtf8(""));
        OBSBasic->setDockOptions(QMainWindow::AllowNestedDocks|QMainWindow::AllowTabbedDocks|QMainWindow::AnimatedDocks);
        actionAddScene = new QAction(OBSBasic);
        actionAddScene->setObjectName(QString::fromUtf8("actionAddScene"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/res/images/add.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionAddScene->setIcon(icon1);
        actionAddScene->setProperty("themeID", QVariant(QString::fromUtf8("addIconSmall")));
        actionAddSource = new QAction(OBSBasic);
        actionAddSource->setObjectName(QString::fromUtf8("actionAddSource"));
        actionAddSource->setIcon(icon1);
        actionAddSource->setProperty("themeID", QVariant(QString::fromUtf8("addIconSmall")));
        actionRemoveScene = new QAction(OBSBasic);
        actionRemoveScene->setObjectName(QString::fromUtf8("actionRemoveScene"));
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/res/images/list_remove.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionRemoveScene->setIcon(icon2);
        actionRemoveScene->setShortcutContext(Qt::WidgetWithChildrenShortcut);
        actionRemoveScene->setProperty("themeID", QVariant(QString::fromUtf8("removeIconSmall")));
        actionRemoveSource = new QAction(OBSBasic);
        actionRemoveSource->setObjectName(QString::fromUtf8("actionRemoveSource"));
        actionRemoveSource->setIcon(icon2);
        actionRemoveSource->setShortcutContext(Qt::WidgetWithChildrenShortcut);
        actionRemoveSource->setProperty("themeID", QVariant(QString::fromUtf8("removeIconSmall")));
        actionSourceProperties = new QAction(OBSBasic);
        actionSourceProperties->setObjectName(QString::fromUtf8("actionSourceProperties"));
        actionSourceProperties->setEnabled(true);
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/res/images/properties.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionSourceProperties->setIcon(icon3);
        actionSourceProperties->setProperty("themeID", QVariant(QString::fromUtf8("propertiesIconSmall")));
        actionSceneUp = new QAction(OBSBasic);
        actionSceneUp->setObjectName(QString::fromUtf8("actionSceneUp"));
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/res/images/up.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionSceneUp->setIcon(icon4);
        actionSceneUp->setProperty("themeID", QVariant(QString::fromUtf8("upArrowIconSmall")));
        actionSourceUp = new QAction(OBSBasic);
        actionSourceUp->setObjectName(QString::fromUtf8("actionSourceUp"));
        actionSourceUp->setEnabled(true);
        actionSourceUp->setIcon(icon4);
        actionSourceUp->setProperty("themeID", QVariant(QString::fromUtf8("upArrowIconSmall")));
        actionSceneDown = new QAction(OBSBasic);
        actionSceneDown->setObjectName(QString::fromUtf8("actionSceneDown"));
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/res/images/down.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionSceneDown->setIcon(icon5);
        actionSceneDown->setProperty("themeID", QVariant(QString::fromUtf8("downArrowIconSmall")));
        actionSourceDown = new QAction(OBSBasic);
        actionSourceDown->setObjectName(QString::fromUtf8("actionSourceDown"));
        actionSourceDown->setEnabled(true);
        actionSourceDown->setIcon(icon5);
        actionSourceDown->setProperty("themeID", QVariant(QString::fromUtf8("downArrowIconSmall")));
        actionShow_Recordings = new QAction(OBSBasic);
        actionShow_Recordings->setObjectName(QString::fromUtf8("actionShow_Recordings"));
        actionRemux = new QAction(OBSBasic);
        actionRemux->setObjectName(QString::fromUtf8("actionRemux"));
        action_Settings = new QAction(OBSBasic);
        action_Settings->setObjectName(QString::fromUtf8("action_Settings"));
        actionE_xit = new QAction(OBSBasic);
        actionE_xit->setObjectName(QString::fromUtf8("actionE_xit"));
        actionShowLogs = new QAction(OBSBasic);
        actionShowLogs->setObjectName(QString::fromUtf8("actionShowLogs"));
        actionUploadLastLog = new QAction(OBSBasic);
        actionUploadLastLog->setObjectName(QString::fromUtf8("actionUploadLastLog"));
        actionUploadCurrentLog = new QAction(OBSBasic);
        actionUploadCurrentLog->setObjectName(QString::fromUtf8("actionUploadCurrentLog"));
        actionViewCurrentLog = new QAction(OBSBasic);
        actionViewCurrentLog->setObjectName(QString::fromUtf8("actionViewCurrentLog"));
        actionUndo = new QAction(OBSBasic);
        actionUndo->setObjectName(QString::fromUtf8("actionUndo"));
        actionUndo->setEnabled(false);
        actionRedo = new QAction(OBSBasic);
        actionRedo->setObjectName(QString::fromUtf8("actionRedo"));
        actionRedo->setEnabled(false);
        actionEditTransform = new QAction(OBSBasic);
        actionEditTransform->setObjectName(QString::fromUtf8("actionEditTransform"));
        actionCopyTransform = new QAction(OBSBasic);
        actionCopyTransform->setObjectName(QString::fromUtf8("actionCopyTransform"));
        actionPasteTransform = new QAction(OBSBasic);
        actionPasteTransform->setObjectName(QString::fromUtf8("actionPasteTransform"));
        actionPasteTransform->setEnabled(false);
        actionRotate90CW = new QAction(OBSBasic);
        actionRotate90CW->setObjectName(QString::fromUtf8("actionRotate90CW"));
        actionRotate90CCW = new QAction(OBSBasic);
        actionRotate90CCW->setObjectName(QString::fromUtf8("actionRotate90CCW"));
        actionRotate180 = new QAction(OBSBasic);
        actionRotate180->setObjectName(QString::fromUtf8("actionRotate180"));
        actionFitToScreen = new QAction(OBSBasic);
        actionFitToScreen->setObjectName(QString::fromUtf8("actionFitToScreen"));
        actionStretchToScreen = new QAction(OBSBasic);
        actionStretchToScreen->setObjectName(QString::fromUtf8("actionStretchToScreen"));
        actionResetTransform = new QAction(OBSBasic);
        actionResetTransform->setObjectName(QString::fromUtf8("actionResetTransform"));
        actionCenterToScreen = new QAction(OBSBasic);
        actionCenterToScreen->setObjectName(QString::fromUtf8("actionCenterToScreen"));
        actionFlipHorizontal = new QAction(OBSBasic);
        actionFlipHorizontal->setObjectName(QString::fromUtf8("actionFlipHorizontal"));
        actionFlipVertical = new QAction(OBSBasic);
        actionFlipVertical->setObjectName(QString::fromUtf8("actionFlipVertical"));
        actionMoveUp = new QAction(OBSBasic);
        actionMoveUp->setObjectName(QString::fromUtf8("actionMoveUp"));
        actionMoveDown = new QAction(OBSBasic);
        actionMoveDown->setObjectName(QString::fromUtf8("actionMoveDown"));
        actionMoveToTop = new QAction(OBSBasic);
        actionMoveToTop->setObjectName(QString::fromUtf8("actionMoveToTop"));
        actionMoveToBottom = new QAction(OBSBasic);
        actionMoveToBottom->setObjectName(QString::fromUtf8("actionMoveToBottom"));
        actionCheckForUpdates = new QAction(OBSBasic);
        actionCheckForUpdates->setObjectName(QString::fromUtf8("actionCheckForUpdates"));
        actionInteract = new QAction(OBSBasic);
        actionInteract->setObjectName(QString::fromUtf8("actionInteract"));
        actionAdvAudioProperties = new QAction(OBSBasic);
        actionAdvAudioProperties->setObjectName(QString::fromUtf8("actionAdvAudioProperties"));
        actionWebsite = new QAction(OBSBasic);
        actionWebsite->setObjectName(QString::fromUtf8("actionWebsite"));
        actionNewSceneCollection = new QAction(OBSBasic);
        actionNewSceneCollection->setObjectName(QString::fromUtf8("actionNewSceneCollection"));
        actionDupSceneCollection = new QAction(OBSBasic);
        actionDupSceneCollection->setObjectName(QString::fromUtf8("actionDupSceneCollection"));
        actionRenameSceneCollection = new QAction(OBSBasic);
        actionRenameSceneCollection->setObjectName(QString::fromUtf8("actionRenameSceneCollection"));
        actionRemoveSceneCollection = new QAction(OBSBasic);
        actionRemoveSceneCollection->setObjectName(QString::fromUtf8("actionRemoveSceneCollection"));
        actionImportSceneCollection = new QAction(OBSBasic);
        actionImportSceneCollection->setObjectName(QString::fromUtf8("actionImportSceneCollection"));
        actionExportSceneCollection = new QAction(OBSBasic);
        actionExportSceneCollection->setObjectName(QString::fromUtf8("actionExportSceneCollection"));
        actionNewProfile = new QAction(OBSBasic);
        actionNewProfile->setObjectName(QString::fromUtf8("actionNewProfile"));
        actionDupProfile = new QAction(OBSBasic);
        actionDupProfile->setObjectName(QString::fromUtf8("actionDupProfile"));
        actionRenameProfile = new QAction(OBSBasic);
        actionRenameProfile->setObjectName(QString::fromUtf8("actionRenameProfile"));
        actionRemoveProfile = new QAction(OBSBasic);
        actionRemoveProfile->setObjectName(QString::fromUtf8("actionRemoveProfile"));
        actionImportProfile = new QAction(OBSBasic);
        actionImportProfile->setObjectName(QString::fromUtf8("actionImportProfile"));
        actionExportProfile = new QAction(OBSBasic);
        actionExportProfile->setObjectName(QString::fromUtf8("actionExportProfile"));
        actionShowSettingsFolder = new QAction(OBSBasic);
        actionShowSettingsFolder->setObjectName(QString::fromUtf8("actionShowSettingsFolder"));
        actionShowProfileFolder = new QAction(OBSBasic);
        actionShowProfileFolder->setObjectName(QString::fromUtf8("actionShowProfileFolder"));
        actionAlwaysOnTop = new QAction(OBSBasic);
        actionAlwaysOnTop->setObjectName(QString::fromUtf8("actionAlwaysOnTop"));
        actionAlwaysOnTop->setCheckable(true);
        toggleListboxToolbars = new QAction(OBSBasic);
        toggleListboxToolbars->setObjectName(QString::fromUtf8("toggleListboxToolbars"));
        toggleListboxToolbars->setCheckable(true);
        toggleListboxToolbars->setChecked(true);
        toggleStatusBar = new QAction(OBSBasic);
        toggleStatusBar->setObjectName(QString::fromUtf8("toggleStatusBar"));
        toggleStatusBar->setCheckable(true);
        toggleStatusBar->setChecked(true);
        actionLockPreview = new QAction(OBSBasic);
        actionLockPreview->setObjectName(QString::fromUtf8("actionLockPreview"));
        actionLockPreview->setCheckable(true);
        actionScaleWindow = new QAction(OBSBasic);
        actionScaleWindow->setObjectName(QString::fromUtf8("actionScaleWindow"));
        actionScaleWindow->setCheckable(true);
        actionScaleCanvas = new QAction(OBSBasic);
        actionScaleCanvas->setObjectName(QString::fromUtf8("actionScaleCanvas"));
        actionScaleCanvas->setCheckable(true);
        actionScaleOutput = new QAction(OBSBasic);
        actionScaleOutput->setObjectName(QString::fromUtf8("actionScaleOutput"));
        actionScaleOutput->setCheckable(true);
        actionPasteDup = new QAction(OBSBasic);
        actionPasteDup->setObjectName(QString::fromUtf8("actionPasteDup"));
        autoConfigure2 = new QAction(OBSBasic);
        autoConfigure2->setObjectName(QString::fromUtf8("autoConfigure2"));
        autoConfigure = new QAction(OBSBasic);
        autoConfigure->setObjectName(QString::fromUtf8("autoConfigure"));
        stats = new QAction(OBSBasic);
        stats->setObjectName(QString::fromUtf8("stats"));
        resetUI = new QAction(OBSBasic);
        resetUI->setObjectName(QString::fromUtf8("resetUI"));
        lockUI = new QAction(OBSBasic);
        lockUI->setObjectName(QString::fromUtf8("lockUI"));
        lockUI->setCheckable(true);
        lockUI->setChecked(true);
        toggleScenes = new QAction(OBSBasic);
        toggleScenes->setObjectName(QString::fromUtf8("toggleScenes"));
        toggleScenes->setCheckable(true);
        toggleScenes->setChecked(true);
        toggleSources = new QAction(OBSBasic);
        toggleSources->setObjectName(QString::fromUtf8("toggleSources"));
        toggleSources->setCheckable(true);
        toggleSources->setChecked(true);
        toggleMixer = new QAction(OBSBasic);
        toggleMixer->setObjectName(QString::fromUtf8("toggleMixer"));
        toggleMixer->setCheckable(true);
        toggleMixer->setChecked(true);
        toggleTransitions = new QAction(OBSBasic);
        toggleTransitions->setObjectName(QString::fromUtf8("toggleTransitions"));
        toggleTransitions->setCheckable(true);
        toggleTransitions->setChecked(true);
        toggleControls = new QAction(OBSBasic);
        toggleControls->setObjectName(QString::fromUtf8("toggleControls"));
        toggleControls->setCheckable(true);
        toggleControls->setChecked(true);
        actionHelpPortal = new QAction(OBSBasic);
        actionHelpPortal->setObjectName(QString::fromUtf8("actionHelpPortal"));
        actionShowCrashLogs = new QAction(OBSBasic);
        actionShowCrashLogs->setObjectName(QString::fromUtf8("actionShowCrashLogs"));
        actionUploadLastCrashLog = new QAction(OBSBasic);
        actionUploadLastCrashLog->setObjectName(QString::fromUtf8("actionUploadLastCrashLog"));
        actionDiscord = new QAction(OBSBasic);
        actionDiscord->setObjectName(QString::fromUtf8("actionDiscord"));
        toggleStats = new QAction(OBSBasic);
        toggleStats->setObjectName(QString::fromUtf8("toggleStats"));
        toggleStats->setCheckable(true);
        toggleStats->setChecked(true);
        actionShowAbout = new QAction(OBSBasic);
        actionShowAbout->setObjectName(QString::fromUtf8("actionShowAbout"));
        centralwidget = new CCustomCentralWidget(OBSBasic);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        centralwidget->setMinimumSize(QSize(0, 0));
        centralwidget->setMaximumSize(QSize(16777215, 16777215));
        centralwidget->setStyleSheet(QString::fromUtf8("QListWidget, QListView{\n"
"	outline:0px;\n"
"background:rgba(47,47,47,1);\n"
"}\n"
"#materialFrame,#sourcesFrame,#scenesFrame{\n"
"border:none;\n"
"}\n"
"QWidget#centralwidget{\n"
"background-color: rgb(47, 47, 47);\n"
"}\n"
""));
        verticalLayout_6 = new QVBoxLayout(centralwidget);
        verticalLayout_6->setSpacing(0);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        verticalLayout_6->setContentsMargins(5, 5, 5, 0);
        chb_head_bar = new CCustomHeadBar(centralwidget);
        chb_head_bar->setObjectName(QString::fromUtf8("chb_head_bar"));
        chb_head_bar->setMinimumSize(QSize(0, 45));
        chb_head_bar->setMaximumSize(QSize(16777215, 45));
        chb_head_bar->setStyleSheet(QString::fromUtf8("background:rgba(47,47,47,1);"));
        horizontalLayout_6 = new QHBoxLayout(chb_head_bar);
        horizontalLayout_6->setSpacing(20);
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        horizontalLayout_6->setContentsMargins(20, 0, 20, 0);
        horizontalLayout_17 = new QHBoxLayout();
        horizontalLayout_17->setSpacing(9);
        horizontalLayout_17->setObjectName(QString::fromUtf8("horizontalLayout_17"));
        horizontalLayout_17->setContentsMargins(0, -1, 0, -1);
        lb_main_window_logo = new QLabel(chb_head_bar);
        lb_main_window_logo->setObjectName(QString::fromUtf8("lb_main_window_logo"));
        lb_main_window_logo->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/main_window.png")));

        horizontalLayout_17->addWidget(lb_main_window_logo);

        label = new QLabel(chb_head_bar);
        label->setObjectName(QString::fromUtf8("label"));
        label->setStyleSheet(QString::fromUtf8("font-size:18px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-weight:400;\n"
"color:rgba(238,238,238,1);"));

        horizontalLayout_17->addWidget(label);


        horizontalLayout_6->addLayout(horizontalLayout_17);

        pb_live_content = new CCustomButton(chb_head_bar);
        pb_live_content->setObjectName(QString::fromUtf8("pb_live_content"));
        pb_live_content->setEnabled(false);
        pb_live_content->setMinimumSize(QSize(202, 20));
        pb_live_content->setMaximumSize(QSize(202, 20));
        pb_live_content->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-weight:400;\n"
"color:rgba(238,238,238,1);\n"
""));

        horizontalLayout_6->addWidget(pb_live_content);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_6);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setSpacing(0);
        horizontalLayout_10->setObjectName(QString::fromUtf8("horizontalLayout_10"));
        horizontalLayout_10->setContentsMargins(0, -1, 0, -1);
        lb_group_chat_key = new QLabel(chb_head_bar);
        lb_group_chat_key->setObjectName(QString::fromUtf8("lb_group_chat_key"));
        lb_group_chat_key->setMinimumSize(QSize(11, 10));
        lb_group_chat_key->setMaximumSize(QSize(11, 10));
        lb_group_chat_key->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-weight:400;\n"
"color:rgba(153,153,153,1);"));
        lb_group_chat_key->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_group_chat.png")));

        horizontalLayout_10->addWidget(lb_group_chat_key);

        lb_nickname = new QLabel(chb_head_bar);
        lb_nickname->setObjectName(QString::fromUtf8("lb_nickname"));
        lb_nickname->setMinimumSize(QSize(0, 12));
        lb_nickname->setMaximumSize(QSize(16777215, 20));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setBold(false);
        font.setWeight(50);
        lb_nickname->setFont(font);
        lb_nickname->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-weight:400;\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"color:rgba(153,153,153,1);"));

        horizontalLayout_10->addWidget(lb_nickname);

        horizontalLayout_13 = new QHBoxLayout();
        horizontalLayout_13->setSpacing(0);
        horizontalLayout_13->setObjectName(QString::fromUtf8("horizontalLayout_13"));
        horizontalLayout_13->setContentsMargins(20, -1, -1, -1);
        lb_tq_number_key = new QLabel(chb_head_bar);
        lb_tq_number_key->setObjectName(QString::fromUtf8("lb_tq_number_key"));
        lb_tq_number_key->setMinimumSize(QSize(0, 12));
        lb_tq_number_key->setMaximumSize(QSize(16777215, 20));
        lb_tq_number_key->setFont(font);
        lb_tq_number_key->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-weight:400;\n"
"color:rgba(153,153,153,1);\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";"));

        horizontalLayout_13->addWidget(lb_tq_number_key);

        lb_tq_number_value = new QLabel(chb_head_bar);
        lb_tq_number_value->setObjectName(QString::fromUtf8("lb_tq_number_value"));
        lb_tq_number_value->setMinimumSize(QSize(0, 12));
        lb_tq_number_value->setMaximumSize(QSize(16777215, 20));
        lb_tq_number_value->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-weight:400;\n"
"color:rgba(153,153,153,1);\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";"));

        horizontalLayout_13->addWidget(lb_tq_number_value);


        horizontalLayout_10->addLayout(horizontalLayout_13);


        horizontalLayout_6->addLayout(horizontalLayout_10);

        pb_settings_menu = new QPushButton(chb_head_bar);
        pb_settings_menu->setObjectName(QString::fromUtf8("pb_settings_menu"));
        pb_settings_menu->setMinimumSize(QSize(14, 14));
        pb_settings_menu->setMaximumSize(QSize(14, 14));
        pb_settings_menu->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"padding: 0px;\n"
"border: noborder;\n"
"border-radius: 0px;\n"
"background-image: url(:/jiaodayLive/images/settings_menu_normal.png);\n"
"background-repeat:no-repeat;\n"
"}\n"
"QPushButton:hover {\n"
"background-image: url(:/jiaodayLive/images/settings_menu_pressed.png);\n"
"}\n"
"QPushButton:pressed {\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));
        pb_settings_menu->setFlat(false);

        horizontalLayout_6->addWidget(pb_settings_menu);

        pb_minimize = new QPushButton(chb_head_bar);
        pb_minimize->setObjectName(QString::fromUtf8("pb_minimize"));
        pb_minimize->setMinimumSize(QSize(13, 13));
        pb_minimize->setMaximumSize(QSize(13, 13));
        pb_minimize->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"padding: 0px;\n"
"border: noborder;\n"
"border-radius: 0px;\n"
"background-image: url(:/jiaodayLive/images/minimum_normal.png);\n"
"background-repeat:no-repeat;\n"
"}\n"
"QPushButton:hover {\n"
"background-image: url(:/jiaodayLive/images/minimum_pressed.png);\n"
"}\n"
"QPushButton:pressed {\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));

        horizontalLayout_6->addWidget(pb_minimize);

        pb_maximize = new CCustomButton(chb_head_bar);
        pb_maximize->setObjectName(QString::fromUtf8("pb_maximize"));
        pb_maximize->setMinimumSize(QSize(14, 14));
        pb_maximize->setMaximumSize(QSize(14, 14));
        pb_maximize->setStyleSheet(QString::fromUtf8("/*QPushButton {\n"
"padding: 0px;\n"
"border: noborder;\n"
"border-radius: 0px;\n"
"background-image: url(:/jiaodayLive/images/maximum_normal.png);\n"
"background-repeat:no-repeat;\n"
"}\n"
"QPushButton:hover {\n"
"background-image: url(:/jiaodayLive/images/maximum_normal.png);\n"
"}\n"
"QPushButton:pressed {\n"
"background-image: url(:/jiaodayLive/images/maximum_pressed.png);\n"
"/*margin:1px;*/\n"
"/*padding:1px;\n"
"}*/"));

        horizontalLayout_6->addWidget(pb_maximize);

        pb_close = new QPushButton(chb_head_bar);
        pb_close->setObjectName(QString::fromUtf8("pb_close"));
        pb_close->setMinimumSize(QSize(12, 13));
        pb_close->setMaximumSize(QSize(12, 13));
        pb_close->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"padding: 0px;\n"
"border: noborder;\n"
"border-radius: 0px;\n"
"background-image: url(:/jiaodayLive/images/close_normal.png);\n"
"background-repeat:no-repeat;\n"
"}\n"
"QPushButton:hover {\n"
"background-image: url(:/jiaodayLive/images/close_pressed.png);\n"
"}\n"
"QPushButton:pressed {\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));

        horizontalLayout_6->addWidget(pb_close);


        verticalLayout_6->addWidget(chb_head_bar);

        line = new QFrame(centralwidget);
        line->setObjectName(QString::fromUtf8("line"));
        line->setMinimumSize(QSize(0, 1));
        line->setMaximumSize(QSize(16777215, 1));
        line->setStyleSheet(QString::fromUtf8("QFrame#line{\n"
"	color: rgb(255, 255, 255);\n"
"	background-color: rgb(255, 0, 0);\n"
"	border-color: rgb(38, 38, 38);\n"
"}\n"
"\n"
""));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout_6->addWidget(line);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setSpacing(0);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        horizontalLayout_5->setContentsMargins(0, -1, 0, -1);
        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setSpacing(0);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        scenesFrame = new QFrame(centralwidget);
        scenesFrame->setObjectName(QString::fromUtf8("scenesFrame"));
        sizePolicy.setHeightForWidth(scenesFrame->sizePolicy().hasHeightForWidth());
        scenesFrame->setSizePolicy(sizePolicy);
        scenesFrame->setMinimumSize(QSize(245, 36));
        scenesFrame->setMaximumSize(QSize(245, 36));
        scenesFrame->setStyleSheet(QString::fromUtf8("#scenes{\n"
"font-family: Microsoft YaHei;\n"
"font-size: 15px;\n"
"color: #2A2A2A;\n"
"border:none;;\n"
"}\n"
"#scenes::item{\n"
"font-family: Microsoft YaHei;\n"
"font-size: 15px;\n"
"color: #DCDCDC;\n"
"background:#2A2A2A;\n"
"}\n"
"#scenes::item:selected{\n"
"color:#1F99CD;\n"
"background:rgb(47, 47, 47);\n"
"}"));
        scenesFrame->setFrameShape(QFrame::NoFrame);
        scenesFrame->setFrameShadow(QFrame::Plain);
        verticalLayout_12 = new QVBoxLayout(scenesFrame);
        verticalLayout_12->setSpacing(0);
        verticalLayout_12->setObjectName(QString::fromUtf8("verticalLayout_12"));
        verticalLayout_12->setContentsMargins(0, 0, 0, 0);
        scenes = new QListWidget(scenesFrame);
        scenes->setObjectName(QString::fromUtf8("scenes"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Expanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(scenes->sizePolicy().hasHeightForWidth());
        scenes->setSizePolicy(sizePolicy1);
        scenes->setMinimumSize(QSize(245, 36));
        scenes->setMaximumSize(QSize(245, 36));
        QFont font1;
        font1.setFamily(QString::fromUtf8("Microsoft YaHei"));
        scenes->setFont(font1);
        scenes->setContextMenuPolicy(Qt::CustomContextMenu);
        scenes->setFrameShape(QFrame::NoFrame);
        scenes->setFrameShadow(QFrame::Plain);
        scenes->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        scenes->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        scenes->setSizeAdjustPolicy(QAbstractScrollArea::AdjustIgnored);
        scenes->setProperty("showDropIndicator", QVariant(false));
        scenes->setDragEnabled(true);
        scenes->setDragDropMode(QAbstractItemView::InternalMove);
        scenes->setDefaultDropAction(Qt::TargetMoveAction);
        scenes->setResizeMode(QListView::Adjust);
        scenes->setViewMode(QListView::IconMode);

        verticalLayout_12->addWidget(scenes);

        scenesToolbar = new QToolBar(scenesFrame);
        scenesToolbar->setObjectName(QString::fromUtf8("scenesToolbar"));
        scenesToolbar->setMinimumSize(QSize(0, 0));
        scenesToolbar->setMaximumSize(QSize(250, 16777215));
        scenesToolbar->setIconSize(QSize(16, 16));
        scenesToolbar->setFloatable(false);

        verticalLayout_12->addWidget(scenesToolbar);

        scenesFixedSizeHSpacer = new QSpacerItem(150, 0, QSizePolicy::Fixed, QSizePolicy::Minimum);

        verticalLayout_12->addItem(scenesFixedSizeHSpacer);


        verticalLayout_5->addWidget(scenesFrame);

        sourcesFrame = new QFrame(centralwidget);
        sourcesFrame->setObjectName(QString::fromUtf8("sourcesFrame"));
        sizePolicy.setHeightForWidth(sourcesFrame->sizePolicy().hasHeightForWidth());
        sourcesFrame->setSizePolicy(sizePolicy);
        sourcesFrame->setMinimumSize(QSize(245, 0));
        sourcesFrame->setMaximumSize(QSize(245, 16777215));
        sourcesFrame->setStyleSheet(QString::fromUtf8(""));
        sourcesFrame->setFrameShape(QFrame::StyledPanel);
        sourcesFrame->setFrameShadow(QFrame::Sunken);
        verticalLayout_17 = new QVBoxLayout(sourcesFrame);
        verticalLayout_17->setSpacing(0);
        verticalLayout_17->setObjectName(QString::fromUtf8("verticalLayout_17"));
        verticalLayout_17->setContentsMargins(0, 0, 0, 0);
        stackedWidget = new QStackedWidget(sourcesFrame);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        page_source = new QWidget();
        page_source->setObjectName(QString::fromUtf8("page_source"));
        gridLayout_2 = new QGridLayout(page_source);
        gridLayout_2->setSpacing(0);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        sources = new SourceTree(page_source);
        sources->setObjectName(QString::fromUtf8("sources"));
        sizePolicy1.setHeightForWidth(sources->sizePolicy().hasHeightForWidth());
        sources->setSizePolicy(sizePolicy1);
        sources->setMinimumSize(QSize(245, 0));
        sources->setMaximumSize(QSize(245, 16777215));
        sources->setContextMenuPolicy(Qt::CustomContextMenu);
        sources->setStyleSheet(QString::fromUtf8("QWidget{\n"
"   font-family: Microsoft YaHei;\n"
"   font-size: 14px;\n"
"   color: #DCDCDC;\n"
"}"));
        sources->setFrameShape(QFrame::NoFrame);
        sources->setProperty("showDropIndicator", QVariant(true));
        sources->setDragEnabled(true);
        sources->setDragDropMode(QAbstractItemView::InternalMove);
        sources->setDefaultDropAction(Qt::TargetMoveAction);
        sources->setSelectionMode(QAbstractItemView::ExtendedSelection);

        gridLayout_2->addWidget(sources, 0, 0, 1, 1);

        stackedWidget->addWidget(page_source);
        page_tips = new QWidget();
        page_tips->setObjectName(QString::fromUtf8("page_tips"));
        page_tips->setStyleSheet(QString::fromUtf8("#label_tips{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#777777;\n"
"background:rgb(47, 47, 47);\n"
"}"));
        gridLayout = new QGridLayout(page_tips);
        gridLayout->setSpacing(0);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        label_tips = new QLabel(page_tips);
        label_tips->setObjectName(QString::fromUtf8("label_tips"));
        label_tips->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(label_tips, 0, 0, 1, 1);

        stackedWidget->addWidget(page_tips);

        verticalLayout_17->addWidget(stackedWidget);

        sourcesToolbar = new QToolBar(sourcesFrame);
        sourcesToolbar->setObjectName(QString::fromUtf8("sourcesToolbar"));
        sourcesToolbar->setMinimumSize(QSize(0, 0));
        sourcesToolbar->setMaximumSize(QSize(250, 16777215));
        sourcesToolbar->setIconSize(QSize(16, 16));
        sourcesToolbar->setFloatable(false);

        verticalLayout_17->addWidget(sourcesToolbar);

        sourcesFixedSizeHSpacer = new QSpacerItem(150, 0, QSizePolicy::Fixed, QSizePolicy::Minimum);

        verticalLayout_17->addItem(sourcesFixedSizeHSpacer);


        verticalLayout_5->addWidget(sourcesFrame);

        materialFrame = new QFrame(centralwidget);
        materialFrame->setObjectName(QString::fromUtf8("materialFrame"));
        materialFrame->setMinimumSize(QSize(245, 0));
        materialFrame->setMaximumSize(QSize(245, 16777215));
        verticalLayout_9 = new QVBoxLayout(materialFrame);
        verticalLayout_9->setSpacing(0);
        verticalLayout_9->setObjectName(QString::fromUtf8("verticalLayout_9"));
        verticalLayout_9->setContentsMargins(0, 0, 0, 0);
        label_material = new QLabel(materialFrame);
        label_material->setObjectName(QString::fromUtf8("label_material"));
        label_material->setEnabled(true);
        label_material->setMinimumSize(QSize(0, 37));
        label_material->setMaximumSize(QSize(16777215, 37));
        QPalette palette;
        QBrush brush(QColor(220, 220, 220, 255));
        brush.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::WindowText, brush);
        QBrush brush1(QColor(42, 42, 42, 255));
        brush1.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Button, brush1);
        QBrush brush2(QColor(63, 63, 63, 255));
        brush2.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Light, brush2);
        QBrush brush3(QColor(52, 52, 52, 255));
        brush3.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Midlight, brush3);
        QBrush brush4(QColor(21, 21, 21, 255));
        brush4.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Dark, brush4);
        QBrush brush5(QColor(28, 28, 28, 255));
        brush5.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Mid, brush5);
        palette.setBrush(QPalette::Active, QPalette::Text, brush);
        QBrush brush6(QColor(255, 255, 255, 255));
        brush6.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::BrightText, brush6);
        palette.setBrush(QPalette::Active, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Active, QPalette::Base, brush1);
        palette.setBrush(QPalette::Active, QPalette::Window, brush1);
        QBrush brush7(QColor(0, 0, 0, 255));
        brush7.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Shadow, brush7);
        palette.setBrush(QPalette::Active, QPalette::AlternateBase, brush4);
        QBrush brush8(QColor(255, 255, 220, 255));
        brush8.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::ToolTipBase, brush8);
        palette.setBrush(QPalette::Active, QPalette::ToolTipText, brush7);
        QBrush brush9(QColor(255, 255, 255, 128));
        brush9.setStyle(Qt::SolidPattern);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Active, QPalette::PlaceholderText, brush9);
#endif
        palette.setBrush(QPalette::Inactive, QPalette::WindowText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Button, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Light, brush2);
        palette.setBrush(QPalette::Inactive, QPalette::Midlight, brush3);
        palette.setBrush(QPalette::Inactive, QPalette::Dark, brush4);
        palette.setBrush(QPalette::Inactive, QPalette::Mid, brush5);
        palette.setBrush(QPalette::Inactive, QPalette::Text, brush);
        palette.setBrush(QPalette::Inactive, QPalette::BrightText, brush6);
        palette.setBrush(QPalette::Inactive, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Base, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Window, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Shadow, brush7);
        palette.setBrush(QPalette::Inactive, QPalette::AlternateBase, brush4);
        palette.setBrush(QPalette::Inactive, QPalette::ToolTipBase, brush8);
        palette.setBrush(QPalette::Inactive, QPalette::ToolTipText, brush7);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Inactive, QPalette::PlaceholderText, brush9);
#endif
        palette.setBrush(QPalette::Disabled, QPalette::WindowText, brush);
        palette.setBrush(QPalette::Disabled, QPalette::Button, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Light, brush2);
        palette.setBrush(QPalette::Disabled, QPalette::Midlight, brush3);
        palette.setBrush(QPalette::Disabled, QPalette::Dark, brush4);
        palette.setBrush(QPalette::Disabled, QPalette::Mid, brush5);
        palette.setBrush(QPalette::Disabled, QPalette::Text, brush);
        palette.setBrush(QPalette::Disabled, QPalette::BrightText, brush6);
        palette.setBrush(QPalette::Disabled, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Disabled, QPalette::Base, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Window, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Shadow, brush7);
        palette.setBrush(QPalette::Disabled, QPalette::AlternateBase, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::ToolTipBase, brush8);
        palette.setBrush(QPalette::Disabled, QPalette::ToolTipText, brush7);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Disabled, QPalette::PlaceholderText, brush9);
#endif
        label_material->setPalette(palette);
        QFont font2;
        font2.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font2.setBold(false);
        font2.setWeight(50);
        font2.setKerning(false);
        label_material->setFont(font2);
        label_material->setLayoutDirection(Qt::LeftToRight);
        label_material->setAutoFillBackground(false);
        label_material->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        label_material->setIndent(-1);

        verticalLayout_9->addWidget(label_material);

        listWidget_material = new MaterialListWidget(materialFrame);
        listWidget_material->setObjectName(QString::fromUtf8("listWidget_material"));
        sizePolicy.setHeightForWidth(listWidget_material->sizePolicy().hasHeightForWidth());
        listWidget_material->setSizePolicy(sizePolicy);
        listWidget_material->setMinimumSize(QSize(245, 0));
        listWidget_material->setMaximumSize(QSize(245, 16777215));
        listWidget_material->setStyleSheet(QString::fromUtf8("border-top:none;\n"
"border-left:none;\n"
"border-right:none;"));

        verticalLayout_9->addWidget(listWidget_material);

        label_live_tool = new QLabel(materialFrame);
        label_live_tool->setObjectName(QString::fromUtf8("label_live_tool"));
        label_live_tool->setEnabled(true);
        label_live_tool->setMinimumSize(QSize(0, 37));
        label_live_tool->setMaximumSize(QSize(16777215, 37));
        QPalette palette1;
        palette1.setBrush(QPalette::Active, QPalette::WindowText, brush6);
        palette1.setBrush(QPalette::Active, QPalette::Button, brush1);
        palette1.setBrush(QPalette::Active, QPalette::Light, brush2);
        palette1.setBrush(QPalette::Active, QPalette::Midlight, brush3);
        palette1.setBrush(QPalette::Active, QPalette::Dark, brush4);
        palette1.setBrush(QPalette::Active, QPalette::Mid, brush5);
        palette1.setBrush(QPalette::Active, QPalette::Text, brush6);
        palette1.setBrush(QPalette::Active, QPalette::BrightText, brush6);
        palette1.setBrush(QPalette::Active, QPalette::ButtonText, brush6);
        palette1.setBrush(QPalette::Active, QPalette::Base, brush7);
        palette1.setBrush(QPalette::Active, QPalette::Window, brush1);
        palette1.setBrush(QPalette::Active, QPalette::Shadow, brush7);
        palette1.setBrush(QPalette::Active, QPalette::AlternateBase, brush4);
        palette1.setBrush(QPalette::Active, QPalette::ToolTipBase, brush8);
        palette1.setBrush(QPalette::Active, QPalette::ToolTipText, brush7);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette1.setBrush(QPalette::Active, QPalette::PlaceholderText, brush9);
#endif
        palette1.setBrush(QPalette::Inactive, QPalette::WindowText, brush6);
        palette1.setBrush(QPalette::Inactive, QPalette::Button, brush1);
        palette1.setBrush(QPalette::Inactive, QPalette::Light, brush2);
        palette1.setBrush(QPalette::Inactive, QPalette::Midlight, brush3);
        palette1.setBrush(QPalette::Inactive, QPalette::Dark, brush4);
        palette1.setBrush(QPalette::Inactive, QPalette::Mid, brush5);
        palette1.setBrush(QPalette::Inactive, QPalette::Text, brush6);
        palette1.setBrush(QPalette::Inactive, QPalette::BrightText, brush6);
        palette1.setBrush(QPalette::Inactive, QPalette::ButtonText, brush6);
        palette1.setBrush(QPalette::Inactive, QPalette::Base, brush7);
        palette1.setBrush(QPalette::Inactive, QPalette::Window, brush1);
        palette1.setBrush(QPalette::Inactive, QPalette::Shadow, brush7);
        palette1.setBrush(QPalette::Inactive, QPalette::AlternateBase, brush4);
        palette1.setBrush(QPalette::Inactive, QPalette::ToolTipBase, brush8);
        palette1.setBrush(QPalette::Inactive, QPalette::ToolTipText, brush7);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette1.setBrush(QPalette::Inactive, QPalette::PlaceholderText, brush9);
#endif
        palette1.setBrush(QPalette::Disabled, QPalette::WindowText, brush4);
        palette1.setBrush(QPalette::Disabled, QPalette::Button, brush1);
        palette1.setBrush(QPalette::Disabled, QPalette::Light, brush2);
        palette1.setBrush(QPalette::Disabled, QPalette::Midlight, brush3);
        palette1.setBrush(QPalette::Disabled, QPalette::Dark, brush4);
        palette1.setBrush(QPalette::Disabled, QPalette::Mid, brush5);
        palette1.setBrush(QPalette::Disabled, QPalette::Text, brush4);
        palette1.setBrush(QPalette::Disabled, QPalette::BrightText, brush6);
        palette1.setBrush(QPalette::Disabled, QPalette::ButtonText, brush4);
        palette1.setBrush(QPalette::Disabled, QPalette::Base, brush1);
        palette1.setBrush(QPalette::Disabled, QPalette::Window, brush1);
        palette1.setBrush(QPalette::Disabled, QPalette::Shadow, brush7);
        palette1.setBrush(QPalette::Disabled, QPalette::AlternateBase, brush1);
        palette1.setBrush(QPalette::Disabled, QPalette::ToolTipBase, brush8);
        palette1.setBrush(QPalette::Disabled, QPalette::ToolTipText, brush7);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette1.setBrush(QPalette::Disabled, QPalette::PlaceholderText, brush9);
#endif
        label_live_tool->setPalette(palette1);
        QFont font3;
        font3.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font3.setKerning(false);
        label_live_tool->setFont(font3);
        label_live_tool->setLayoutDirection(Qt::LeftToRight);
        label_live_tool->setAutoFillBackground(false);
        label_live_tool->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        label_live_tool->setIndent(-1);

        verticalLayout_9->addWidget(label_live_tool);

        listWidget_liveTool = new LiveToolListWidget(materialFrame);
        listWidget_liveTool->setObjectName(QString::fromUtf8("listWidget_liveTool"));
        sizePolicy.setHeightForWidth(listWidget_liveTool->sizePolicy().hasHeightForWidth());
        listWidget_liveTool->setSizePolicy(sizePolicy);
        listWidget_liveTool->setMinimumSize(QSize(245, 0));
        listWidget_liveTool->setMaximumSize(QSize(245, 16777215));
        listWidget_liveTool->setStyleSheet(QString::fromUtf8("border-top:none;\n"
"border-left:none;\n"
"border-right:none;"));

        verticalLayout_9->addWidget(listWidget_liveTool);


        verticalLayout_5->addWidget(materialFrame);


        horizontalLayout_5->addLayout(verticalLayout_5);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(-1, -1, 0, -1);
        wd_display_user_info = new QWidget(centralwidget);
        wd_display_user_info->setObjectName(QString::fromUtf8("wd_display_user_info"));
        wd_display_user_info->setMinimumSize(QSize(0, 69));
        wd_display_user_info->setMaximumSize(QSize(16777215, 69));
        wd_display_user_info->setStyleSheet(QString::fromUtf8("background:rgba(38,38,38,1);"));
        horizontalLayout_7 = new QHBoxLayout(wd_display_user_info);
        horizontalLayout_7->setSpacing(0);
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        horizontalLayout_7->setContentsMargins(20, 0, 0, 0);
        lb_user_portrait = new CCustomLabel(wd_display_user_info);
        lb_user_portrait->setObjectName(QString::fromUtf8("lb_user_portrait"));
        lb_user_portrait->setMinimumSize(QSize(48, 48));
        lb_user_portrait->setMaximumSize(QSize(48, 48));
        lb_user_portrait->setStyleSheet(QString::fromUtf8("border-radius:24px;"));

        horizontalLayout_7->addWidget(lb_user_portrait);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setSpacing(7);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        verticalLayout_4->setContentsMargins(20, 7, -1, 12);
        sw_live_room_name_management = new QStackedWidget(wd_display_user_info);
        sw_live_room_name_management->setObjectName(QString::fromUtf8("sw_live_room_name_management"));
        sw_live_room_name_management->setMinimumSize(QSize(0, 28));
        sw_live_room_name_management->setMaximumSize(QSize(16777215, 28));
        wd_display_page = new QWidget();
        wd_display_page->setObjectName(QString::fromUtf8("wd_display_page"));
        horizontalLayout_11 = new QHBoxLayout(wd_display_page);
        horizontalLayout_11->setSpacing(10);
        horizontalLayout_11->setObjectName(QString::fromUtf8("horizontalLayout_11"));
        horizontalLayout_11->setContentsMargins(0, 0, 0, 0);
        lb_live_room_name = new QLabel(wd_display_page);
        lb_live_room_name->setObjectName(QString::fromUtf8("lb_live_room_name"));
        lb_live_room_name->setStyleSheet(QString::fromUtf8("font-size:14px;\n"
"font-family:\"Microsoft YaHei\";\n"
"color:rgba(220,220,220,1);\n"
"font-weight:400;\n"
""));

        horizontalLayout_11->addWidget(lb_live_room_name);

        pb_modify_live_room_name = new QPushButton(wd_display_page);
        pb_modify_live_room_name->setObjectName(QString::fromUtf8("pb_modify_live_room_name"));
        pb_modify_live_room_name->setMinimumSize(QSize(45, 21));
        pb_modify_live_room_name->setMaximumSize(QSize(45, 21));
        pb_modify_live_room_name->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"border: noborder;\n"
"background-image: url(:/jiaodayLive/images/pb_modify_normal.png);\n"
"}\n"
"QPushButton:hover{\n"
"background-image: url(:/jiaodayLive/images/pb_modify_normal.png);\n"
"}\n"
"QPushButton:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));

        horizontalLayout_11->addWidget(pb_modify_live_room_name);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_11->addItem(horizontalSpacer_5);

        sw_live_room_name_management->addWidget(wd_display_page);
        wd_modify_page = new QWidget();
        wd_modify_page->setObjectName(QString::fromUtf8("wd_modify_page"));
        horizontalLayout_12 = new QHBoxLayout(wd_modify_page);
        horizontalLayout_12->setSpacing(10);
        horizontalLayout_12->setObjectName(QString::fromUtf8("horizontalLayout_12"));
        horizontalLayout_12->setContentsMargins(0, 0, 0, 0);
        le_live_room_name = new QLineEdit(wd_modify_page);
        le_live_room_name->setObjectName(QString::fromUtf8("le_live_room_name"));
        le_live_room_name->setMinimumSize(QSize(130, 28));
        le_live_room_name->setMaximumSize(QSize(130, 28));
        le_live_room_name->setStyleSheet(QString::fromUtf8("font-size:14px;\n"
"font-weight:400;\n"
"color:rgba(220,220,220,1);\n"
"border:1px solid rgba(63,63,63,1);\n"
"border-radius:1px;"));

        horizontalLayout_12->addWidget(le_live_room_name);

        pb_modify_save = new QPushButton(wd_modify_page);
        pb_modify_save->setObjectName(QString::fromUtf8("pb_modify_save"));
        pb_modify_save->setMinimumSize(QSize(42, 22));
        pb_modify_save->setMaximumSize(QSize(42, 22));
        pb_modify_save->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"border: noborder;\n"
"background-image: url(:/jiaodayLive/images/pb_modify_save_normal.png);\n"
"background-repeat:no-repeat;\n"
"}\n"
"QPushButton:hover{\n"
"background-image: url(:/jiaodayLive/images/pb_modify_save_normal.png);\n"
"}\n"
"QPushButton:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));

        horizontalLayout_12->addWidget(pb_modify_save);

        pb_modify_cancel = new QPushButton(wd_modify_page);
        pb_modify_cancel->setObjectName(QString::fromUtf8("pb_modify_cancel"));
        pb_modify_cancel->setMinimumSize(QSize(42, 22));
        pb_modify_cancel->setMaximumSize(QSize(42, 22));
        pb_modify_cancel->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"border: noborder;\n"
"background-image: url(:/jiaodayLive/images/pb_modify_cancel_normal.png);\n"
"background-repeat:no-repeat;\n"
"}\n"
"QPushButton:hover{\n"
"background-image: url(:/jiaodayLive/images/pb_modify_cancel_normal.png);\n"
"}\n"
"QPushButton:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));

        horizontalLayout_12->addWidget(pb_modify_cancel);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_12->addItem(horizontalSpacer_4);

        sw_live_room_name_management->addWidget(wd_modify_page);

        verticalLayout_4->addWidget(sw_live_room_name_management);

        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setSpacing(0);
        horizontalLayout_14->setObjectName(QString::fromUtf8("horizontalLayout_14"));
        horizontalLayout_14->setContentsMargins(20, -1, -1, -1);
        lb_room_number_key = new QLabel(wd_display_user_info);
        lb_room_number_key->setObjectName(QString::fromUtf8("lb_room_number_key"));
        lb_room_number_key->setMinimumSize(QSize(0, 12));
        lb_room_number_key->setMaximumSize(QSize(16777215, 20));
        lb_room_number_key->setFont(font);
        lb_room_number_key->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-weight:400;\n"
"color:rgba(153,153,153,1);\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";"));

        horizontalLayout_14->addWidget(lb_room_number_key);

        lb_room_number_value = new QLabel(wd_display_user_info);
        lb_room_number_value->setObjectName(QString::fromUtf8("lb_room_number_value"));
        lb_room_number_value->setMinimumSize(QSize(0, 12));
        lb_room_number_value->setMaximumSize(QSize(16777215, 20));
        lb_room_number_value->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-weight:400;\n"
"color:rgba(153,153,153,1);\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";"));

        horizontalLayout_14->addWidget(lb_room_number_value);

        horizontalLayout_16 = new QHBoxLayout();
        horizontalLayout_16->setSpacing(4);
        horizontalLayout_16->setObjectName(QString::fromUtf8("horizontalLayout_16"));
        horizontalLayout_16->setContentsMargins(30, -1, -1, -1);
        lb_hot_key = new QLabel(wd_display_user_info);
        lb_hot_key->setObjectName(QString::fromUtf8("lb_hot_key"));
        lb_hot_key->setMinimumSize(QSize(9, 11));
        lb_hot_key->setMaximumSize(QSize(9, 11));
        lb_hot_key->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-weight:400;\n"
"color:rgba(153,153,153,1);\n"
""));
        lb_hot_key->setPixmap(QPixmap(QString::fromUtf8(":/jiaodayLive/images/lb_hot.png")));

        horizontalLayout_16->addWidget(lb_hot_key);

        horizontalLayout_15 = new QHBoxLayout();
        horizontalLayout_15->setSpacing(4);
        horizontalLayout_15->setObjectName(QString::fromUtf8("horizontalLayout_15"));
        horizontalLayout_15->setContentsMargins(30, -1, -1, -1);
        lb_group_chat_value = new QLabel(wd_display_user_info);
        lb_group_chat_value->setObjectName(QString::fromUtf8("lb_group_chat_value"));
        lb_group_chat_value->setMinimumSize(QSize(0, 12));
        lb_group_chat_value->setMaximumSize(QSize(216, 20));
        lb_group_chat_value->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-weight:400;\n"
"color:rgba(153,153,153,1);\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";"));

        horizontalLayout_15->addWidget(lb_group_chat_value);

        lb_group_chat_num = new QLabel(wd_display_user_info);
        lb_group_chat_num->setObjectName(QString::fromUtf8("lb_group_chat_num"));
        lb_group_chat_num->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-weight:400;\n"
"color:rgba(153,153,153,1);\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";"));

        horizontalLayout_15->addWidget(lb_group_chat_num);


        horizontalLayout_16->addLayout(horizontalLayout_15);

        lb_hot_value = new QLabel(wd_display_user_info);
        lb_hot_value->setObjectName(QString::fromUtf8("lb_hot_value"));
        lb_hot_value->setMinimumSize(QSize(0, 12));
        lb_hot_value->setMaximumSize(QSize(16777215, 20));
        lb_hot_value->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-weight:400;\n"
"color:rgba(153,153,153,1);\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";"));

        horizontalLayout_16->addWidget(lb_hot_value);


        horizontalLayout_14->addLayout(horizontalLayout_16);


        verticalLayout_4->addLayout(horizontalLayout_14);


        horizontalLayout_7->addLayout(verticalLayout_4);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_3);


        verticalLayout_3->addWidget(wd_display_user_info);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(2, -1, 0, -1);
        previewLayout = new QHBoxLayout();
        previewLayout->setSpacing(0);
        previewLayout->setObjectName(QString::fromUtf8("previewLayout"));
        previewTextLayout = new QVBoxLayout();
        previewTextLayout->setSpacing(0);
        previewTextLayout->setObjectName(QString::fromUtf8("previewTextLayout"));
        previewTextLayout->setSizeConstraint(QLayout::SetDefaultConstraint);
        previewLabel = new QLabel(centralwidget);
        previewLabel->setObjectName(QString::fromUtf8("previewLabel"));
        sizePolicy.setHeightForWidth(previewLabel->sizePolicy().hasHeightForWidth());
        previewLabel->setSizePolicy(sizePolicy);

        previewTextLayout->addWidget(previewLabel);

        preview = new OBSBasicPreview(centralwidget);
        preview->setObjectName(QString::fromUtf8("preview"));
        preview->setEnabled(true);
        QSizePolicy sizePolicy2(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(preview->sizePolicy().hasHeightForWidth());
        preview->setSizePolicy(sizePolicy2);
        preview->setMinimumSize(QSize(0, 0));
        preview->setMaximumSize(QSize(16777215, 16777215));
        preview->setFocusPolicy(Qt::ClickFocus);
        preview->setContextMenuPolicy(Qt::CustomContextMenu);

        previewTextLayout->addWidget(preview);

        verticalLayout_pk_bar = new QVBoxLayout();
        verticalLayout_pk_bar->setSpacing(0);
        verticalLayout_pk_bar->setObjectName(QString::fromUtf8("verticalLayout_pk_bar"));
        horizontalLayout_19 = new QHBoxLayout();
        horizontalLayout_19->setSpacing(0);
        horizontalLayout_19->setObjectName(QString::fromUtf8("horizontalLayout_19"));
        label_Pk_Result_Me = new QLabel(centralwidget);
        label_Pk_Result_Me->setObjectName(QString::fromUtf8("label_Pk_Result_Me"));
        label_Pk_Result_Me->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-weight:400;\n"
"color:rgba(153,153,153,1);\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"background:#262626;\n"
"border:none;"));

        horizontalLayout_19->addWidget(label_Pk_Result_Me);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_19->addItem(horizontalSpacer_2);

        label_Pk_Time = new QLabel(centralwidget);
        label_Pk_Time->setObjectName(QString::fromUtf8("label_Pk_Time"));
        label_Pk_Time->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-weight:400;\n"
"color:rgba(153,153,153,1);\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"background:#262626;\n"
"border:none;"));

        horizontalLayout_19->addWidget(label_Pk_Time);

        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_19->addItem(horizontalSpacer_8);

        label_Pk_Result_Other = new QLabel(centralwidget);
        label_Pk_Result_Other->setObjectName(QString::fromUtf8("label_Pk_Result_Other"));
        label_Pk_Result_Other->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-weight:400;\n"
"color:rgba(153,153,153,1);\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"background:#262626;\n"
"border:none;"));

        horizontalLayout_19->addWidget(label_Pk_Result_Other);


        verticalLayout_pk_bar->addLayout(horizontalLayout_19);

        progressBar_Pk = new CCustomProgressbar(centralwidget);
        progressBar_Pk->setObjectName(QString::fromUtf8("progressBar_Pk"));
        progressBar_Pk->setMinimumSize(QSize(0, 50));
        progressBar_Pk->setMaximumSize(QSize(16777215, 50));
        progressBar_Pk->setStyleSheet(QString::fromUtf8("background:#262626;\n"
"border:none;"));

        verticalLayout_pk_bar->addWidget(progressBar_Pk);


        previewTextLayout->addLayout(verticalLayout_pk_bar);


        previewLayout->addLayout(previewTextLayout);

        webEngineView = new QWebEngineView(centralwidget);
        webEngineView->setObjectName(QString::fromUtf8("webEngineView"));
        sizePolicy2.setHeightForWidth(webEngineView->sizePolicy().hasHeightForWidth());
        webEngineView->setSizePolicy(sizePolicy2);
        webEngineView->setMaximumSize(QSize(250, 16777215));
        webEngineView->setStyleSheet(QString::fromUtf8("background:rgba(47,47,47,1);"));
        webEngineView->setUrl(QUrl(QString::fromUtf8("about:blank")));

        previewLayout->addWidget(webEngineView);


        horizontalLayout_2->addLayout(previewLayout);


        verticalLayout_3->addLayout(horizontalLayout_2);

        wd_control_panel = new QWidget(centralwidget);
        wd_control_panel->setObjectName(QString::fromUtf8("wd_control_panel"));
        horizontalLayout = new QHBoxLayout(wd_control_panel);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        transitionsContainer = new QWidget(wd_control_panel);
        transitionsContainer->setObjectName(QString::fromUtf8("transitionsContainer"));
        QSizePolicy sizePolicy3(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(transitionsContainer->sizePolicy().hasHeightForWidth());
        transitionsContainer->setSizePolicy(sizePolicy3);
        transitionsContainer->setMinimumSize(QSize(20, 80));
        transitionsContainer->setMaximumSize(QSize(20, 80));
        verticalLayout_2 = new QVBoxLayout(transitionsContainer);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        transitions = new QComboBox(transitionsContainer);
        transitions->setObjectName(QString::fromUtf8("transitions"));
        transitions->setMinimumSize(QSize(0, 0));

        verticalLayout_2->addWidget(transitions);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(4);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer);

        transitionAdd = new QPushButton(transitionsContainer);
        transitionAdd->setObjectName(QString::fromUtf8("transitionAdd"));
        QSizePolicy sizePolicy4(QSizePolicy::Maximum, QSizePolicy::Maximum);
        sizePolicy4.setHorizontalStretch(0);
        sizePolicy4.setVerticalStretch(0);
        sizePolicy4.setHeightForWidth(transitionAdd->sizePolicy().hasHeightForWidth());
        transitionAdd->setSizePolicy(sizePolicy4);
        transitionAdd->setMaximumSize(QSize(22, 22));
        transitionAdd->setText(QString::fromUtf8(""));
        transitionAdd->setIcon(icon1);
        transitionAdd->setFlat(true);
        transitionAdd->setProperty("themeID", QVariant(QString::fromUtf8("addIconSmall")));

        horizontalLayout_4->addWidget(transitionAdd);

        transitionRemove = new QPushButton(transitionsContainer);
        transitionRemove->setObjectName(QString::fromUtf8("transitionRemove"));
        sizePolicy4.setHeightForWidth(transitionRemove->sizePolicy().hasHeightForWidth());
        transitionRemove->setSizePolicy(sizePolicy4);
        transitionRemove->setMaximumSize(QSize(22, 22));
        transitionRemove->setText(QString::fromUtf8(""));
        transitionRemove->setIcon(icon2);
        transitionRemove->setFlat(true);
        transitionRemove->setProperty("themeID", QVariant(QString::fromUtf8("removeIconSmall")));

        horizontalLayout_4->addWidget(transitionRemove);

        transitionProps = new QPushButton(transitionsContainer);
        transitionProps->setObjectName(QString::fromUtf8("transitionProps"));
        sizePolicy4.setHeightForWidth(transitionProps->sizePolicy().hasHeightForWidth());
        transitionProps->setSizePolicy(sizePolicy4);
        transitionProps->setMaximumSize(QSize(22, 22));
        transitionProps->setText(QString::fromUtf8(""));
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/res/images/configuration21_16.png"), QSize(), QIcon::Normal, QIcon::Off);
        transitionProps->setIcon(icon6);
        transitionProps->setFlat(true);
        transitionProps->setProperty("themeID", QVariant(QString::fromUtf8("configIconSmall")));

        horizontalLayout_4->addWidget(transitionProps);


        verticalLayout_2->addLayout(horizontalLayout_4);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(4);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        transitionDurationLabel = new QLabel(transitionsContainer);
        transitionDurationLabel->setObjectName(QString::fromUtf8("transitionDurationLabel"));
        QSizePolicy sizePolicy5(QSizePolicy::Maximum, QSizePolicy::Preferred);
        sizePolicy5.setHorizontalStretch(0);
        sizePolicy5.setVerticalStretch(0);
        sizePolicy5.setHeightForWidth(transitionDurationLabel->sizePolicy().hasHeightForWidth());
        transitionDurationLabel->setSizePolicy(sizePolicy5);

        horizontalLayout_3->addWidget(transitionDurationLabel);

        transitionDuration = new QSpinBox(transitionsContainer);
        transitionDuration->setObjectName(QString::fromUtf8("transitionDuration"));
        transitionDuration->setMinimum(2);
        transitionDuration->setMaximum(10000);
        transitionDuration->setSingleStep(50);
        transitionDuration->setValue(300);

        horizontalLayout_3->addWidget(transitionDuration);


        verticalLayout_2->addLayout(horizontalLayout_3);


        horizontalLayout->addWidget(transitionsContainer);

        widget = new QWidget(wd_control_panel);
        widget->setObjectName(QString::fromUtf8("widget"));
        sizePolicy.setHeightForWidth(widget->sizePolicy().hasHeightForWidth());
        widget->setSizePolicy(sizePolicy);
        widget->setMinimumSize(QSize(300, 80));
        widget->setMaximumSize(QSize(300, 80));
        widget->setStyleSheet(QString::fromUtf8("background:rgba(38,38,38,1);"));
        horizontalLayout_8 = new QHBoxLayout(widget);
        horizontalLayout_8->setSpacing(30);
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        horizontalLayout_8->setContentsMargins(30, 0, 20, 0);
        pb_bullet_screen = new QPushButton(widget);
        pb_bullet_screen->setObjectName(QString::fromUtf8("pb_bullet_screen"));
        pb_bullet_screen->setMinimumSize(QSize(49, 44));
        pb_bullet_screen->setMaximumSize(QSize(49, 44));
        pb_bullet_screen->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"padding: 0px;\n"
"border: noborder;\n"
"border-radius: 0px;\n"
"background-image: url(:/jiaodayLive/images/bullet_screen_normal.png);\n"
"background-repeat:no-repeat;\n"
"}\n"
"QPushButton:hover {\n"
"background-image: url(:/jiaodayLive/images/live_tool_icon_barrage_hover.png);\n"
"}\n"
"QPushButton:pressed {\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));

        horizontalLayout_8->addWidget(pb_bullet_screen);

        pb_room_management = new QPushButton(widget);
        pb_room_management->setObjectName(QString::fromUtf8("pb_room_management"));
        pb_room_management->setMinimumSize(QSize(49, 44));
        pb_room_management->setMaximumSize(QSize(49, 44));
        pb_room_management->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"padding: 0px;\n"
"border: noborder;\n"
"border-radius: 0px;\n"
"background-image: url(:/jiaodayLive/images/room_management_normal.png);\n"
"background-repeat:no-repeat;\n"
"}\n"
"QPushButton:hover {\n"
"background-image: url(:/jiaodayLive/images/live_tool_icon_room management_hover.png);\n"
"}\n"
"QPushButton:pressed {\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));

        horizontalLayout_8->addWidget(pb_room_management);

        pb_group_settings = new QPushButton(widget);
        pb_group_settings->setObjectName(QString::fromUtf8("pb_group_settings"));
        pb_group_settings->setMinimumSize(QSize(37, 44));
        pb_group_settings->setMaximumSize(QSize(37, 44));
        pb_group_settings->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"padding: 0px;\n"
"border: noborder;\n"
"border-radius: 0px;\n"
"background-image: url(:/jiaodayLive/images/group_settings_normal.png);\n"
"background-repeat:no-repeat;\n"
"}\n"
"QPushButton:hover {\n"
"background-image: url(:/jiaodayLive/images/group_settings_pressed.png);\n"
"}\n"
"QPushButton:pressed {\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));

        horizontalLayout_8->addWidget(pb_group_settings);

        pb_red_packet = new QPushButton(widget);
        pb_red_packet->setObjectName(QString::fromUtf8("pb_red_packet"));
        pb_red_packet->setMinimumSize(QSize(37, 44));
        pb_red_packet->setMaximumSize(QSize(37, 44));
        pb_red_packet->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"padding: 0px;\n"
"border: noborder;\n"
"border-radius: 0px;\n"
"background-image: url(:/jiaodayLive/images/send_red packet_normal.png);\n"
"background-repeat:no-repeat;\n"
"}\n"
"QPushButton:hover {\n"
"background-image: url(:/jiaodayLive/images/send_red packet_pressed.png);\n"
"}\n"
"QPushButton:pressed {\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));

        horizontalLayout_8->addWidget(pb_red_packet);

        pb_sound_effect = new QPushButton(widget);
        pb_sound_effect->setObjectName(QString::fromUtf8("pb_sound_effect"));
        pb_sound_effect->setMinimumSize(QSize(25, 44));
        pb_sound_effect->setMaximumSize(QSize(25, 44));
        pb_sound_effect->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"padding: 0px;\n"
"border: noborder;\n"
"border-radius: 0px;\n"
"background-image: url(:/jiaodayLive/images/sound_effect_normal.png);\n"
"background-repeat:no-repeat;\n"
"}\n"
"QPushButton:hover {\n"
"background-image: url(:/jiaodayLive/images/sound_effect_pressed.png);\n"
"}\n"
"QPushButton:pressed {\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
"QPushButton::menu-indicator {\n"
"image:none;\n"
"}"));

        horizontalLayout_8->addWidget(pb_sound_effect);

        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_7);


        horizontalLayout->addWidget(widget);

        stackedMixerArea = new QStackedWidget(wd_control_panel);
        stackedMixerArea->setObjectName(QString::fromUtf8("stackedMixerArea"));
        sizePolicy2.setHeightForWidth(stackedMixerArea->sizePolicy().hasHeightForWidth());
        stackedMixerArea->setSizePolicy(sizePolicy2);
        stackedMixerArea->setMinimumSize(QSize(0, 0));
        stackedMixerArea->setMaximumSize(QSize(16777215, 16777215));
        stackedMixerArea->setStyleSheet(QString::fromUtf8("background:#262626;\n"
"border:none;"));
        hMixerScrollArea = new VScrollArea();
        hMixerScrollArea->setObjectName(QString::fromUtf8("hMixerScrollArea"));
        hMixerScrollArea->setContextMenuPolicy(Qt::CustomContextMenu);
        hMixerScrollArea->setFrameShape(QFrame::StyledPanel);
        hMixerScrollArea->setFrameShadow(QFrame::Sunken);
        hMixerScrollArea->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);
        hMixerScrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        hMixerScrollArea->setWidgetResizable(true);
        hVolumeWidgets = new QWidget();
        hVolumeWidgets->setObjectName(QString::fromUtf8("hVolumeWidgets"));
        hVolumeWidgets->setGeometry(QRect(0, 0, 259, 16));
        QSizePolicy sizePolicy6(QSizePolicy::Preferred, QSizePolicy::Maximum);
        sizePolicy6.setHorizontalStretch(0);
        sizePolicy6.setVerticalStretch(0);
        sizePolicy6.setHeightForWidth(hVolumeWidgets->sizePolicy().hasHeightForWidth());
        hVolumeWidgets->setSizePolicy(sizePolicy6);
        hVolumeWidgets->setStyleSheet(QString::fromUtf8("background:#262626;\n"
"border:none;"));
        hVolControlLayout = new QVBoxLayout(hVolumeWidgets);
        hVolControlLayout->setSpacing(0);
        hVolControlLayout->setObjectName(QString::fromUtf8("hVolControlLayout"));
        hVolControlLayout->setContentsMargins(0, 0, 0, 0);
        hMixerScrollArea->setWidget(hVolumeWidgets);
        stackedMixerArea->addWidget(hMixerScrollArea);
        vMixerScrollArea = new HScrollArea();
        vMixerScrollArea->setObjectName(QString::fromUtf8("vMixerScrollArea"));
        vMixerScrollArea->setContextMenuPolicy(Qt::CustomContextMenu);
        vMixerScrollArea->setFrameShape(QFrame::StyledPanel);
        vMixerScrollArea->setFrameShadow(QFrame::Sunken);
        vMixerScrollArea->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        vMixerScrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarAsNeeded);
        vMixerScrollArea->setWidgetResizable(true);
        vVolumeWidgets = new QWidget();
        vVolumeWidgets->setObjectName(QString::fromUtf8("vVolumeWidgets"));
        vVolumeWidgets->setGeometry(QRect(0, 0, 16, 30));
        sizePolicy5.setHeightForWidth(vVolumeWidgets->sizePolicy().hasHeightForWidth());
        vVolumeWidgets->setSizePolicy(sizePolicy5);
        vVolumeWidgets->setStyleSheet(QString::fromUtf8("background:#262626;\n"
"border:none;"));
        vVolControlLayout = new QHBoxLayout(vVolumeWidgets);
        vVolControlLayout->setSpacing(0);
        vVolControlLayout->setObjectName(QString::fromUtf8("vVolControlLayout"));
        vVolControlLayout->setContentsMargins(0, 0, 0, 0);
        vMixerScrollArea->setWidget(vVolumeWidgets);
        stackedMixerArea->addWidget(vMixerScrollArea);

        horizontalLayout->addWidget(stackedMixerArea);

        widget_2 = new QWidget(wd_control_panel);
        widget_2->setObjectName(QString::fromUtf8("widget_2"));
        QSizePolicy sizePolicy7(QSizePolicy::Expanding, QSizePolicy::Preferred);
        sizePolicy7.setHorizontalStretch(0);
        sizePolicy7.setVerticalStretch(0);
        sizePolicy7.setHeightForWidth(widget_2->sizePolicy().hasHeightForWidth());
        widget_2->setSizePolicy(sizePolicy7);
        widget_2->setMinimumSize(QSize(238, 80));
        widget_2->setMaximumSize(QSize(238, 80));
        widget_2->setStyleSheet(QString::fromUtf8("background:rgba(38,38,38,1);\n"
""));
        horizontalLayout_18 = new QHBoxLayout(widget_2);
        horizontalLayout_18->setSpacing(20);
        horizontalLayout_18->setObjectName(QString::fromUtf8("horizontalLayout_18"));
        horizontalLayout_18->setContentsMargins(9, -1, -1, -1);
        button_settings = new QPushButton(widget_2);
        button_settings->setObjectName(QString::fromUtf8("button_settings"));
        button_settings->setMinimumSize(QSize(20, 20));
        button_settings->setMaximumSize(QSize(20, 20));
        button_settings->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"border:none;\n"
"background-image: url(:/jiaodayLive/images/live_tool_icon_settings_normal.png);\n"
"background-repeat:no-repeat;\n"
"}\n"
"QPushButton:hover{\n"
"background-image: url(:/jiaodayLive/images/live_tool_icon_settings_hover.png);\n"
"}\n"
"QPushButton:pressed{\n"
"margin:1px;\n"
"padding:1px;\n"
"}\n"
""));

        horizontalLayout_18->addWidget(button_settings);

        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setSpacing(6);
        verticalLayout_8->setObjectName(QString::fromUtf8("verticalLayout_8"));
        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_8->addItem(verticalSpacer);

        streamButton = new QPushButton(widget_2);
        streamButton->setObjectName(QString::fromUtf8("streamButton"));
        streamButton->setEnabled(true);
        QSizePolicy sizePolicy8(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy8.setHorizontalStretch(0);
        sizePolicy8.setVerticalStretch(0);
        sizePolicy8.setHeightForWidth(streamButton->sizePolicy().hasHeightForWidth());
        streamButton->setSizePolicy(sizePolicy8);
        streamButton->setMinimumSize(QSize(92, 32));
        streamButton->setMaximumSize(QSize(92, 32));
        streamButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"padding: 0px;\n"
"border: noborder;\n"
"border-radius: 0px;\n"
"font-size:14px;\n"
"font-weight:400;\n"
"color:rgba(255,255,255,1);\n"
"background-image: url(:/jiaodayLive/images/pb_stream_normal.png);\n"
"background-repeat:no-repeat;\n"
"}\n"
"QPushButton:hover {\n"
"background-image: url(:/jiaodayLive/images/pb_stream_normal.png);\n"
"}\n"
"QPushButton:pressed {\n"
"margin:1px;\n"
"padding:1px;\n"
"}"));
        streamButton->setCheckable(true);

        verticalLayout_8->addWidget(streamButton);

        wgt_liveTime = new QWidget(widget_2);
        wgt_liveTime->setObjectName(QString::fromUtf8("wgt_liveTime"));
        wgt_liveTime->setMinimumSize(QSize(92, 0));
        wgt_liveTime->setMaximumSize(QSize(92, 16777215));
        horizontalLayout_9 = new QHBoxLayout(wgt_liveTime);
        horizontalLayout_9->setSpacing(6);
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        horizontalLayout_9->setContentsMargins(12, 0, 0, 0);
        label_liveIcon = new QLabel(wgt_liveTime);
        label_liveIcon->setObjectName(QString::fromUtf8("label_liveIcon"));
        label_liveIcon->setMinimumSize(QSize(12, 12));
        label_liveIcon->setMaximumSize(QSize(12, 12));
        label_liveIcon->setStyleSheet(QString::fromUtf8("background-image: url(:/jiaodayLive/images/live_tool_icon_live.png);\n"
""));

        horizontalLayout_9->addWidget(label_liveIcon);

        label_liveTime = new QLabel(wgt_liveTime);
        label_liveTime->setObjectName(QString::fromUtf8("label_liveTime"));
        label_liveTime->setStyleSheet(QString::fromUtf8("QLabel{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#585858;\n"
"background:transparent;\n"
"}"));

        horizontalLayout_9->addWidget(label_liveTime);


        verticalLayout_8->addWidget(wgt_liveTime);


        horizontalLayout_18->addLayout(verticalLayout_8);

        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setSpacing(7);
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        verticalSpacer_2 = new QSpacerItem(20, 18, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_7->addItem(verticalSpacer_2);

        recordButton = new CCustomButton(widget_2);
        recordButton->setObjectName(QString::fromUtf8("recordButton"));
        recordButton->setEnabled(true);
        sizePolicy8.setHeightForWidth(recordButton->sizePolicy().hasHeightForWidth());
        recordButton->setSizePolicy(sizePolicy8);
        recordButton->setMinimumSize(QSize(64, 18));
        recordButton->setMaximumSize(QSize(64, 18));
        recordButton->setCheckable(true);

        verticalLayout_7->addWidget(recordButton, 0, Qt::AlignHCenter);

        label_recordTime = new QLabel(widget_2);
        label_recordTime->setObjectName(QString::fromUtf8("label_recordTime"));
        label_recordTime->setStyleSheet(QString::fromUtf8("QLabel{\n"
"font-family:\"\345\276\256\350\275\257\351\233\205\351\273\221\";\n"
"font-size:12px;\n"
"color:#585858;\n"
"background:transparent;\n"
"}"));
        label_recordTime->setAlignment(Qt::AlignCenter);

        verticalLayout_7->addWidget(label_recordTime);


        horizontalLayout_18->addLayout(verticalLayout_7);


        horizontalLayout->addWidget(widget_2);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        modeSwitch = new QPushButton(wd_control_panel);
        modeSwitch->setObjectName(QString::fromUtf8("modeSwitch"));
        modeSwitch->setMinimumSize(QSize(20, 20));
        modeSwitch->setMaximumSize(QSize(20, 1));
        modeSwitch->setCheckable(true);

        verticalLayout->addWidget(modeSwitch);

        settingsButton = new QPushButton(wd_control_panel);
        settingsButton->setObjectName(QString::fromUtf8("settingsButton"));
        sizePolicy8.setHeightForWidth(settingsButton->sizePolicy().hasHeightForWidth());
        settingsButton->setSizePolicy(sizePolicy8);
        settingsButton->setMinimumSize(QSize(20, 20));
        settingsButton->setMaximumSize(QSize(20, 1));

        verticalLayout->addWidget(settingsButton);

        exitButton = new QPushButton(wd_control_panel);
        exitButton->setObjectName(QString::fromUtf8("exitButton"));
        sizePolicy8.setHeightForWidth(exitButton->sizePolicy().hasHeightForWidth());
        exitButton->setSizePolicy(sizePolicy8);
        exitButton->setMinimumSize(QSize(20, 20));
        exitButton->setMaximumSize(QSize(20, 1));

        verticalLayout->addWidget(exitButton);


        horizontalLayout->addLayout(verticalLayout);


        verticalLayout_3->addWidget(wd_control_panel);

        verticalLayout_3->setStretch(1, 1);

        horizontalLayout_5->addLayout(verticalLayout_3);

        horizontalLayout_5->setStretch(1, 1);

        verticalLayout_6->addLayout(horizontalLayout_5);

        OBSBasic->setCentralWidget(centralwidget);
        statusbar = new OBSBasicStatusBar(OBSBasic);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        statusbar->setMinimumSize(QSize(0, 40));
        statusbar->setMaximumSize(QSize(16777215, 40));
        statusbar->setStyleSheet(QString::fromUtf8("font-size:12px;\n"
"font-weight:400;\n"
"color:rgba(119,119,119,1);"));
        OBSBasic->setStatusBar(statusbar);
        menubar = new QMenuBar(OBSBasic);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 1100, 26));
        menu_File = new QMenu(menubar);
        menu_File->setObjectName(QString::fromUtf8("menu_File"));
        menuBasic_MainMenu_Help = new QMenu(menubar);
        menuBasic_MainMenu_Help->setObjectName(QString::fromUtf8("menuBasic_MainMenu_Help"));
        menuLogFiles = new QMenu(menuBasic_MainMenu_Help);
        menuLogFiles->setObjectName(QString::fromUtf8("menuLogFiles"));
        menuCrashLogs = new QMenu(menuBasic_MainMenu_Help);
        menuCrashLogs->setObjectName(QString::fromUtf8("menuCrashLogs"));
        menuBasic_MainMenu_Edit = new QMenu(menubar);
        menuBasic_MainMenu_Edit->setObjectName(QString::fromUtf8("menuBasic_MainMenu_Edit"));
        actionCopySource = new QAction(menuBasic_MainMenu_Edit);
        actionCopySource->setObjectName(QString::fromUtf8("actionCopySource"));
        actionPasteRef = new QAction(menuBasic_MainMenu_Edit);
        actionPasteRef->setObjectName(QString::fromUtf8("actionPasteRef"));
        actionPasteRef->setEnabled(false);
        actionCopyFilters = new QAction(menuBasic_MainMenu_Edit);
        actionCopyFilters->setObjectName(QString::fromUtf8("actionCopyFilters"));
        actionPasteFilters = new QAction(menuBasic_MainMenu_Edit);
        actionPasteFilters->setObjectName(QString::fromUtf8("actionPasteFilters"));
        actionPasteFilters->setEnabled(false);
        transformMenu = new QMenu(menuBasic_MainMenu_Edit);
        transformMenu->setObjectName(QString::fromUtf8("transformMenu"));
        orderMenu = new QMenu(menuBasic_MainMenu_Edit);
        orderMenu->setObjectName(QString::fromUtf8("orderMenu"));
        scalingMenu = new QMenu(menuBasic_MainMenu_Edit);
        scalingMenu->setObjectName(QString::fromUtf8("scalingMenu"));
        profileMenu = new QMenu(menubar);
        profileMenu->setObjectName(QString::fromUtf8("profileMenu"));
        sceneCollectionMenu = new QMenu(menubar);
        sceneCollectionMenu->setObjectName(QString::fromUtf8("sceneCollectionMenu"));
        viewMenu = new QMenu(menubar);
        viewMenu->setObjectName(QString::fromUtf8("viewMenu"));
        actionFullscreenInterface = new QAction(viewMenu);
        actionFullscreenInterface->setObjectName(QString::fromUtf8("actionFullscreenInterface"));
        viewMenuToolbars = new QMenu(viewMenu);
        viewMenuToolbars->setObjectName(QString::fromUtf8("viewMenuToolbars"));
        viewMenuDocks = new QMenu(viewMenu);
        viewMenuDocks->setObjectName(QString::fromUtf8("viewMenuDocks"));
        menuTools = new QMenu(menubar);
        menuTools->setObjectName(QString::fromUtf8("menuTools"));
        OBSBasic->setMenuBar(menubar);

        scenes->addAction(actionRemoveScene);
        scenesToolbar->addAction(actionAddScene);
        scenesToolbar->addAction(actionRemoveScene);
        scenesToolbar->addSeparator();
        scenesToolbar->addAction(actionSceneUp);
        scenesToolbar->addAction(actionSceneDown);
        sources->addAction(actionRemoveSource);
        sourcesToolbar->addAction(actionAddSource);
        sourcesToolbar->addAction(actionRemoveSource);
        sourcesToolbar->addAction(actionSourceProperties);
        sourcesToolbar->addSeparator();
        sourcesToolbar->addAction(actionSourceUp);
        sourcesToolbar->addAction(actionSourceDown);
        preview->addAction(actionRemoveSource);
        menubar->addAction(menu_File->menuAction());
        menubar->addAction(menuBasic_MainMenu_Edit->menuAction());
        menubar->addAction(viewMenu->menuAction());
        menubar->addAction(profileMenu->menuAction());
        menubar->addAction(sceneCollectionMenu->menuAction());
        menubar->addAction(menuTools->menuAction());
        menubar->addAction(menuBasic_MainMenu_Help->menuAction());
        menu_File->addAction(actionShow_Recordings);
        menu_File->addAction(actionRemux);
        menu_File->addSeparator();
        menu_File->addAction(action_Settings);
        menu_File->addAction(actionShowSettingsFolder);
        menu_File->addAction(actionShowProfileFolder);
        menu_File->addSeparator();
        menu_File->addAction(actionAlwaysOnTop);
        menu_File->addSeparator();
        menu_File->addAction(actionE_xit);
        menuBasic_MainMenu_Help->addAction(actionHelpPortal);
        menuBasic_MainMenu_Help->addAction(actionWebsite);
        menuBasic_MainMenu_Help->addAction(actionDiscord);
        menuBasic_MainMenu_Help->addSeparator();
        menuBasic_MainMenu_Help->addAction(menuLogFiles->menuAction());
        menuBasic_MainMenu_Help->addAction(menuCrashLogs->menuAction());
        menuBasic_MainMenu_Help->addSeparator();
        menuBasic_MainMenu_Help->addAction(actionCheckForUpdates);
        menuBasic_MainMenu_Help->addAction(actionShowAbout);
        menuBasic_MainMenu_Help->addSeparator();
        menuLogFiles->addAction(actionShowLogs);
        menuLogFiles->addAction(actionUploadCurrentLog);
        menuLogFiles->addAction(actionUploadLastLog);
        menuLogFiles->addAction(actionViewCurrentLog);
        menuCrashLogs->addAction(actionShowCrashLogs);
        menuCrashLogs->addAction(actionUploadLastCrashLog);
        menuBasic_MainMenu_Edit->addAction(actionCopySource);
        menuBasic_MainMenu_Edit->addAction(actionPasteRef);
        menuBasic_MainMenu_Edit->addAction(actionPasteDup);
        menuBasic_MainMenu_Edit->addSeparator();
        menuBasic_MainMenu_Edit->addAction(actionCopyFilters);
        menuBasic_MainMenu_Edit->addAction(actionPasteFilters);
        menuBasic_MainMenu_Edit->addSeparator();
        menuBasic_MainMenu_Edit->addAction(transformMenu->menuAction());
        menuBasic_MainMenu_Edit->addAction(orderMenu->menuAction());
        menuBasic_MainMenu_Edit->addAction(scalingMenu->menuAction());
        menuBasic_MainMenu_Edit->addAction(actionLockPreview);
        menuBasic_MainMenu_Edit->addSeparator();
        menuBasic_MainMenu_Edit->addAction(actionAdvAudioProperties);
        transformMenu->addAction(actionEditTransform);
        transformMenu->addAction(actionCopyTransform);
        transformMenu->addAction(actionPasteTransform);
        transformMenu->addAction(actionResetTransform);
        transformMenu->addSeparator();
        transformMenu->addAction(actionRotate90CW);
        transformMenu->addAction(actionRotate90CCW);
        transformMenu->addAction(actionRotate180);
        transformMenu->addSeparator();
        transformMenu->addAction(actionFlipHorizontal);
        transformMenu->addAction(actionFlipVertical);
        transformMenu->addSeparator();
        transformMenu->addAction(actionFitToScreen);
        transformMenu->addAction(actionStretchToScreen);
        transformMenu->addAction(actionCenterToScreen);
        orderMenu->addAction(actionMoveUp);
        orderMenu->addAction(actionMoveDown);
        orderMenu->addSeparator();
        orderMenu->addAction(actionMoveToTop);
        orderMenu->addAction(actionMoveToBottom);
        scalingMenu->addAction(actionScaleWindow);
        scalingMenu->addAction(actionScaleCanvas);
        scalingMenu->addAction(actionScaleOutput);
        profileMenu->addAction(actionNewProfile);
        profileMenu->addAction(actionDupProfile);
        profileMenu->addAction(actionRenameProfile);
        profileMenu->addAction(actionRemoveProfile);
        profileMenu->addAction(actionImportProfile);
        profileMenu->addAction(actionExportProfile);
        profileMenu->addSeparator();
        sceneCollectionMenu->addAction(actionNewSceneCollection);
        sceneCollectionMenu->addAction(actionDupSceneCollection);
        sceneCollectionMenu->addAction(actionRenameSceneCollection);
        sceneCollectionMenu->addAction(actionRemoveSceneCollection);
        sceneCollectionMenu->addAction(actionImportSceneCollection);
        sceneCollectionMenu->addAction(actionExportSceneCollection);
        sceneCollectionMenu->addSeparator();
        viewMenu->addAction(actionFullscreenInterface);
        viewMenu->addSeparator();
        viewMenu->addAction(viewMenuDocks->menuAction());
        viewMenu->addAction(viewMenuToolbars->menuAction());
        viewMenu->addAction(toggleStatusBar);
        viewMenu->addSeparator();
        viewMenu->addAction(stats);
        viewMenuToolbars->addAction(toggleListboxToolbars);
        viewMenuDocks->addAction(resetUI);
        viewMenuDocks->addAction(lockUI);
        viewMenuDocks->addSeparator();
        viewMenuDocks->addAction(toggleScenes);
        viewMenuDocks->addAction(toggleSources);
        viewMenuDocks->addAction(toggleMixer);
        viewMenuDocks->addAction(toggleTransitions);
        viewMenuDocks->addAction(toggleControls);
        viewMenuDocks->addAction(toggleStats);
        menuTools->addAction(autoConfigure);
        menuTools->addSeparator();

        retranslateUi(OBSBasic);
        QObject::connect(actionE_xit, SIGNAL(triggered()), OBSBasic, SLOT(close()));

        stackedWidget->setCurrentIndex(0);
        sw_live_room_name_management->setCurrentIndex(1);
        stackedMixerArea->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(OBSBasic);
    } // setupUi

    void retranslateUi(QMainWindow *OBSBasic)
    {
        OBSBasic->setWindowTitle(QCoreApplication::translate("OBSBasic", ".MainWindow", nullptr));
        actionAddScene->setText(QCoreApplication::translate("OBSBasic", "Add", nullptr));
        actionAddSource->setText(QCoreApplication::translate("OBSBasic", "Add", nullptr));
        actionRemoveScene->setText(QCoreApplication::translate("OBSBasic", "Remove", nullptr));
#if QT_CONFIG(shortcut)
        actionRemoveScene->setShortcut(QCoreApplication::translate("OBSBasic", "Del", nullptr));
#endif // QT_CONFIG(shortcut)
        actionRemoveSource->setText(QCoreApplication::translate("OBSBasic", "Remove", nullptr));
#if QT_CONFIG(shortcut)
        actionRemoveSource->setShortcut(QCoreApplication::translate("OBSBasic", "Del", nullptr));
#endif // QT_CONFIG(shortcut)
        actionSourceProperties->setText(QCoreApplication::translate("OBSBasic", "Properties", nullptr));
        actionSceneUp->setText(QCoreApplication::translate("OBSBasic", "MoveUp", nullptr));
        actionSourceUp->setText(QCoreApplication::translate("OBSBasic", "MoveUp", nullptr));
        actionSceneDown->setText(QCoreApplication::translate("OBSBasic", "MoveDown", nullptr));
        actionSourceDown->setText(QCoreApplication::translate("OBSBasic", "MoveDown", nullptr));
        actionShow_Recordings->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.File.ShowRecordings", nullptr));
        actionRemux->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.File.Remux", nullptr));
        action_Settings->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.File.Settings", nullptr));
        actionE_xit->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.File.Exit", nullptr));
        actionShowLogs->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Help.Logs.ShowLogs", nullptr));
        actionUploadLastLog->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Help.Logs.UploadLastLog", nullptr));
        actionUploadCurrentLog->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Help.Logs.UploadCurrentLog", nullptr));
        actionViewCurrentLog->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Help.Logs.ViewCurrentLog", nullptr));
        actionUndo->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Undo", nullptr));
        actionRedo->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Redo", nullptr));
        actionEditTransform->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Transform.EditTransform", nullptr));
#if QT_CONFIG(shortcut)
        actionEditTransform->setShortcut(QCoreApplication::translate("OBSBasic", "Ctrl+E", nullptr));
#endif // QT_CONFIG(shortcut)
        actionCopyTransform->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Transform.CopyTransform", nullptr));
        actionPasteTransform->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Transform.PasteTransform", nullptr));
        actionRotate90CW->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Transform.Rotate90CW", nullptr));
        actionRotate90CCW->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Transform.Rotate90CCW", nullptr));
        actionRotate180->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Transform.Rotate180", nullptr));
        actionFitToScreen->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Transform.FitToScreen", nullptr));
#if QT_CONFIG(shortcut)
        actionFitToScreen->setShortcut(QCoreApplication::translate("OBSBasic", "Ctrl+F", nullptr));
#endif // QT_CONFIG(shortcut)
        actionStretchToScreen->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Transform.StretchToScreen", nullptr));
#if QT_CONFIG(shortcut)
        actionStretchToScreen->setShortcut(QCoreApplication::translate("OBSBasic", "Ctrl+S", nullptr));
#endif // QT_CONFIG(shortcut)
        actionResetTransform->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Transform.ResetTransform", nullptr));
#if QT_CONFIG(shortcut)
        actionResetTransform->setShortcut(QCoreApplication::translate("OBSBasic", "Ctrl+R", nullptr));
#endif // QT_CONFIG(shortcut)
        actionCenterToScreen->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Transform.CenterToScreen", nullptr));
#if QT_CONFIG(shortcut)
        actionCenterToScreen->setShortcut(QCoreApplication::translate("OBSBasic", "Ctrl+D", nullptr));
#endif // QT_CONFIG(shortcut)
        actionFlipHorizontal->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Transform.FlipHorizontal", nullptr));
        actionFlipVertical->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Transform.FlipVertical", nullptr));
        actionMoveUp->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Order.MoveUp", nullptr));
#if QT_CONFIG(shortcut)
        actionMoveUp->setShortcut(QCoreApplication::translate("OBSBasic", "Ctrl+Up", nullptr));
#endif // QT_CONFIG(shortcut)
        actionMoveDown->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Order.MoveDown", nullptr));
#if QT_CONFIG(shortcut)
        actionMoveDown->setShortcut(QCoreApplication::translate("OBSBasic", "Ctrl+Down", nullptr));
#endif // QT_CONFIG(shortcut)
        actionMoveToTop->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Order.MoveToTop", nullptr));
#if QT_CONFIG(shortcut)
        actionMoveToTop->setShortcut(QCoreApplication::translate("OBSBasic", "Ctrl+Home", nullptr));
#endif // QT_CONFIG(shortcut)
        actionMoveToBottom->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Order.MoveToBottom", nullptr));
#if QT_CONFIG(shortcut)
        actionMoveToBottom->setShortcut(QCoreApplication::translate("OBSBasic", "Ctrl+End", nullptr));
#endif // QT_CONFIG(shortcut)
        actionCheckForUpdates->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Help.CheckForUpdates", nullptr));
        actionInteract->setText(QCoreApplication::translate("OBSBasic", "Interact", nullptr));
        actionAdvAudioProperties->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.AdvAudio", nullptr));
        actionWebsite->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Help.Website", nullptr));
        actionNewSceneCollection->setText(QCoreApplication::translate("OBSBasic", "New", nullptr));
        actionDupSceneCollection->setText(QCoreApplication::translate("OBSBasic", "Duplicate", nullptr));
        actionRenameSceneCollection->setText(QCoreApplication::translate("OBSBasic", "Rename", nullptr));
        actionRemoveSceneCollection->setText(QCoreApplication::translate("OBSBasic", "Remove", nullptr));
        actionImportSceneCollection->setText(QCoreApplication::translate("OBSBasic", "Import", nullptr));
        actionExportSceneCollection->setText(QCoreApplication::translate("OBSBasic", "Export", nullptr));
        actionNewProfile->setText(QCoreApplication::translate("OBSBasic", "New", nullptr));
        actionDupProfile->setText(QCoreApplication::translate("OBSBasic", "Duplicate", nullptr));
        actionRenameProfile->setText(QCoreApplication::translate("OBSBasic", "Rename", nullptr));
        actionRemoveProfile->setText(QCoreApplication::translate("OBSBasic", "Remove", nullptr));
        actionImportProfile->setText(QCoreApplication::translate("OBSBasic", "Import", nullptr));
        actionExportProfile->setText(QCoreApplication::translate("OBSBasic", "Export", nullptr));
        actionShowSettingsFolder->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.File.ShowSettingsFolder", nullptr));
        actionShowProfileFolder->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.File.ShowProfileFolder", nullptr));
        actionAlwaysOnTop->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.AlwaysOnTop", nullptr));
        toggleListboxToolbars->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.View.Toolbars.Listboxes", nullptr));
        toggleStatusBar->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.View.StatusBar", nullptr));
        actionLockPreview->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.LockPreview", nullptr));
        actionScaleWindow->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Scale.Window", nullptr));
        actionScaleCanvas->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Scale.Canvas", nullptr));
        actionScaleOutput->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Scale.Output", nullptr));
        actionPasteDup->setText(QCoreApplication::translate("OBSBasic", "PasteDuplicate", nullptr));
        autoConfigure2->setText(QCoreApplication::translate("OBSBasic", "Basic.AutoConfig", nullptr));
        autoConfigure->setText(QCoreApplication::translate("OBSBasic", "Basic.AutoConfig", nullptr));
        stats->setText(QCoreApplication::translate("OBSBasic", "Basic.Stats", nullptr));
        resetUI->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.View.Docks.ResetUI", nullptr));
        lockUI->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.View.Docks.LockUI", nullptr));
        toggleScenes->setText(QCoreApplication::translate("OBSBasic", "Basic.Main.Scenes", nullptr));
        toggleSources->setText(QCoreApplication::translate("OBSBasic", "Basic.Main.Sources", nullptr));
        toggleMixer->setText(QCoreApplication::translate("OBSBasic", "Mixer", nullptr));
        toggleTransitions->setText(QCoreApplication::translate("OBSBasic", "Basic.SceneTransitions", nullptr));
        toggleControls->setText(QCoreApplication::translate("OBSBasic", "Basic.Main.Controls", nullptr));
        actionHelpPortal->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Help.HelpPortal", nullptr));
        actionShowCrashLogs->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Help.CrashLogs.ShowLogs", nullptr));
        actionUploadLastCrashLog->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Help.CrashLogs.UploadLastLog", nullptr));
        actionDiscord->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Help.Discord", nullptr));
        toggleStats->setText(QCoreApplication::translate("OBSBasic", "Basic.Stats", nullptr));
        actionShowAbout->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Help.About", nullptr));
        lb_main_window_logo->setText(QString());
        label->setText(QCoreApplication::translate("OBSBasic", "\347\204\246\347\202\271\347\233\264\346\222\255\345\212\251\346\211\213", nullptr));
        pb_live_content->setText(QString());
        lb_group_chat_key->setText(QString());
        lb_nickname->setText(QCoreApplication::translate("OBSBasic", "\347\224\250\346\210\267", nullptr));
        lb_tq_number_key->setText(QCoreApplication::translate("OBSBasic", "\347\204\246\347\202\271\345\217\267:", nullptr));
        lb_tq_number_value->setText(QCoreApplication::translate("OBSBasic", "888888", nullptr));
        pb_settings_menu->setText(QString());
        pb_minimize->setText(QString());
        pb_maximize->setText(QString());
        pb_close->setText(QString());
        label_tips->setText(QCoreApplication::translate("OBSBasic", "\346\262\241\346\234\211\347\264\240\346\235\220\345\223\246\n"
"\344\273\216\345\272\225\351\203\250\347\264\240\346\235\220\345\214\272\350\277\233\350\241\214\346\267\273\345\212\240\345\220\247", nullptr));
        label_material->setText(QCoreApplication::translate("OBSBasic", "\347\264\240\346\235\220", nullptr));
        label_live_tool->setText(QCoreApplication::translate("OBSBasic", "\345\267\245\345\205\267", nullptr));
        lb_user_portrait->setText(QString());
        lb_live_room_name->setText(QCoreApplication::translate("OBSBasic", "\347\204\246\347\202\271\347\232\204\347\233\264\346\222\255\351\227\264", nullptr));
        pb_modify_live_room_name->setText(QString());
        pb_modify_save->setText(QString());
        pb_modify_cancel->setText(QString());
        lb_room_number_key->setText(QCoreApplication::translate("OBSBasic", "\346\210\277\351\227\264\345\217\267:", nullptr));
        lb_room_number_value->setText(QCoreApplication::translate("OBSBasic", "666666", nullptr));
        lb_hot_key->setText(QString());
        lb_group_chat_value->setText(QString());
        lb_group_chat_num->setText(QString());
        lb_hot_value->setText(QString());
        previewLabel->setText(QCoreApplication::translate("OBSBasic", "StudioMode.Preview", nullptr));
        label_Pk_Result_Me->setText(QString());
        label_Pk_Time->setText(QCoreApplication::translate("OBSBasic", "\345\257\271\346\210\230\344\270\255", nullptr));
        label_Pk_Result_Other->setText(QString());
#if QT_CONFIG(accessibility)
        transitions->setAccessibleName(QCoreApplication::translate("OBSBasic", "Transition", nullptr));
#endif // QT_CONFIG(accessibility)
#if QT_CONFIG(tooltip)
        transitionAdd->setToolTip(QCoreApplication::translate("OBSBasic", "Basic.AddTransition", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(accessibility)
        transitionAdd->setAccessibleName(QCoreApplication::translate("OBSBasic", "Basic.AddTransition", nullptr));
#endif // QT_CONFIG(accessibility)
#if QT_CONFIG(tooltip)
        transitionRemove->setToolTip(QCoreApplication::translate("OBSBasic", "Basic.RemoveTransition", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(accessibility)
        transitionRemove->setAccessibleName(QCoreApplication::translate("OBSBasic", "Basic.RemoveTransition", nullptr));
#endif // QT_CONFIG(accessibility)
#if QT_CONFIG(tooltip)
        transitionProps->setToolTip(QCoreApplication::translate("OBSBasic", "Basic.TransitionProperties", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(accessibility)
        transitionProps->setAccessibleName(QCoreApplication::translate("OBSBasic", "Basic.TransitionProperties", nullptr));
#endif // QT_CONFIG(accessibility)
        transitionDurationLabel->setText(QCoreApplication::translate("OBSBasic", "Basic.TransitionDuration", nullptr));
#if QT_CONFIG(accessibility)
        transitionDuration->setAccessibleName(QCoreApplication::translate("OBSBasic", "Basic.TransitionDuration", nullptr));
#endif // QT_CONFIG(accessibility)
        transitionDuration->setSuffix(QCoreApplication::translate("OBSBasic", "ms", nullptr));
        pb_bullet_screen->setText(QString());
        pb_room_management->setText(QString());
        pb_group_settings->setText(QString());
        pb_red_packet->setText(QString());
        pb_sound_effect->setText(QString());
        button_settings->setText(QString());
        streamButton->setText(QCoreApplication::translate("OBSBasic", "Basic.Main.StartStreaming", nullptr));
        label_liveIcon->setText(QString());
        label_liveTime->setText(QCoreApplication::translate("OBSBasic", "00:00:00", nullptr));
        recordButton->setText(QCoreApplication::translate("OBSBasic", "Basic.Main.StartRecording", nullptr));
        label_recordTime->setText(QCoreApplication::translate("OBSBasic", "00:00:00", nullptr));
        modeSwitch->setText(QCoreApplication::translate("OBSBasic", "Basic.TogglePreviewProgramMode", nullptr));
        settingsButton->setText(QCoreApplication::translate("OBSBasic", "Settings", nullptr));
        exitButton->setText(QCoreApplication::translate("OBSBasic", "Exit", nullptr));
        menu_File->setTitle(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.File", nullptr));
        menuBasic_MainMenu_Help->setTitle(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Help", nullptr));
        menuLogFiles->setTitle(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Help.Logs", nullptr));
        menuCrashLogs->setTitle(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Help.CrashLogs", nullptr));
        menuBasic_MainMenu_Edit->setTitle(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit", nullptr));
        actionCopySource->setText(QCoreApplication::translate("OBSBasic", "Copy", nullptr));
#if QT_CONFIG(shortcut)
        actionCopySource->setShortcut(QCoreApplication::translate("OBSBasic", "Ctrl+C", nullptr));
#endif // QT_CONFIG(shortcut)
        actionPasteRef->setText(QCoreApplication::translate("OBSBasic", "PasteReference", nullptr));
        actionPasteRef->setIconText(QCoreApplication::translate("OBSBasic", "PasteReference", nullptr));
#if QT_CONFIG(tooltip)
        actionPasteRef->setToolTip(QCoreApplication::translate("OBSBasic", "PasteReference", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(shortcut)
        actionPasteRef->setShortcut(QCoreApplication::translate("OBSBasic", "Ctrl+V", nullptr));
#endif // QT_CONFIG(shortcut)
        actionCopyFilters->setText(QCoreApplication::translate("OBSBasic", "Copy.Filters", nullptr));
        actionPasteFilters->setText(QCoreApplication::translate("OBSBasic", "Paste.Filters", nullptr));
        transformMenu->setTitle(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Transform", nullptr));
        orderMenu->setTitle(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Order", nullptr));
        scalingMenu->setTitle(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Edit.Scale", nullptr));
        profileMenu->setTitle(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Profile", nullptr));
        sceneCollectionMenu->setTitle(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.SceneCollection", nullptr));
        viewMenu->setTitle(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.View", nullptr));
        actionFullscreenInterface->setText(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.View.Fullscreen.Interface", nullptr));
#if QT_CONFIG(shortcut)
        actionFullscreenInterface->setShortcut(QCoreApplication::translate("OBSBasic", "F11", nullptr));
#endif // QT_CONFIG(shortcut)
        viewMenuToolbars->setTitle(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.View.Toolbars", nullptr));
        viewMenuDocks->setTitle(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.View.Docks", nullptr));
        menuTools->setTitle(QCoreApplication::translate("OBSBasic", "Basic.MainMenu.Tools", nullptr));
    } // retranslateUi

};

namespace Ui {
    class OBSBasic: public Ui_OBSBasic {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_OBSBASIC_H
