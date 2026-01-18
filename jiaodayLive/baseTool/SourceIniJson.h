#pragma once
#include "StructData.h"

class SourceIniJson
{
public:
	//static SourceIniJson* instance();
	static SourceIniJson& instance()
	{
		static SourceIniJson m_pInstance;
		return m_pInstance;
	}
	void release();
	void Read();
	void Write();

private:
	SourceIniJson();

public:
	QList<TextSourceIniData> m_pSourceIniList;
	bool m_bIsExist = false;

private:
	static SourceIniJson* m_pInstance;
	QString m_pJsonPath;
};

