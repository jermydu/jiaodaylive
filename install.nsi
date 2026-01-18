; 该脚本使用 HM VNISEdit 脚本编辑器向导产生

; 安装程序初始定义常量
!define PRODUCT_NAME "焦点直播助手"
!define PRODUCT_VERSION "1.0"
!define PRODUCT_PUBLISHER "深圳国星视界科技有限公司"
!define PRODUCT_WEB_SITE "https://m.jiaoday.com/"
!define PRODUCT_DIR_REGKEY "Software\Microsoft\Windows\CurrentVersion\App Paths\jiaodayLive.exe"
!define PRODUCT_UNINST_KEY "Software\Microsoft\Windows\CurrentVersion\Uninstall\${PRODUCT_NAME}"
!define PRODUCT_UNINST_ROOT_KEY "HKLM"

SetCompressor lzma

; ------ MUI 现代界面定义 (1.67 版本以上兼容) ------
!include "MUI.nsh"

; MUI 预定义常量
!define MUI_ABORTWARNING
!define MUI_ICON "D:\dujinwei-jiaoday\jiaodayLive\jiaodayLive\images\jiaodayLive.ico"
!define MUI_UNICON "D:\dujinwei-jiaoday\jiaodayLive\jiaodayLive\images\jiaodayLive.ico"

; 欢迎页面
!insertmacro MUI_PAGE_WELCOME
; 安装目录选择页面
!insertmacro MUI_PAGE_DIRECTORY
; 安装过程页面
!insertmacro MUI_PAGE_INSTFILES
; 安装完成页面
!define MUI_FINISHPAGE_RUN "$INSTDIR\jiaodayLive.exe"
!insertmacro MUI_PAGE_FINISH

; 安装卸载过程页面
!insertmacro MUI_UNPAGE_INSTFILES

; 安装界面包含的语言设置
!insertmacro MUI_LANGUAGE "SimpChinese"

; 安装预释放文件
!insertmacro MUI_RESERVEFILE_INSTALLOPTIONS
; ------ MUI 现代界面定义结束 ------

Name "${PRODUCT_NAME} ${PRODUCT_VERSION}"
OutFile "JiaoDaySetup.exe"
InstallDir "$PROGRAMFILES\焦点直播助手"
InstallDirRegKey HKLM "${PRODUCT_UNINST_KEY}" "UninstallString"
ShowInstDetails show
ShowUnInstDetails show
BrandingText "准备安装焦点直播助手"

Section "MainSection" SEC01
  SetOutPath "$INSTDIR"
  SetOverwrite ifnewer
  File "D:\dujinwei-jiaoday\jiaodayLive\Win32\Release\bin\32bit\jiaodayLive.exe"
  CreateDirectory "$SMPROGRAMS\焦点直播助手"
  CreateShortCut "$SMPROGRAMS\焦点直播助手\焦点直播助手.lnk" "$INSTDIR\jiaodayLive.exe"
  CreateShortCut "$DESKTOP\焦点直播助手.lnk" "$INSTDIR\jiaodayLive.exe"
  File /r "D:\dujinwei-jiaoday\jiaodayLive\Win32\Release\bin\32bit\*.*"
SectionEnd

Section -AdditionalIcons
  WriteIniStr "$INSTDIR\${PRODUCT_NAME}.url" "InternetShortcut" "URL" "${PRODUCT_WEB_SITE}"
  CreateShortCut "$SMPROGRAMS\焦点直播助手\Website.lnk" "$INSTDIR\${PRODUCT_NAME}.url"
  CreateShortCut "$SMPROGRAMS\焦点直播助手\Uninstall.lnk" "$INSTDIR\uninst.exe"
SectionEnd

