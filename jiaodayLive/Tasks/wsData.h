#pragma once

//服务器端跟客户端通讯的消息号
enum LMSG_ID
{
	MSG_ERROR_MSG = 0,					//错误消息

	//MSG_C_2_S_MSG = 1,					//客户端发给服务器
	//MSG_S_2_C_MSG = 2,					//服务器返回结果

	MSG_C_2_S_HEART = 3,				//心跳包
	MSG_S_2_C_HEART = 4,				//心跳包

	//MSG_C_2_S_RE_LOGIN = 10,			//客户端请求重连
	MSG_C_2_S_LOGIN = 11,				//客户端请求登录
	MSG_S_2_C_LOGIN = 12,				//服务器返回客户登录结果

	//MSG_S_2_C_ITEM_INFO = 13,			//返回玩家物品信息
	//MSG_S_2_C_HORSE_INFO = 14,			//跑马灯信息

	//MSG_C_2_S_CREATE_ROOM = 20,			//玩家请求创建房间
	//MSG_S_2_C_CREATE_ROOM = 21,			//玩家请求创建房间结果

	MSG_C_2_S_LEAVE_ROOM = 24,			//玩家请求退出房间
	MSG_S_2_C_LEAVE_ROOM = 25,			//玩家请求退出房间结果

	MSG_G_2_L_LOGIN = 400,							//gate登录logic		由LogicManager转发
	MSG_G_2_L_USER_MSG = 401,						//gate转发玩家消息到logic
	MSG_G_2_L_USER_OUT_MSG = 402,					//gate转发玩家退出消息到logic

	//450 - 499 LogicServer -> GateServer 
	MSG_L_2_G_USER_MSG = 450,						//logic转发玩家消息到gate
	MSG_L_2_G_USER_OUT_MSG = 451,					//logic转发玩家退出消息到gate
	MSG_L_2_G_MODIFY_USER_STATE = 452,				//修改玩家状态 gate to logic 

	MSG_L_2_LMG_LOGIN = 500,						//逻辑管理登陆
	MSG_L_2_LMG_MODIFY_USER_STATE = 501,			//修改玩家状态  logicmanager to logic

	MSG_LMG_2_L_USER_LOGIN = 552,					//玩家重新登陆

	MSG_G_2_LMG_LOGIN = 600,						//逻辑管理登陆
	MSG_LMG_2_G_SYNC_LOGIC = 650,					//同步逻辑信息

	MSG_S_2_S_SERVICE_INTERFACE,					//HTTP接口线程间消息传递

	MSG_L_2_LMG_BREATH = 900,//服务间心跳900+
	MSG_LMG_2_L_BREATH = 901,//服务间心跳

	MSG_L_2_G_BREATH = 902,//服务间心跳
	MSG_G_2_L_BREATH = 903,//服务间心跳

	MSG_LMG_2_G_BREATH = 908,//服务间心跳
	MSG_G_2_LMG_BREATH = 909,//服务间心跳

	MSG_DB_GET_USER_INFO,//数据库接口线程间消息传递
	MSG_DB_GET_USER_INFO_RET,//数据库接口线程间消息传递返回

	MSG_C_2_S_ANCHOR_LIVE_RQ,				//主播开播请求
	MSG_S_2_C_ANCHOR_LIVE_RS,				//主播开播回应

	MSG_LMG_2_L_ANCHOR_LIVE,//开播向RoomServer通知
	MSG_L_2_LMG_ANCHOR_LIVE,//开播RoomServer回应

	MSG_L_2_LMG_UPDATE_ROOM_INFO,//更新房间信息
	MSG_L_2_LMG_RECYLE_ROOMID,//回收房间

	MSG_C_2_S_JOIN_ROOM_RQ,				//用户加入直播间
	MSG_S_2_C_JOIN_ROOM_RS,				//用户加入直播间回应
	MSG_S_2_C_JOIN_ROOM_NOTIFY,			//用户加入直播间通知
	MSG_LMG_2_L_JOIN_ROOM,				//加入房间向roomserver通知

