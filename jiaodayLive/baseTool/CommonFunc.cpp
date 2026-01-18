/***********************************************************************************
*								CommonFunc.cpp
*
* Copyright(C):	深圳国星视界科技有限公司
*
* Author:  dujinwei
*
* Date: 2021-08
*
* Description: 通用算法类
***********************************************************************************/
#include "CommonFunc.h"
#include "EnumData.h"
#include <sstream>
#include <QDebug>
#include "CPtr.h"
#include "msgpack.hpp"

int CommonFunc::getCurrentBitrateIndex(int vbitrate)
{
	int bitrateIndex = BITRATE_3000;

	switch (vbitrate)
	{
	case 800:
		bitrateIndex = BITRATE_800;
		break;
	case 1000:
		bitrateIndex = BITRATE_1000;
		break;
	case 1200:
		bitrateIndex = BITRATE_1200;
		break;
	case 1500:
		bitrateIndex = BITRATE_1500;
		break;
	case 2000:
		bitrateIndex = BITRATE_2000;
		break;
	case 3000:
		bitrateIndex = BITRATE_3000;
		break;
	case 4000:
		bitrateIndex = BITRATE_4000;
		break;
	default:
		break;
	}

	return bitrateIndex;
}

int CommonFunc::getCurrentBitrateByIndex(int index)
{
	int bitrate = 3000;

	switch (index)
	{
	case BITRATE_800:
		bitrate = 800;
		break;
	case BITRATE_1000:
		bitrate = 1000;
		break;
	case BITRATE_1200:
		bitrate = 1200;
		break;
	case BITRATE_1500:
		bitrate = 1500;
		break;
	case BITRATE_2000:
		bitrate = 2000;
		break;
	case BITRATE_3000:
		bitrate = 3000;
		break;
	case BITRATE_4000:
		bitrate = 4000;
		break;
	default:
		break;
	}

	return bitrate;
}

int CommonFunc::getFrameIntervalIndex(QString frameInterval)
{
	int index = FRAME_INTERVAL_30;

	if (frameInterval == "20")
	{
		index = FRAME_INTERVAL_20;
	}
	else if (frameInterval == "25 PAL")
	{
		index = FRAME_INTERVAL_25;
	}
	else if (frameInterval == "30")
	{
		index = FRAME_INTERVAL_30;
	}
	else if (frameInterval == "40")
	{
		index = FRAME_INTERVAL_40;
	}
	else if (frameInterval == "50 PAL")
	{
		index = FRAME_INTERVAL_50;
	}
	else if (frameInterval == "60")
	{
		index = FRAME_INTERVAL_60;
	}

	return index;
}

QString CommonFunc::getFrameIntervalByIndex(int index)
{
	QString frameInterval = "";

	switch (index)
	{
	case FRAME_INTERVAL_20:
		frameInterval = "20";
		break;
	case FRAME_INTERVAL_25:
		frameInterval = "25 PAL";
		break;
	case FRAME_INTERVAL_30:
		frameInterval = "30";
		break;
	case FRAME_INTERVAL_40:
		frameInterval = "40";
		break;
	case FRAME_INTERVAL_50:
		frameInterval = "50 PAL";
		break;
	case FRAME_INTERVAL_60:
		frameInterval = "60";
		break;
	default:
		break;
	}

	return frameInterval;
}

string CommonFunc::ResString(uint32_t cx, uint32_t cy)
{
	stringstream res;
	res << cx << "x" << cy;
	return res.str();
}

bool CommonFunc::ConvertResText(const char* res, uint32_t& cx, uint32_t& cy)
{
	BaseLexer lex;
	base_token token;

	lexer_start(lex, res);

	/* parse width */
	if (!lexer_getbasetoken(lex, &token, IGNORE_WHITESPACE))
		return false;
	if (token.type != BASETOKEN_DIGIT)
		return false;

	cx = std::stoul(token.text.array);

	/* parse 'x' */
	if (!lexer_getbasetoken(lex, &token, IGNORE_WHITESPACE))
		return false;
	if (strref_cmpi(&token.text, "x") != 0)
		return false;

	/* parse height */
	if (!lexer_getbasetoken(lex, &token, IGNORE_WHITESPACE))
		return false;
	if (token.type != BASETOKEN_DIGIT)
		return false;

	cy = std::stoul(token.text.array);

	/* shouldn't be any more tokens after this */
	if (lexer_getbasetoken(lex, &token, IGNORE_WHITESPACE))
		return false;

	return true;
}

