#include "CHttpRequestController.h"

CHttpRequestController::CHttpRequestController(QObject* parent)
	: QObject(parent)
{
	
}

CHttpRequestController::~CHttpRequestController()
{

}

static size_t OnWriteData(char* ptr, size_t size, size_t nmemb, string& str)
{
	size_t total = size * nmemb;
	if (total)
		str.append(ptr, total);

	return total;
}

void CHttpRequestController::PostLoginTask(const CLoginRequest& LoginRequest)
{
	CURL* curl;
	CURLcode curCode;
	char error[CURL_ERROR_SIZE];
	std::string strResponse;
	curl = curl_easy_init();
	if (curl) {
		curl_easy_setopt(curl, CURLOPT_CUSTOMREQUEST, LoginRequest.m_customRequest);
		curl_easy_setopt(curl, CURLOPT_URL, LoginRequest.m_url);
		curl_easy_setopt(curl, CURLOPT_FOLLOWLOCATION, 1L);
		curl_easy_setopt(curl, CURLOPT_DEFAULT_PROTOCOL, LoginRequest.m_protocol);
		struct curl_slist* headers = NULL;
		//headers = curl_slist_append(headers, LoginRequest.m_head);
		headers = curl_slist_append(headers, "Content-Type:application/json;charset=UTF-8");
		headers = curl_slist_append(headers, "Accept:application/json;charset=UTF-8");
		curl_easy_setopt(curl, CURLOPT_HTTPHEADER, headers);

		/*std::string strResult = "";
		strResult.append(GetJsonObject("logInType", "2"));
		strResult.append(",");
		strResult.append(GetJsonObject("userAccount", "15513878568"));
		strResult.append(",");
		strResult.append(GetJsonObject("password", "9cc4f6c347f780b5de8457962878c927"));
		strResult.append(",");
		strResult.append(GetJsonObject("deviceType", "1"));
		strResult.append(",");
		strResult.append(GetJsonObject("deviceName", "30-C9-AB-A8-98-13"));
		strResult.append(",");
		strResult.append(GetJsonObject("deviceId", "30-C9-AB-A8-98-13"));
		strResult.append(",");
		strResult.append(GetJsonObject("loginChannel", "1"));*/

		/*json11::Json my_json = json11::Json::object{
			{"logInType","2"},
			{"userAccount" , "15513878568"},
			{"password" , "9cc4f6c347f780b5de8457962878c927"},
			{"deviceType" , "1"},
			{"deviceName" , "30-C9-AB-A8-98-13"},
			{"deviceId" , "30-C9-AB-A8-98-13"},
			{"loginChannel" , "1"}
		};*/
		std::map<std::string, json11::Json> mapObject;
		
		mapObject.insert(std::make_pair("logInType", CommonFunc::IntToString(LoginRequest.m_nLoginType)));

		mapObject.insert(std::make_pair("userAccount", LoginRequest.m_szAccountName));
		mapObject.insert(std::make_pair("password", LoginRequest.m_szPassword));
		mapObject.insert(std::make_pair("deviceType", "3"));
		mapObject.insert(std::make_pair("deviceName", LoginRequest.m_szBois));
		mapObject.insert(std::make_pair("deviceId", LoginRequest.m_szBois));
		mapObject.insert(std::make_pair("loginChannel", "1"));
		json11::Json jsonObject = json11::Json::object { mapObject };

		std::string jsonResult = jsonObject.dump();
		
		curl_easy_setopt(curl, CURLOPT_POSTFIELDS, jsonResult.c_str());
		curl_easy_setopt(curl, CURLOPT_READFUNCTION, NULL);
		curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, OnWriteData);
		curl_easy_setopt(curl, CURLOPT_WRITEDATA, &strResponse);
		curl_easy_setopt(curl, CURLOPT_ERRORBUFFER, error);
		curl_easy_setopt(curl, CURLOPT_NOSIGNAL, 1);
		curl_easy_setopt(curl, CURLOPT_CONNECTTIMEOUT, 6); // FIXME: extend the timeout for slow api
		curl_easy_setopt(curl, CURLOPT_TIMEOUT, 6); // FIXME: extend the timeout for slow api
		curCode = curl_easy_perform(curl);

		if (curCode != CURLE_OK) 
		{
			blog(LOG_WARNING,"Login request failed %s",error);
		}
		else 
		{
			if (!strResponse.empty())
			{
				Q_EMIT signalLoginResult(strResponse);
			}
		
		}
	}
	curl_easy_cleanup(curl);
}