	MSG_C_2_S_CHAT_RQ,				//用户聊天
	MSG_S_2_C_CHAT_RS,				//用户聊天回应

	MSG_C_2_C_INPUT,				//测试客户端线程通讯

	MSG_C_2_S_ANCHOR_END_LIVE_RQ,				//主播结束直播请求
	MSG_S_2_C_ANCHOR_END_LIVE_RS,				//主播结束直播回应

	MSG_C_2_S_SET_ROOM_DATA,				//设置静态数据
	MSG_S_2_C_SET_ROOM_DATA,				//设置静态数据

	MSG_C_2_S_GET_ROOM_DATA,				//获取静态数据
	MSG_S_2_C_GET_ROOM_DATA,				//获取静态数据
	MSG_L_2_LMG_SET_ROOM_DATA,				//设置静态数据通知

	MSG_LMG_2_L_SET_STATIC_DATA,			//同步静态数据

	MSG_C_2_S_LIKE_ROOM,				//给直播间点赞
	MSG_S_2_C_LIKE_ROOM,				//给直播间点赞回应

	MSG_C_2_S_GIVE_GIFT,				//给直播间刷礼物
	MSG_S_2_C_GIVE_GIFT,				//给直播间刷礼物回应
	MSG_S_2_C_GIVE_GIFT_NOTIFY,				//给直播间刷礼物回应

	MSG_S_2_C_ROOM_INFO_NOTIFY,				//房间信息刷新
	MSG_C_2_S_GET_USER_LIST,				//获取观众列表
	MSG_S_2_C_GET_USER_LIST,				//获取观众信息列表

	MSG_LMG_2_L_UPDATE_PK_INFO,
	MSG_C_2_S_GET_USER_LIST1,				//获取用户信息列表
	MSG_S_2_C_GET_USER_LIST1,				//获取用户信息列表

	MSG_C_2_S_GET_ROOM_USER_INFO,//获取用户信息，包含该自己对该用户的相互关系
	MSG_S_2_C_GET_ROOM_USER_INFO,//获取用户信息，包含该自己对该用户的相互关系

	MSG_C_2_S_DEAL_USER,//权限用户，禁言或者踢出
	MSG_S_2_C_DEAL_USER,//权限用户，禁言或者踢出
	MSG_S_2_C_DEAL_NOTIFY,//权限用户，禁言或者踢出

	MSG_LMG_2_L_UPDATE_RANK_LIST,		//向RoomServer同步排行

	MSG_C_2_S_SET_ASPIRATIONS,				//直播间内设置心愿礼物
	MSG_S_2_C_SET_ASPIRATIONS,				//直播间内设置心愿礼物
	MSG_S_2_C_SET_ASPIRATIONS_NOTIFY,				//直播间内设置心愿礼物
	MSG_L_2_LMG_SET_ASPIRATIONS,

	MSG_DB_NULL_RETURN,						//不需要返回值，只进行SQL执行
	MSG_DB_GET_LAST_SPENDING,				//该值不再使用
	MSG_DB_GET_LAST_SPENDING_RET,			//该值不再使用

	MSG_S_2_C_ROOM_END_NOTIFY,//直播结束通知

	MSG_C_2_C_WEB_SOCKET_MSG,//测试客户端线程通讯相关
	MSG_S_2_S_REDIS_SUBSCRIBE,//redis订阅

	MSG_S_2_S_SEND_MSG,				//发送消息
	MSG_S_2_C_AUTHORISE_NOTIFY,		//被权限通知
	MSG_LMG_2_L_AUTHORISE,		//权限通知向roomserver发送
	MSG_LMG_2_L_SET_ROOM_DATA,//服务间同步直播间静态数据
	MSG_LMG_2_L_STOP_SERVER,//停服处理
	MSG_LMG_2_G_STOP_SERVER,//停服处理
	MSG_S_2_C_STOP_SERVER,//向客户端发送停服
	MSG_LMG_2_L_CHANGE_SERVER,//切服指令
	MSG_LMG_2_G_CHANGE_SERVER,//切服指令