int CommonFunc::getResolutionIndex(string resolution)
{
	int index = RESOLUTION_720P;

	if (resolution == "1280x720")
	{
		index = RESOLUTION_720P;
	}
	else if (resolution == "800x450")
	{
		index = RESOLUTION_450P;
	}
	else if (resolution == "640x360")
	{
		index = RESOLUTION_360P;
	}
	else if (resolution == "1920x1080")
	{
		index = RESOLUTION_1080P;
	}

	return index;
}

QString CommonFunc::getResolutionByIndex(int index)
{
	QString outputResolution = "1280x720";

	switch (index)
	{
	case RESOLUTION_720P:
		outputResolution = "1280x720";
		break;
	case RESOLUTION_450P:
		outputResolution = "800x450";
		break;
	case RESOLUTION_360P:
		outputResolution = "640x360";
		break;
	case RESOLUTION_1080P:
		outputResolution = "1920x1080";
		break;
	default:
		break;
	}

	return outputResolution;
}

int CommonFunc::getOutputEncoderIndex(QString outputEncoder)
{
	int index = ENCODER_CPU;

	if (outputEncoder == "x264")
	{
		index = ENCODER_CPU;
	}
	else if (outputEncoder == "nvenc")
	{
		index = ENCODER_GPU;
	}

	return index;
}

QString CommonFunc::getOutputEncoderByIndex(int index)
{
	QString outputEncoder = "x264";

	switch (index)
	{
	case ENCODER_CPU:
		outputEncoder = "x264";
		break;
	case ENCODER_GPU:
		outputEncoder = "nvenc";
		break;
	default:
		break;
	}

	return outputEncoder;
}

int CommonFunc::getAdOutputEncoderIndex(QString adOutputEncoder)
{
	int index = ENCODER_CPU;

	if (adOutputEncoder == "obs_x264")
	{
		index = ENCODER_CPU;
	}
	else if (adOutputEncoder == "ffmpeg_nvenc")
	{
		index = ENCODER_GPU;
	}

	return index;
}

QString CommonFunc::getAdOutputEocoderByIndex(int index)
{
	QString adOutputEncoder = "obs_x264";

	switch (index)
	{
	case ENCODER_CPU:
		adOutputEncoder = "obs_x264";
		break;
	case ENCODER_GPU:
		adOutputEncoder = "ffmpeg_nvenc";
		break;
	default:
		break;
	}

	return adOutputEncoder;
}

OBSData CommonFunc::GetDataFromJsonFile(const char* jsonFile)
{
	char fullPath[512];
	obs_data_t* data = nullptr;

	int ret = GetProfilePath(fullPath, sizeof(fullPath), jsonFile);
	if (ret > 0) {
		BPtr<char> jsonData = os_quick_read_utf8_file(fullPath);
		if (!!jsonData) {
			data = obs_data_create_from_json(jsonData);
		}
	}

	if (!data)
		data = obs_data_create();
	OBSData dataRet(data);
	obs_data_release(data);
	return dataRet;
}

int CommonFunc::getOutputBitrateIndex(QString outputBitrate)
{
	int index = OUTPUT_BITRATE_VBR;

	if (outputBitrate == "VBR")
	{
		index = OUTPUT_BITRATE_VBR;
	}
	else if (outputBitrate == "CBR")
	{
		index = OUTPUT_BITRATE_CBR;
	}

	return index;
}

QString CommonFunc::getAppAdapterName()
{
	QString adapterName;
	CPtr<IDXGIFactory1> factory;
	CPtr<IDXGIAdapter1> adapter;
	HRESULT hr;
	UINT i = 0;

	blog(LOG_INFO, "CommonFunc::getAppAdapterName:   Available Video Adapters: ");
	IID factoryIID = dxgiFactory2;

	hr = CreateDXGIFactory1(factoryIID, (void**)factory.Assign());
	if (FAILED(hr))
		return adapterName;

	hr = factory->EnumAdapters1(0, &adapter);
	if (FAILED(hr))
		return adapterName;

	DXGI_ADAPTER_DESC desc;
	char name[512] = "";

	hr = adapter->GetDesc(&desc);
	if (FAILED(hr))
		return adapterName;

	os_wcs_to_utf8(desc.Description, 0, name, sizeof(name));
	blog(LOG_INFO, "CommonFunc::getAppAdapterName:   %s", name);
	return QString::fromUtf8(name);
}

