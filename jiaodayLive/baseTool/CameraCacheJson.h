#pragma once
#include "StructData.h"

class CameraCacheJson
{
public:
	//static CameraCacheJson* instance();
	static CameraCacheJson& instance()
	{
		static CameraCacheJson m_pInstance;
		return m_pInstance;
	}
	void release();
	void Read();
	void Write();

private:
	CameraCacheJson();

public:
	QList<CameraCacheData> m_pCameraCacheList;
	bool m_bIsExist = false;

private:
	static CameraCacheJson* m_pInstance;
	QString m_pJsonPath;
};