void CHttpRequestController::PostUserInfoTask(const CUserInfoRequest& UserRequest)
{
	CURL* curl;
	CURLcode curCode;
	char error[CURL_ERROR_SIZE];
	std::string strResponse;
	curl = curl_easy_init();
	if (curl) {
		curl_easy_setopt(curl, CURLOPT_CUSTOMREQUEST, UserRequest.m_customRequest);
		curl_easy_setopt(curl, CURLOPT_URL, UserRequest.m_url);
		curl_easy_setopt(curl, CURLOPT_FOLLOWLOCATION, 1L);
		curl_easy_setopt(curl, CURLOPT_DEFAULT_PROTOCOL, UserRequest.m_protocol);
		struct curl_slist* headers = NULL;
		headers = curl_slist_append(headers, UserRequest.m_head);
		headers = curl_slist_append(headers, "Content-Type:application/json;charset=UTF-8");
		headers = curl_slist_append(headers, "Accept:application/json;charset=UTF-8");
		curl_easy_setopt(curl, CURLOPT_HTTPHEADER, headers);

		curl_easy_setopt(curl, CURLOPT_POSTFIELDS, NULL);
		curl_easy_setopt(curl, CURLOPT_READFUNCTION, NULL);
		curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, OnWriteData);
		curl_easy_setopt(curl, CURLOPT_WRITEDATA, &strResponse);
		curl_easy_setopt(curl, CURLOPT_ERRORBUFFER, error);
		curl_easy_setopt(curl, CURLOPT_NOSIGNAL, 1);
		curl_easy_setopt(curl, CURLOPT_CONNECTTIMEOUT, 6); // FIXME: extend the timeout for slow api
		curl_easy_setopt(curl, CURLOPT_TIMEOUT, 6); // FIXME: extend the timeout for slow api
		curCode = curl_easy_perform(curl);

		if (curCode != CURLE_OK)
		{
			blog(LOG_WARNING, "The request to get user information failed %s", error);
		}
		else
		{
			if (!strResponse.empty())
			{
				Q_EMIT signalUserInfoResult(strResponse);
			}

		}
	}
	curl_easy_cleanup(curl);
}

