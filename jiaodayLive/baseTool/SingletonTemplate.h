#ifndef _SINGLETON_TEMPLATE_H_
#define _SINGLETON_TEMPLATE_H_


/***********************************************************************************
*								singletonTemplate.h
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-08
*
* Description: 单例模式模板类
***********************************************************************************/

template<class T>
class singletonTemplate
{
private:
	singletonTemplate(const singletonTemplate&);
	singletonTemplate& operator = (const singletonTemplate&);

public:
	singletonTemplate()
	{
		
	}
	~singletonTemplate()
	{
		
	}

	virtual bool Init()=0;
	virtual bool Final()=0;

	static T& Instance()
	{
		static T t;
		return t;
	}
};

#endif