	MSG_S_2_S_MQ_LISTEN,//MQ收到消息向主线程的通知
	MSG_LMG_2_L_GIFT_RSP,//MQ收到打赏消息向RoomServer的通知
	MSG_LMG_2_L_MODIFY_USER_INFO,//MQ收到修改用户信息向roomserver的通知

	MSG_LMG_2_L_ANCHOR_END_LIVE_RQ,				//主播结束直播请求
	MSG_LMG_2_L_LEAVE_ROOM,						//用户离开直播间向RoomServer发送
	MSG_LMG_2_L_GET_USER_MONEY,					//获取用户余额向RoomServer发送

	MSG_DB_USER_INOUT_ROOM,						//用户离开直播间的数据记录
	MSG_DB_USER_INOUT_ROOM_RET,	//用户离开直播间的数据记录返回
	MSG_DB_ROOM_CLOSE,//主播关闭直播间数据记录
	MSG_DB_ROOM_CLOSE_RET,//主播关闭直播间数据记录返回
	MSG_USERDATA_CHECK,//用户修改直播间信息时相关信息向易盾审核的http线程发送数据传递

	MSG_C_2_S_SET_ROOM_STATE,//设置本直播间状态
	MSG_S_2_C_SET_ROOM_STATE,//设置本直播间状态

	MSG_L_2_LMG_SET_ROOM_STATE,//设置本直播间状态向RoomManager同步
	MSG_LMG_2_L_ADD_FAKE_USER,//加入机器人向RoomServer同步

	MSG_LMG_2_L_STREAM_STATE,//流状态信息向RoomServer同步

	MSG_C_2_S_GET_ROOM_INFO,//主动获取自身所在直播间状态

	MSG_C_2_S_PACK_CLIENT_PROTOCOL_1,//主动获取自身所在直播间状态
	MSG_LMG_2_L_PACK_CLIENT_PROTOCOL_1,//主动获取自身所在直播间状态

	MSG_G_2_LMG_SWITCH_LEAVE,//告诉RoomManager，因为切服而离开

	MSG_S_2_C_STOP_SERVER_NOTIFY,//停服预先通知

	MSG_C_2_S_SEND_REDPACKET,				//发送红包
	MSG_S_2_C_SEND_REDPACKET,				//发送红包

	MSG_C_2_S_GET_REDPACKET,				//领取红包
	MSG_S_2_C_GET_REDPACKET,				//领取红包

	MSG_S_2_C_SENDBACK_REDPACKET_NOTIFY,				//退回剩余红包

	MSG_L_2_LMG_SEND_REDPACKET,				//发送红包
	MSG_L_2_LMG_GET_REDPACKET,				//领取红包
	MSG_L_2_LMG_SENDBACK_REDPACKET_NOTIFY,				//退回剩余红包

	MSG_C_2_S_SET_INTERACTION,			//设置连麦（音频、视频）
	MSG_S_2_C_SET_INTERACTION,			//设置连麦（音频、视频）

	MSG_C_2_S_UP_DOWN_INTERACTION,			//申请连麦（音频、视频）
	MSG_S_2_C_UP_DOWN_INTERACTION,			//申请连麦（音频、视频）
	MSG_S_2_C_UP_DOWN_INTERACTION_NOTIFY,	//向主播发送上下麦通知（音频、视频）

	MSG_C_2_S_PROC_INTERACTION,			//处理连麦申请（音频、视频）
	MSG_S_2_C_PROC_INTERACTION,			//处理连麦申请返回（音频、视频）
	MSG_S_2_C_PROC_INTERACTION_NOTIFY,	//向想上麦直播间用户发送主播处理上麦申请通知（音频、视频）

	MSG_C_2_S_KICK_INTERACTION,			//踢掉连麦人（音频、视频）
	MSG_S_2_C_KICK_INTERACTION,			//踢掉连麦人返回（音频、视频）
	MSG_S_2_C_KICK_INTERACTION_NOTIFY,	//向上麦直播间用户发送主播踢掉连麦人申请通知（音频、视频）