void CHttpRequestController::PostStreamingTask(const CStreamingUrlRequest& UrlRequest)
{
	CURL* curl;
	CURLcode curCode;
	char error[CURL_ERROR_SIZE];
	std::string strResponse;
	curl = curl_easy_init();
	if (curl) {
		curl_easy_setopt(curl, CURLOPT_CUSTOMREQUEST, UrlRequest.m_customRequest);
		curl_easy_setopt(curl, CURLOPT_URL, UrlRequest.m_url);
		curl_easy_setopt(curl, CURLOPT_FOLLOWLOCATION, 1L);
		curl_easy_setopt(curl, CURLOPT_DEFAULT_PROTOCOL, UrlRequest.m_protocol);
		struct curl_slist* headers = NULL;
		//headers = curl_slist_append(headers, UrlRequest.m_head);
		headers = curl_slist_append(headers, "Content-Type:application/json;charset=UTF-8");
		headers = curl_slist_append(headers, "Accept:application/json;charset=UTF-8");
		curl_easy_setopt(curl, CURLOPT_HTTPHEADER, headers);

		std::map<std::string, json11::Json> mapObject;

		mapObject.insert(std::make_pair("m_app", UrlRequest.m_app));
		mapObject.insert(std::make_pair("m_anchortype", UrlRequest.m_anchortype));
		mapObject.insert(std::make_pair("m_deviceid", UrlRequest.m_deviceId));
		mapObject.insert(std::make_pair("m_msgId", UrlRequest.m_msgID));
		mapObject.insert(std::make_pair("m_userid", UrlRequest.m_userID));
		mapObject.insert(std::make_pair("m_regionstr", UrlRequest.m_regionStr));
		mapObject.insert(std::make_pair("m_citystr", UrlRequest.m_cityStr));
		mapObject.insert(std::make_pair("m_latitude", UrlRequest.m_latitude));
		mapObject.insert(std::make_pair("m_longitude", UrlRequest.m_longitude));
		json11::Json jsonObject = json11::Json::object{ mapObject };

		std::string jsonResult = jsonObject.dump();

		curl_easy_setopt(curl, CURLOPT_POSTFIELDS, jsonResult.c_str());
		curl_easy_setopt(curl, CURLOPT_READFUNCTION, NULL);
		curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, OnWriteData);
		curl_easy_setopt(curl, CURLOPT_WRITEDATA, &strResponse);
		curl_easy_setopt(curl, CURLOPT_ERRORBUFFER, error);
		curl_easy_setopt(curl, CURLOPT_NOSIGNAL, 1);
		curl_easy_setopt(curl, CURLOPT_CONNECTTIMEOUT, 6); // FIXME: extend the timeout for slow api
		curl_easy_setopt(curl, CURLOPT_TIMEOUT, 6); // FIXME: extend the timeout for slow api
		curCode = curl_easy_perform(curl);

		if (curCode != CURLE_OK)
		{
			blog(LOG_WARNING, ("Streaming address request failed %s"), error);
			Q_EMIT signalOpenLiveResult("");
		}
		else
		{
			if (!strResponse.empty())
			{
				Q_EMIT signalOpenLiveResult(strResponse);
			}
		}
	}
	curl_easy_cleanup(curl);
}

void CHttpRequestController::PostCloseLiveTask(const CCloseLiveRequest& CloseRequest)
{
	CURL* curl;
	CURLcode curCode;
	char error[CURL_ERROR_SIZE];
	std::string strResponse;
	curl = curl_easy_init();
	if (curl) {
		curl_easy_setopt(curl, CURLOPT_CUSTOMREQUEST, CloseRequest.m_customRequest);
		curl_easy_setopt(curl, CURLOPT_URL, CloseRequest.m_url);
		curl_easy_setopt(curl, CURLOPT_FOLLOWLOCATION, 1L);
		curl_easy_setopt(curl, CURLOPT_DEFAULT_PROTOCOL, CloseRequest.m_protocol);
		struct curl_slist* headers = NULL;
		//headers = curl_slist_append(headers, UrlRequest.m_head);
		headers = curl_slist_append(headers, "Content-Type:application/json;charset=UTF-8");
		headers = curl_slist_append(headers, "Accept:application/json;charset=UTF-8");
		curl_easy_setopt(curl, CURLOPT_HTTPHEADER, headers);

		std::map<std::string, json11::Json> mapObject;
		mapObject.insert(std::make_pair("m_userid", CloseRequest.m_userID));
		json11::Json jsonObject = json11::Json::object{ mapObject };

		std::string jsonResult = jsonObject.dump();

		curl_easy_setopt(curl, CURLOPT_POSTFIELDS, jsonResult.c_str());
		curl_easy_setopt(curl, CURLOPT_READFUNCTION, NULL);
		curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, OnWriteData);
		curl_easy_setopt(curl, CURLOPT_WRITEDATA, &strResponse);
		curl_easy_setopt(curl, CURLOPT_ERRORBUFFER, error);
		curl_easy_setopt(curl, CURLOPT_NOSIGNAL, 1);
		curl_easy_setopt(curl, CURLOPT_CONNECTTIMEOUT, 6); // FIXME: extend the timeout for slow api
		curl_easy_setopt(curl, CURLOPT_TIMEOUT, 6); // FIXME: extend the timeout for slow api
		curCode = curl_easy_perform(curl);

		if (curCode != CURLE_OK)
		{
			blog(LOG_WARNING, ("Failed to close the broadcast request %s"), error);
		}
		else
		{
			if (!strResponse.empty())
			{
				Q_EMIT signalCloseLiveResult(strResponse);
			}

		}
	}
	curl_easy_cleanup(curl);
}