Section -Post
  WriteUninstaller "$INSTDIR\uninst.exe"
  WriteRegStr HKLM "${PRODUCT_DIR_REGKEY}" "" "$INSTDIR\jiaodayLive.exe"
  WriteRegStr ${PRODUCT_UNINST_ROOT_KEY} "${PRODUCT_UNINST_KEY}" "DisplayName" "$(^Name)"
  WriteRegStr ${PRODUCT_UNINST_ROOT_KEY} "${PRODUCT_UNINST_KEY}" "UninstallString" "$INSTDIR\uninst.exe"
  WriteRegStr ${PRODUCT_UNINST_ROOT_KEY} "${PRODUCT_UNINST_KEY}" "DisplayIcon" "$INSTDIR\jiaodayLive.exe"
  WriteRegStr ${PRODUCT_UNINST_ROOT_KEY} "${PRODUCT_UNINST_KEY}" "DisplayVersion" "${PRODUCT_VERSION}"
  WriteRegStr ${PRODUCT_UNINST_ROOT_KEY} "${PRODUCT_UNINST_KEY}" "URLInfoAbout" "${PRODUCT_WEB_SITE}"
  WriteRegStr ${PRODUCT_UNINST_ROOT_KEY} "${PRODUCT_UNINST_KEY}" "Publisher" "${PRODUCT_PUBLISHER}"
SectionEnd

/******************************
 *  以下是安装程序的卸载部分  *
 ******************************/

Section Uninstall
  Delete "$INSTDIR\${PRODUCT_NAME}.url"
  Delete "$INSTDIR\uninst.exe"
  Delete "$INSTDIR\jiaodayLive.exe"

  Delete "$SMPROGRAMS\焦点直播助手\Uninstall.lnk"
  Delete "$SMPROGRAMS\焦点直播助手\Website.lnk"
  Delete "$DESKTOP\焦点直播助手.lnk"
  Delete "$SMPROGRAMS\焦点直播助手\焦点直播助手.lnk"

  RMDir "$SMPROGRAMS\焦点直播助手"

  RMDir /r "$INSTDIR\vcredist_CN"
  RMDir /r "$INSTDIR\translations"
  RMDir /r "$INSTDIR\temp"
  RMDir /r "$INSTDIR\styles"
  RMDir /r "$INSTDIR\sqldrivers"
  RMDir /r "$INSTDIR\resources"
  RMDir /r "$INSTDIR\Resource"
  RMDir /r "$INSTDIR\printsupport"
  RMDir /r "$INSTDIR\position"
  RMDir /r "$INSTDIR\playlistformats"
  RMDir /r "$INSTDIR\platforms"
  RMDir /r "$INSTDIR\obs-plugins"
  RMDir /r "$INSTDIR\mediaservice"
  RMDir /r "$INSTDIR\images"
  RMDir /r "$INSTDIR\imageformats"
  RMDir /r "$INSTDIR\image"
  RMDir /r "$INSTDIR\im"
  RMDir /r "$INSTDIR\iconengines"
  RMDir /r "$INSTDIR\data"
  RMDir /r "$INSTDIR\bearer"
  RMDir /r "$INSTDIR\audio"
  RMDir /r "$INSTDIR\models"
  RMDir /r "$INSTDIR\beautifys"
	RMDir /r "$INSTDIR\filters"
	RMDir /r "$INSTDIR\stickers"
	RMDir /r "$INSTDIR\makeups"
  RMDir /r "$INSTDIR\verifys"
	RMDir /r "$INSTDIR\classify"
	RMDir /r "$INSTDIR\styles"
	
  RMDir "$INSTDIR"

  DeleteRegKey ${PRODUCT_UNINST_ROOT_KEY} "${PRODUCT_UNINST_KEY}"
  DeleteRegKey HKLM "${PRODUCT_DIR_REGKEY}"
  SetAutoClose true
SectionEnd

#-- 根据 NSIS 脚本编辑规则，所有 Function 区段必须放置在 Section 区段之后编写，以避免安装程序出现未可预知的问题。--#

Function un.onInit
  MessageBox MB_ICONQUESTION|MB_YESNO|MB_DEFBUTTON2 "您确实要完全移除 $(^Name) ，及其所有的组件？" IDYES +2
  Abort
FunctionEnd

Function un.onUninstSuccess
  HideWindow
  MessageBox MB_ICONINFORMATION|MB_OK "$(^Name) 已成功地从您的计算机移除。"
FunctionEnd