QString CommonFunc::getCurrAdapterName()
{
	IDXGIFactory1* pFactory;
	IDXGIAdapter1* pAdapter;

	QString adapterName;
	int iAdapterNum = 0;

	HRESULT hr = CreateDXGIFactory1(__uuidof(IDXGIFactory1), (void**)(&pFactory));
	if (FAILED(hr))
		return adapterName;

	blog(LOG_INFO, "CommonFunc::getCurrAdapterName:   Current Video Adapters: ");
	while (pFactory->EnumAdapters1(iAdapterNum++, &pAdapter) == S_OK) {
		DXGI_ADAPTER_DESC desc;
		char name[512] = "";

		hr = pAdapter->GetDesc(&desc);
		if (FAILED(hr))
			continue;

		/* ignore Microsoft's 'basic' renderer' */
		if (desc.VendorId == 0x1414 && desc.DeviceId == 0x8c)
			continue;

		os_wcs_to_utf8(desc.Description, 0, name, sizeof(name));
		blog(LOG_INFO, "CommonFunc::getCurrAdapterName:   Adapter %u: %s", iAdapterNum, name);

		bool isOk = false;
		IDXGIOutput* pOutput;
		UINT i = 0;
		while (pAdapter->EnumOutputs(i++, &pOutput) == S_OK) {
			DXGI_OUTPUT_DESC outputDesc;
			if (FAILED(pOutput->GetDesc(&outputDesc)))
				continue;

			RECT rect = outputDesc.DesktopCoordinates;
			blog(LOG_INFO, "CommonFunc::getCurrAdapterName:   output %u: "
				"pos={%d, %d}, "
				"size={%d, %d}, "
				"attached=%s",
				i,
				rect.left, rect.top,
				rect.right - rect.left, rect.bottom - rect.top,
				outputDesc.AttachedToDesktop ? "true" : "false");

			isOk = true;
		}

		if (isOk) {
			adapterName = QString::fromUtf8(name);
		}
	}

	return adapterName;
}

QString CommonFunc::getMediaNameByPath(QString path)
{
	QString name;
	QStringList list = path.split("/");
	if (list.size() > 0) {
		name = list[list.size() - 1];
	}

	return name;
}

QString CommonFunc::getTimeDurationByInt(int time)
{
	QString timeDuration = "00:00:00";

	int iHour = time / 1000 / 60 / 60;
	int iMinute = (time / 1000 / 60) % 60;
	int iSecond = (time / 1000) % 60 % 60;

	QString hour = (iHour > 9) ? QString::number(iHour) : QString("0%1").arg(iHour);
	QString minute = (iMinute > 9) ? QString::number(iMinute) : QString("0%1").arg(iMinute);
	QString second = (iSecond > 9) ? QString::number(iSecond) : QString("0%1").arg(iSecond);

	timeDuration = QString("%1:%2:%3").arg(hour).arg(minute).arg(second);

	return timeDuration;
}

QString CommonFunc::getUploadImgFormat(QString webUrl)
{
	QString imgFormat;

	QStringList list = webUrl.split("/");
	int length = list.size();
	if (length > 0)
		imgFormat = list.at(length - 1);

	return imgFormat;
}

std::string CommonFunc::IntToString(const int n)
{
	std::string str = "";
	stringstream stream;
	stream << n;
	stream >> str;

	return str;
}

std::string CommonFunc::getMd5String(const std::string str)
{
	MD5 md5(str);
	string result = md5.md5();
	return result;
}

std::string CommonFunc::getGuid()
{
#ifndef GUID_LEN 
#define GUID_LEN 64
#endif // !GUID_LEN 

	char buffer[GUID_LEN] = { 0 };
	GUID guid;
	std::string strGuid = "";

	if (CoCreateGuid(&guid))
	{
		return strGuid;
	}
	_snprintf(buffer, sizeof(buffer),
		"%08X-%04X-%04x-%02X%02X-%02X%02X%02X%02X%02X%02X",
		guid.Data1, guid.Data2, guid.Data3,
		guid.Data4[0], guid.Data4[1], guid.Data4[2],
		guid.Data4[3], guid.Data4[4], guid.Data4[5],
		guid.Data4[6], guid.Data4[7]);

	stringstream stream;
	stream << buffer;
	stream >> strGuid;

	return strGuid;
}

