#pragma once

#include <QProgressBar>

#define PROGRESS_COMMON  0			//正常进度条
#define PROGRESS_PK		 1			//PK血条

#define PROGRESS_COMMON_FRONT  true			//正常进度条-正向
#define PROGRESS_COMMON_BACK   false		//正常进度条-反向

#define PROGRESS_COMMON_TEXT   true			//正常进度条-显示文字
#define PROGRESS_COMMON_NOTEXT false		//正常进度条-不显示文字

class CCustomProgressbar : public QProgressBar
{
    Q_OBJECT
public:
    explicit CCustomProgressbar(QWidget* parent = 0);


    /**
    * @brief: 设置进度条方向
    * @param: bReverse 常规进度条方向 true 正向 false 反向
    */
    void setDirection(bool bReverse);

    /**
    * @brief: 设置进度条类型
    * @param: nType 0 常规进度条 1 PK血条
    */
    void setType(int nType);

    /**
    * @brief: 设置是否显示文字
    * @param: bText true 显示文字 false 不显示
    */
    void setShowText(bool bText,QString textMe, QString textOther);
protected:
    void paintEvent(QPaintEvent*) Q_DECL_OVERRIDE;

private:
    bool m_bReverse = { PROGRESS_COMMON_FRONT };
    bool m_bText = { PROGRESS_COMMON_TEXT };
    QString m_textMe = {""};
    QString m_textOther = {""};
    int  m_nType = { PROGRESS_COMMON };
};

