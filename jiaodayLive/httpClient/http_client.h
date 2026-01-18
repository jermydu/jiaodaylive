#ifndef _HTTP_CLIENT_HPP_
#define _HTTP_CLIENT_HPP_
/***********************************************************************************
*							File: http_client.h
*
* Copyright(C): 深圳国星视界科技有限公司
*
* Author: dujinwei
*
* Date: 2021-08-13
*
* Description: 基于curl 对 http POST GET 请求的封装 json 拼接封装
***********************************************************************************/

#include <string>
#include <vector>
#include <unordered_map>
#include <sstream>      // std::stringstream
#include "curl/curl.h"
#include "json11\json11.hpp"
#include "md5.h"
#include "CommonFunc.h"

 
class HttpClient
{
public:
	HttpClient();
	virtual ~HttpClient();
 
public:

	
	/**
	* @brief HTTP POST请求
	* @param strUrl 输入参数,请求的Url地址
	* @param mapPost 输入参数,key value 格式
	* @param strResponse 输出参数,返回的内容
	* @return 返回是否Post成功
	*/
	int Post(const std::string& strUrl, const std::unordered_map<std::string,std::string>& mapPost, std::string& strResponse);
 
	/**
	* @brief HTTP POST请求
	* @param strUrl 输入参数,请求的Url地址
	* @param strPost 输入参数,使用如下格式para1=val1&para2=val2&…
	* @param strResponse 输出参数,返回的内容
	* @return 返回是否Post成功
	*/
	int Post(const std::string& strUrl, const std::string& strPost, std::string& strResponse);

	/**
	* @brief HTTP POST请求
	* @param strUrl 输入参数,请求的Url地址
	* @param strPost 输入参数,使用如下格式para1=val1&para2=val2&…
	* @param headers 报文头，比如 Content-Type:application/json
	* @param strResponse 输出参数,返回的内容
	* @return 返回是否Post成功
	*/
	int Post(const std::string& strUrl, const std::string& strPost, std::vector<std::string>& headers, std::string& strResponse);
 
	/**
	* @brief HTTP GET请求
	* @param strUrl 输入参数,请求的Url地址
	* @param strResponse 输出参数,返回的内容
	* @return 返回是否Post成功
	*/
	int Get(const std::string& strUrl, std::string& strResponse);
 
	/**
	* @brief HTTPS POST请求,无证书版本
	* @param strUrl 输入参数,请求的Url地址
	* @param strPost 输入参数,使用如下格式para1=val1&para2=val2&…
	* @param strResponse 输出参数,返回的内容
	* @param pCaPath 输入参数,为CA证书的路径.如果输入为NULL,则不验证服务器端证书的有效性.
	* @return 返回是否Post成功
	*/
	int Posts(const std::string& strUrl, const std::string& strPost, std::string& strResponse, const char* pCaPath = NULL);
 
	/**
	* @brief HTTPS GET请求,无证书版本
	* @param strUrl 输入参数,请求的Url地址
	* @param strResponse 输出参数,返回的内容
	* @param pCaPath 输入参数,为CA证书的路径.如果输入为NULL,则不验证服务器端证书的有效性.
	* @return 返回是否Post成功
	*/
	int Gets(const std::string& strUrl, std::string& strResponse, const char* pCaPath = NULL);
	

	/**
	* @brief: 拼接int类型
	* @param: sKey key
	* @param: iValue value
	* @return: 返回拼接好的字符串
	*/
	std::string getKeyValue(std::string sKey, int iValue);

	/**
	* @brief: 拼接float类型->json
	* @param: sKey key
	* @param: iValue value
	* @return: 返回拼接好的字符串
	*/
	std::string getKeyValue(std::string sKey, float fValue);

	/**
	* @brief: 拼接string类型->json
	* @param: sKey key
	* @param: iValue value
	* @return: 返回拼接好的字符串
	*/
	std::string getKeyValue(std::string sKey, std::string sValue);

	/**
	* @brief: 拼接object类型->json
	* @param: sKey key
	* @param: iValue value
	* @return: 返回拼接好的字符串
	*/
	std::string getKeyValueObject(std::string sKey, std::string sObject);

	/**
	* @brief: 拼接array类型->json
	* @param: sKey key
	* @param: iValue value
	* @return: 返回拼接好的字符串
	*/
	std::string getKeyValueArray(std::string sKey, std::string sArray);

	/**
	* @brief: 获得json序列化对象
	* @param: sKey key
	* @param: iValue value
	* @return: 返回拼接好的字符串
	*/
	std::string GetJsonObject(std::string sKey, std::string sValue);
};

#endif