int CommonFunc::getBoisIDByCmd(char* lpszBaseBoard)
{
	const long MAX_COMMAND_SIZE = 10000; // 命令行输出缓冲大小	

	WCHAR szFetCmd[] = L"wmic csproduct get UUID"; // 获取BOIS命令行	
	const string strEnSearch = "UUID"; // 主板序列号的前导信息

	BOOL   bret = FALSE;
	HANDLE hReadPipe = NULL; //读取管道
	HANDLE hWritePipe = NULL; //写入管道	
	PROCESS_INFORMATION pi; //进程信息	
	memset(&pi, 0, sizeof(pi));
	STARTUPINFO	si;	//控制命令行窗口信息
	memset(&si, 0, sizeof(si));
	SECURITY_ATTRIBUTES sa; //安全属性
	memset(&sa, 0, sizeof(sa));

	char szBuffer[MAX_COMMAND_SIZE + 1] = { 0 }; // 放置命令行结果的输出缓冲区
	string	strBuffer;
	unsigned long count = 0;
	long ipos = 0;

	pi.hProcess = NULL;
	pi.hThread = NULL;
	si.cb = sizeof(STARTUPINFO);
	sa.nLength = sizeof(SECURITY_ATTRIBUTES);
	sa.lpSecurityDescriptor = NULL;
	sa.bInheritHandle = TRUE;

	//1.创建管道
	bret = CreatePipe(&hReadPipe, &hWritePipe, &sa, 0);
	if (!bret) {
		CloseHandle(hWritePipe);
		CloseHandle(hReadPipe);

		return 1;
	}

	//2.设置命令行窗口的信息为指定的读写管道
	GetStartupInfo(&si);
	si.hStdError = hWritePipe;
	si.hStdOutput = hWritePipe;
	si.wShowWindow = SW_HIDE; //隐藏命令行窗口
	si.dwFlags = STARTF_USESHOWWINDOW | STARTF_USESTDHANDLES;

	//3.创建获取命令行的进程
	bret = CreateProcess(NULL, szFetCmd, NULL, NULL, TRUE, 0, NULL, NULL, &si, &pi);
	if (!bret) {
		CloseHandle(hWritePipe);
		CloseHandle(hReadPipe);
		CloseHandle(pi.hProcess);
		CloseHandle(pi.hThread);

		return 2;
	}
	Sleep(500);
	//4.读取返回的数据
	WaitForSingleObject(pi.hProcess, 200);
	bret = ReadFile(hReadPipe, szBuffer, MAX_COMMAND_SIZE, &count, 0);
	if (!bret) {
		CloseHandle(hWritePipe);
		CloseHandle(hReadPipe);
		CloseHandle(pi.hProcess);
		CloseHandle(pi.hThread);

		return 3;
	}
	blog(LOG_INFO, "szBuffer:%s", szBuffer);
	//5.查找主板ID
	bret = FALSE;
	strBuffer = szBuffer;
	ipos = strBuffer.find(strEnSearch);

	if (ipos < 0) { // 没有找到
		CloseHandle(hWritePipe);
		CloseHandle(hReadPipe);
		CloseHandle(pi.hProcess);
		CloseHandle(pi.hThread);

		return 4;
	}
	else {
		strBuffer = strBuffer.substr(ipos + strEnSearch.length());
	}

	memset(szBuffer, 0x00, sizeof(szBuffer));
	strcpy_s(szBuffer, strBuffer.c_str());

	

	//去掉中间的空格 \r \n
	int j = 0;
	for (int i = 0; i < strlen(szBuffer); i++) {
		if (szBuffer[i] != ' ' && szBuffer[i] != '\n' && szBuffer[i] != '\r') {
			lpszBaseBoard[j] = szBuffer[i];
			j++;
		}
	}
	blog(LOG_INFO, "lpszBaseBoard:%s", lpszBaseBoard);
	CloseHandle(hWritePipe);
	CloseHandle(hReadPipe);
	CloseHandle(pi.hProcess);
	CloseHandle(pi.hThread);

	return 0;
}


std::string CommonFunc::unPackMsg(const std::string& msg)
{
	auto unpack = msgpack::unpack(msg.data(), msg.size());
	msgpack::object obj = unpack.get();
	std::stringstream sMsg;
	sMsg << obj;
	return sMsg.str();

}