	MSG_L_2_LMG_UPDATE_PK_INFO,
	//MSG_S_2_C_ON_MY_ROOM,//我的直播间状态通知，尤其是关闭直播间完成后通知主播

	MSG_C_2_S_REDPACKET_INFO,				//红包信息
	MSG_S_2_C_REDPACKET_INFO,				//红包信息

	MSG_LMG_2_L_SET_ROOM_FANS_CLUB,//服务间同步直播间粉丝团
	MSG_LMG_2_L_SET_USER_EXPENSE_INFO,//服务间同步用户消费等级信息

	MSG_S_2_C_CHANGE_FANSCLUB_INFO, //服务端通知直播间用户粉丝团信息变更

	MSG_C_2_S_START_PK = 10001,				//主播开始PK邀请，10000以上的msg强制发给roommanager

	//主播每一个邀请开始PK的回应，如果对方不在线或者pk中，马上回应，如果对方正常直播中，等待对方确认回应，依据对方是否回应，可能有0个或者多个回应，
	//当主动邀请的主播收到的m_ret=0,m_roompkstatus=1时表示邀请成功
	MSG_S_2_C_START_PK,
	MSG_S_2_C_GET_PK_INVATE,		//主播接到PK邀请
	MSG_C_2_S_PROC_PK_INVATE,		//被邀请主播通知PK邀请处理结果
	MSG_S_2_C_PROC_PK_INVATE,		//被邀请主播通知PK邀请处理结果返回，当邀请的主播收到的m_ret=0,m_roompkstatus=1时表示邀请成功

	MSG_S_2_C_PK_STATUS,//当双方建立成功PK以及双方主播准备好PK画面通知房间玩家PK状态

	MSG_C_2_S_PK_READY,//当主播不想等待PK了，告诉服务器结束PK流程，或者主播准备好切换PK频道了，告诉服务器开始PK
	MSG_S_2_C_PK_READY,//当主播不想等待PK了，告诉服务器结束PK流程，或者主播准备好切换PK频道了，告诉服务器开始PK

	MSG_S_2_C_USER_ONLINE_INFO,//主播离线和上线通知
	MSG_S_2_C_GET_ROOM_INFO,//主播断线重连时获取房间信息

	MSG_C_2_S_GET_GIFT_LIST,				//获取礼物列表
	MSG_S_2_C_GET_GIFT_LIST,				//获取礼物列表回应

	MSG_C_2_S_PK_END,						//pk结束
	MSG_S_2_C_PK_END,						//pk结束回应

	MSG_C_2_S_GET_PK_LIST,					//获取pk的列表
	MSG_S_2_C_GET_PK_LIST,					//获取pk列表回应

	MSG_C_2_S_SEARCH_PK_USER,					//根据关键字搜索pk或者连线用户
	MSG_S_2_C_SEARCH_PK_USER,					//根据关键字搜索pk或者连线用户回应

	MSG_C_2_S_GET_RANK_LIST,//小时榜 获取直播间排行榜
	MSG_S_2_C_GET_RANK_LIST,//获取直播间排行榜

	MSG_C_2_S_GET_LINE_LIST,					//获取连线的列表
	MSG_S_2_C_GET_LINE_LIST,					//获取连线的列表回应

	MSG_C_2_S_START_LINE,				//主播开始连线邀请
	MSG_S_2_C_START_LINE,				//主播开始连线邀请

	//主播每一个邀请开始PK的回应，如果对方不在线或者pk中，马上回应，如果对方正常直播中，等待对方确认回应，依据对方是否回应，可能有0个或者多个回应，
	//当主动邀请的主播收到的m_ret=0,m_roompkstatus=1时表示邀请成功
	MSG_S_2_C_GET_LINE_INVATE,		//主播接到PK邀请
	MSG_C_2_S_PROC_LINE_INVATE,		//被邀请主播通知PK邀请处理结果
	MSG_S_2_C_PROC_LINE_INVATE,		//被邀请主播通知PK邀请处理结果返回，当邀请的主播收到的m_ret=0,m_roompkstatus=1时表示邀请成功
	MSG_S_2_C_LINE_INVATE_NOTIFY,	//其他连线主播收到连线通知

