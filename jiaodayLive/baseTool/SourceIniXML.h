#pragma once

#include "StructData.h"

class SourceIniXML
{
public:
	//static SourceIniXML* instance();
	static SourceIniXML& instance()
	{
		static SourceIniXML m_pInstance;
		return m_pInstance;
	}
	void release();
	void ReadXml();
	void WriteXml();

private:
	SourceIniXML();

public:
	QList<SourceIniData> m_pSourceIniList;
	bool m_bIsExist = false;

private:
	static SourceIniXML* m_pInstance;
	QString m_pXmlPath;
};
