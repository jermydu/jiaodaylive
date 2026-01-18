#include "CCustomProgressbar.h"
#include <QPainter>

CCustomProgressbar::CCustomProgressbar(QWidget* parent) : QProgressBar(parent)
{
    setMinimum(0);
    setMaximum(100);
    setValue(0);
}

void CCustomProgressbar::setDirection(bool bReverse)
{
    m_bReverse = bReverse;
}

void CCustomProgressbar::setType(int nType)
{
    m_nType = nType;
}

void CCustomProgressbar::setShowText(bool bText, QString textMe, QString textOther)
{
    m_bText = bText;
    m_textMe = textMe;
    m_textOther = textOther;
}

void CCustomProgressbar::paintEvent(QPaintEvent*)
{

    QRect rect1 = QRect(5, 5, 9, 18);
    auto rect2 = rect1.adjusted(-2, -1, 5, -3);

    QPainter p(this);
    QRect rect = QRect(0, 0, width(), height() / 2);
    QRect textRectMe = QRect(10, 0, width()/4, height() / 2);
    QRect textRectOther = QRect(width() - 10 - width() / 4, 0, width() / 4, height() / 2);

    const double k = (double)(value() - minimum()) / (maximum() - minimum());
    int x = (int)(rect.width() * k);
    QPixmap buttomMap = QPixmap(":/jiaodayLive/images/radius_base.png");  //底色


    //画进度条底图
    p.drawPixmap(rect, buttomMap);
    if (PROGRESS_COMMON == m_nType)
    {
        QRect fillRect(0, 0, 0, 0);
        QPixmap fillMap;
        if (m_bReverse)
        {
            fillRect = rect.adjusted(0, 0, x - rect.width(), 0);  //正向
            fillMap = QPixmap(":/jiaodayLive/images/radius_front.png");   //正向

        }
        else
        {
            fillRect = rect.adjusted(rect.width() - x, 0, width(), 0);        //反向
            fillMap = QPixmap(":/jiaodayLive/images/radius_back.png");   //反向
        }

        p.drawPixmap(fillRect, fillMap, fillRect);
    }
    else if (PROGRESS_PK == m_nType)
    {
        QRect fillRectA(0, 0, 0, 0);
        QPixmap fillMapA;
        QRect fillRectB(0, 0, 0, 0);
        QPixmap fillMapB;

        fillRectA = rect.adjusted(0, 0, x - rect.width(), 0);
        fillMapA = QPixmap(":/jiaodayLive/images/radius_back.png");
        p.drawPixmap(fillRectA, fillMapA, fillRectA);

        fillRectB = rect.adjusted(x, 0, width(), 0);
        fillMapB = QPixmap(":/jiaodayLive/images/radius_front.png");
        p.drawPixmap(fillRectB, fillMapB, fillRectB);
    }

    if (PROGRESS_COMMON_TEXT == m_bText)
    {
        QString valueStr = QString("%1%").arg(QString::number(value()));
        //画文字
        QFont f = QFont("Microsoft YaHei", 15, QFont::Bold);
        p.setFont(f);
        p.setPen(QColor("#555555"));
        p.drawText(textRectMe, Qt::AlignCenter, m_textMe);
        p.drawText(textRectOther, Qt::AlignCenter, m_textOther);
    }
}