	MSG_C_2_S_INSTERST,				//关注直播间某人
	MSG_S_2_C_INSTERST,				//关注直播间某人

	MSG_C_2_S_GET_RANK_LIST1,//排行榜 获取直播间排行榜
	MSG_S_2_C_GET_RANK_LIST1,//获取直播间排行榜

	MSG_C_2_S_SUBMIT_PROBLEM,				//提交问题
	MSG_S_2_C_SUBMIT_PROBLEM,				//提交问题

	MSG_C_2_S_GET_LAST_SPENDING,				//获取用户上一场的贡献值
	MSG_S_2_C_GET_LAST_SPENDING,				//获取用户上一场的贡献值

	MSG_C_2_S_GET_OFFLINE_USERS_INFO,				//获取离线的用户的信息，比如管理员列表里面的人、消息列表里面的人
	MSG_S_2_C_GET_OFFLINE_USERS_INFO,				//获取离线的用户的信息，比如管理员列表里面的人、消息列表里面的人

	MSG_S_2_C_LINE_INVATES,				//告诉主播连线邀请人信息
	MSG_C_2_S_KICK_LINE_USER,			//踢掉连线的或者邀请的主播
	MSG_S_2_C_KICK_LINE_USER,			//踢掉连线的或者邀请的主播

	MSG_C_2_S_SET_UMENG_TOKEN,			//设置友盟token
	MSG_S_2_C_SET_UMENG_TOKEN,			//设置友盟token

	MSG_S_2_C_PK_INVATE_OTHER_END_NOTIFY,		//PK邀请后，被邀请方结束直播，通知邀请方

	MSG_C_2_S_GET_USER_MONEY,				//获取用户余额
	MSG_S_2_C_GET_USER_MONEY,				//获取用户余额

	MSG_C_2_S_GET_PB_INFO,//获取问题信息
	MSG_S_2_C_GET_PB_INFO,//获取问题信息

	MSG_C_2_S_SEND_MSG = 20001,				//发送消息
	MSG_S_2_C_SEND_MSG,				//发送消息返回

	MSG_S_2_C_MSG_NOTIFY,				//发送消息通知
	MSG_C_2_S_MSG_RECVED,				//告诉服务器消息已被收到

	MSG_C_2_S_GET_MSGS,				//获取消息列表
	MSG_S_2_C_GET_MSGS,				//获取消息列表

	MSG_C_2_S_SET_MSGS_READ,				//标记消息已读
	MSG_S_2_C_SET_MSGS_READ,				//标记消息已读

	MSG_C_2_S_DELETE_MSGS,				//删除消息
	MSG_S_2_C_DELETE_MSGS,				//删除消息
};


enum PK_TYPE
{
	PK_TYPE_FIND,		//查找
	PK_TYPE_RANDOM,		//随机
	PK_TYPE_FRIEND,		//好友
	PK_TYPE_RECOMMEND	//推荐

};

//WebSocket 数据基类
class WsData
{
public:
	WsData() {}
	virtual ~WsData() {}
public:
	long		m_uType;		//消息类型
	long        m_msgId;		//消息id
	long		m_nRetryTimes;	//超时重连
	char		m_uri[1024];
};

//登录直播间
class WsDataLoginRoom :public WsData
{
public:
	WsDataLoginRoom() {}
	virtual ~WsDataLoginRoom() {}
public:
	std::string	m_seed;		//用户登录返回的token
	long m_tourist;			//0
	std::string m_deviceid;//设备id
	std::string m_umengtoken;
};

//连麦PK
class WsDataInviter :public WsData
{
public:
	WsDataInviter(){}
	virtual ~WsDataInviter() {}
public:
	long		m_pkUserId;		//对面主播userid
	long		m_pkType;		//类型

};