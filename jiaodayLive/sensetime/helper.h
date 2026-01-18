#ifndef ST_MOBILE_INCLUDE_HELPER_H_
#define ST_MOBILE_INCLUDE_HELPER_H_
#include <iostream>
#include <string.h>
#include <mutex>

std::mutex mu;  //线程互斥对象 
const char* face_model = "M_SenseME_Face_Video_7.0.0.model";
const char* mouthocc_model = "M_SenseAR_Segment_MouthOcclusion_FastV1_1.1.2.model";
const char* hand_model = "M_SenseME_Hand_5.4.0.model";
const char* segment_model = "M_SenseME_Segment_4.12.8.model";
const char* body14_model = "M_SenseME_Body_5.5.6.model";
const char* body_contour_model = "M_SenseME_Body_Contour_77_1.2.2.model";
const char* face_extra_model = "M_SenseME_Face_Extra_5.23.4.model";
const char* face_extra_advanced = "M_SenseME_Face_Extra_Advanced_6.0.11.model";
const char* eyeball_model = "M_SenseME_Iris_2.0.0.model";
const char* ear_model = "M_SenseME_Ear_1.0.1.model";
const char* body4_model = "M_SenseME_Body_Four_1.0.0.model";
const char* body8_model = "body8.model";
const char* hair_model = "M_SenseME_Segment_Hair_1.3.4.model";
const char* skin_model = "M_SenseME_Segment_Skin_1.0.0.model";
const char* head_segment_model = "M_SenseME_Segment_Head_1.0.3.model";
const char* tongue_model = "M_SenseME_Tongue_1.0.0.model";
const char* face_mesh_model = "M_SenseME_3Dmesh_2.0.0.model";
const char* avatar_helper_model = "M_SenseME_Avatar_Help_2.2.0.model";
const char* avatar_model = "M_SenseME_Avatar_Core_2.0.0.model";
const char* gaze_model = "M_SenseME_GazeTracking_2.1.3.model";
const char* dynamic_gesture_model = "M_SenseME_Hand_Dynamic_Gesture_1.0.0.model";
const char* hand_skeleton_model = "M_SenseME_Hand_Skeleton_2d3d_1.0.0.model";
const char* multi_segment_model = "M_SenseME_Segment_Multiclass_1.0.0.model";
const char* attribute_model = "M_SenseME_Attribute_2.2.0.model";
const char* animal_model = "M_SenseME_CatFace_3.0.0.model";
const char* classify_model = "M_SenseME_Classify_3.4.10.model";
const char* verify_model = "M_SenseME_Verify_3.91.0.model";
const char* p_db_path = "M_SenseME_Classify_Table_1.0.7.db";
const char* p_custom_db_path = "M_SenseME_Classify_Custom_Table_1.0.7.db";
const char* upbody_model = "M_SenseME_Upper_Body_1.0.2.model";
const char* head_model = "M_SenseME_Segment_Head_1.0.3.model";

static std::string g_ModelDir = "../models/";
static std::string g_BeautifyDir = "../beautifys";
static std::string g_FilterDir = "../filters";
static std::string g_StickerDir = "../stickers";
static std::string g_MakeupDir = "../makeups";
static std::string g_VerifyDir = "../verifys";
static std::string g_ClassifyDir = "../classify";
static std::string g_StyleDir = "../styles";

typedef enum {
	PROCESS_TEXTURE = 0,
	PROCESS_BUFFER = 1,
	PROCESS_PICTURE = 2
} st_process_method;

static void print_help(char** argv) {
	fprintf(stdout, "Usage: %s [options]\n", argv[0]);
	fprintf(stdout, "Specific options :\n");
	fprintf(stdout, "    -p                   set Picture mode on, Video Mode is defaultly\n");
	fprintf(stdout, "    -b                   set show mirror show on, nomirror is defaultly\n");
	fprintf(stdout, "    -md ModelDirectory   set model directory, \"../models/\" is defaultly\n");
	fprintf(stdout, "    -i InputFileName     set input file name, null is defaultly(process camera)\n");
	fprintf(stdout, "    -o OutputFileName    set out file name, null is defaultly(no save)\n");
	fprintf(stdout, "    -threadnum           set num of thread, 1 is defaultly(only support preview, not support image & video)\n");
	fprintf(stdout, "    -h,--help            show this message\n");
	fprintf(stdout, "samples videomode: %s -i 1.mp4 -o out.mp4\n", argv[0]);
	fprintf(stdout, "samples picturemode: %s -p -i 1.jpg -o out.jpg\n", argv[0]);
	fprintf(stdout, "samples multi-thread: %s -threadnum 2\n", argv[0]);
}
static bool g_bMirror = false;
static bool g_PictureMode = false;
static std::string g_InputFile;
static std::string g_OutputFile;
static int g_LengthOfSightLine = 3;

static int find_argument(int argc, char** argv, const char* argument_name) {
	for (int i = 0; i < argc; ++i) {
		if (strcmp(argv[i], argument_name) == 0)
			return i;
	}
	return -1;
}

static bool ParseInput(int argc, char** argv) {
	if (find_argument(argc, argv, "-p") > 0)
		g_PictureMode = true;
	if (find_argument(argc, argv, "-b") > 0)
		g_bMirror = true;

	int fileIndex = find_argument(argc, argv, "-md");
	if (fileIndex > 0) {
		g_ModelDir = argv[fileIndex + 1] + std::string("/");
	}
	else {
		g_ModelDir = "../models/";
	}

	fileIndex = find_argument(argc, argv, "-i");
	if (fileIndex > 0)
		g_InputFile = argv[fileIndex + 1];

	if (g_PictureMode && g_InputFile.empty()) {
		fprintf(stderr, "input image is needed on PictureMode\n");
		return false;
	}

	fileIndex = find_argument(argc, argv, "-o");
	if (fileIndex > 0)
		g_OutputFile = argv[fileIndex + 1];
	return true;
}

#include <st_mobile_human_action.h>
#include "opencv2/opencv.hpp"
static bool OpenInputFile(cv::VideoCapture &capture, cv::VideoWriter& writer, cv::Mat& read_frame, unsigned int& create_config) {
	if (!g_PictureMode) {
		create_config |= ST_MOBILE_HUMAN_ACTION_DEFAULT_CONFIG_VIDEO;
		if (!g_InputFile.empty()) {
			capture.open(g_InputFile);
		}
		else {
			capture.open(0);         // open the camera
			// capture.set(CV_CAP_PROP_FRAME_WIDTH, 1280);
			// capture.set(CV_CAP_PROP_FRAME_HEIGHT, 720);
#ifdef opencv_ver_2
			capture.set(CV_CAP_PROP_FRAME_WIDTH, 640);
			capture.set(CV_CAP_PROP_FRAME_HEIGHT, 480);

			int camera_w = capture.get(CV_CAP_PROP_FRAME_WIDTH);
			int camera_h = capture.get(CV_CAP_PROP_FRAME_HEIGHT);
#else
			capture.set(CV_CAP_PROP_FRAME_WIDTH, 640);
			capture.set(CV_CAP_PROP_FRAME_HEIGHT, 480);

			int camera_w = capture.get(CV_CAP_PROP_FRAME_WIDTH);
			int camera_h = capture.get(CV_CAP_PROP_FRAME_HEIGHT);
#endif
			std::cout << "Camera Dimension: [" << camera_w << " X " << camera_h << "]\n";
			//			g_bMirror = true;        // front camera need mirror
		}
		if (!capture.isOpened()) {
			fprintf(stderr, "can not open %s!\n", g_InputFile.empty() ? "camera" : g_InputFile.c_str());
			return false;
		}
		if (!capture.read(read_frame)) {
			fprintf(stderr, "invalid input video %s\n", g_InputFile.empty() ? "camera" : g_InputFile.c_str());
			return false;
		}
		if (!g_OutputFile.empty()) {
#ifdef opencv_ver_2
			int w = capture.get(CV_CAP_PROP_FRAME_WIDTH);
			int h = capture.get(CV_CAP_PROP_FRAME_HEIGHT);
			int fps = capture.get(CV_CAP_PROP_FPS);
			if (fps == 0)
				fps = 25;
			writer = cv::VideoWriter(g_OutputFile, CV_FOURCC('M', 'J', 'P', 'G'), fps, cv::Size(w, h));
#else
			int w = capture.get(CV_CAP_PROP_FRAME_WIDTH);
			int h = capture.get(CV_CAP_PROP_FRAME_HEIGHT);
			int fps = capture.get(CV_CAP_PROP_FPS);
			if (fps == 0)
				fps = 25;
			writer = cv::VideoWriter(g_OutputFile, CV_FOURCC('M', 'J', 'P', 'G'), fps, cv::Size(w, h));
#endif
			if (!writer.isOpened())
				fprintf(stderr, "invalid output video name %s\n", g_OutputFile.c_str());
		}
	}
	else {
		create_config |= ST_MOBILE_HUMAN_ACTION_DEFAULT_CONFIG_IMAGE;
		read_frame = cv::imread(g_InputFile);
		if (read_frame.cols == 0) {
			fprintf(stderr, "invalid input image %s\n", g_InputFile.c_str());
			return false;
		}
	}
	return true;
}

static bool OpenThreadCam(cv::VideoCapture &capture, cv::VideoWriter &writer, int cam_id, std::string cam_name, std::string win_name, cv::Mat& read_frame, unsigned int& create_config) {
	mu.lock();
	if (!g_PictureMode) {
		create_config |= ST_MOBILE_HUMAN_ACTION_DEFAULT_CONFIG_VIDEO;
		if (!g_InputFile.empty()) {
			capture.open(g_InputFile);
			if (!capture.isOpened()) {
				fprintf(stderr, "can not open %s!\n", g_InputFile.c_str());
				mu.unlock();
				return false;
			}
		}
		else {
			if (cam_id >= 0)
			{
				capture.open(cam_id);
				if (!capture.isOpened())
				{
					fprintf(stderr, "failed to open camera %d\n", cam_id);
					mu.unlock();
					return false;
				}
			}
			else
			{
				capture.open(cam_name);
				if (!capture.isOpened())
				{
					fprintf(stderr, "failed to open camera %s\n", cam_name.c_str());
					mu.unlock(); 
					return false;
				}
			}

			int win_w = 640;
			int win_h = 480;
#ifdef opencv_ver_2
			capture.set(CV_CAP_PROP_FRAME_WIDTH, win_w);
			capture.set(CV_CAP_PROP_FRAME_HEIGHT, win_h);
			cv::namedWindow(win_name, CV_WINDOW_AUTOSIZE);

#else
			capture.set(CV_CAP_PROP_FRAME_WIDTH, win_w);
			capture.set(CV_CAP_PROP_FRAME_HEIGHT, win_h);
			cv::namedWindow(win_name, CV_WINDOW_AUTOSIZE);
#endif
		}
		if (!capture.read(read_frame)) {
			fprintf(stderr, "invalid input video %s\n", g_InputFile.empty() ? "camera" : g_InputFile.c_str());
			mu.unlock();
			return false;
		}

		if (!g_OutputFile.empty()) {
#ifdef opencv_ver_2
			int w = capture.get(CV_CAP_PROP_FRAME_WIDTH);
			int h = capture.get(CV_CAP_PROP_FRAME_HEIGHT);
			int fps = capture.get(CV_CAP_PROP_FPS);
			if (fps == 0)
				fps = 25;
			writer = cv::VideoWriter(g_OutputFile, CV_FOURCC('M', 'J', 'P', 'G'), fps, cv::Size(w, h));
#else
			int w = capture.get(CV_CAP_PROP_FRAME_WIDTH);
			int h = capture.get(CV_CAP_PROP_FRAME_HEIGHT);
			int fps = capture.get(CV_CAP_PROP_FPS);
			if (fps == 0)
				fps = 25;
			writer = cv::VideoWriter(g_OutputFile, CV_FOURCC('M', 'J', 'P', 'G'), fps, cv::Size(w, h));
#endif
			if (!writer.isOpened())
				fprintf(stderr, "invalid output video name %s\n", g_OutputFile.c_str());
		}
	}
	else {
		create_config |= ST_MOBILE_HUMAN_ACTION_DEFAULT_CONFIG_IMAGE;
		read_frame = cv::imread(g_InputFile);
		if (read_frame.cols == 0) {
			fprintf(stderr, "invalid input image %s\n", g_InputFile.c_str());
			mu.unlock(); 
			return false;
		}
	}
	mu.unlock();
	return true;
}

//#define DISABLE_TIMING 1
#ifndef DISABLE_TIMING
#include <ctime>
#include <cstdio>
#include <cstdlib>
#include <cmath>

#ifdef _MSC_VER
#define __TIC__() double __timing_start = clock()
#define __TOC__()                                                 \
	do {                                                      \
		double __timing_end = clock();            \
		fprintf(stdout, "TIME(ms): %lf\n",                \
			(__timing_end - __timing_start)   \
				/ CLOCKS_PER_SEC * 1000);         \
	} while (0)

static double getms() {
	return clock();
}

#else // _MSC_VER
#include <unistd.h>
#include <sys/time.h>

#define __TIC__()                                    \
	struct timeval __timing_start, __timing_end; \
	gettimeofday(&__timing_start, NULL);

#define __TOC__()                                                        \
	do {                                                             \
		gettimeofday(&__timing_end, NULL);                       \
		double __timing_gap = (__timing_end.tv_sec -     \
					       __timing_start.tv_sec) *  \
					      1000.0 +                     \
				      (__timing_end.tv_usec -    \
					       __timing_start.tv_usec) / \
					      1000.0;                    \
		fprintf(stdout, "TIME(ms): %lf\n", __timing_gap);        \
		} while (0)

inline double getms(){
	struct timeval time1;
	gettimeofday(&time1, NULL);
	return time1.tv_sec* 1000.0 + time1.tv_usec / 1000.0;
}

#endif // _MSC_VER

#include <chrono>
#define LOGTag(fmt, ...) { fprintf(stdout, fmt, ##__VA_ARGS__); }
#define __TICtag__(tag) auto time_##tag##_start = std::chrono::high_resolution_clock::now()
#define __TOCtag__(tag) auto time_##tag##_end = std::chrono::high_resolution_clock::now();\
        fprintf(stdout, "%s: %f\n", #tag, static_cast<float>(std::chrono::duration_cast<std::chrono::microseconds>(time_##tag##_end - time_##tag##_start).count()) / 1000.f)

static void calculateFPS()
{
	static int frame_count = 0;
	static float fps = 0;
	static auto t_current = std::chrono::high_resolution_clock::now();
	frame_count++;
	auto timer = std::chrono::high_resolution_clock::now();
	float cost = static_cast<float>(std::chrono::duration_cast<std::chrono::milliseconds>(timer - t_current).count());
	if (cost >= 1000) {
		t_current = timer;
		fps = (frame_count * 1000) / cost;
		frame_count = 0;
	}
	fprintf(stdout, "-------------------------------------\nfps: %f\n", fps);
}

#else // DISABLE_TIMING

#define __TIC__()
#define __TOC__()
#define LOGTag(fmt, ...)
#define __TICtag__(tag)
#define __TOCtag__(tag) 

static void calculateFPS()
{}

inline double getms() {
	return 0.;
}
#endif // DISABLE_TIMING

#ifdef _MSC_VER
#include <windows.h>
#include <io.h>
// 获取系统实际支持的指令集:
// 使用FMA/AVX参数依次运行runtime_check.exe, 若输出中包含"true", 则表示支持该指令集
static bool runtime_check(bool *fma, bool *avx) {
	if (!fma || !avx) {
		return false;
	}

	*fma = true;
	*avx = true;

	char exe[] = "runtime_check.exe ";

	bool is_exist = false;
	if (_access(exe, 0) == 0) {
		is_exist = true;
	}

	if (is_exist) {
		char arg[2][4] = { "FMA", "AVX" };
		PROCESS_INFORMATION pi;
		STARTUPINFO si;
		memset(&pi, 0, sizeof(PROCESS_INFORMATION));
		memset(&si, 0, sizeof(STARTUPINFO));
		si.cb = sizeof(STARTUPINFO);
		si.dwFlags |= STARTF_USESTDHANDLES;	// STARTF_USESTDHANDLES is Required.
		si.dwFlags |= STARTF_USESHOWWINDOW;
		si.wShowWindow = SW_HIDE;

		BOOL bSuccess;

		int i;
		for (i = 0; i < 2; i++) {
			SECURITY_ATTRIBUTES saAttr;
			saAttr.nLength = sizeof(SECURITY_ATTRIBUTES);
			saAttr.bInheritHandle = TRUE;
			saAttr.lpSecurityDescriptor = NULL;

			HANDLE hChildStdoutRd = NULL; // Read-side, used in calls to ReadFile() to get child's stdout output.
			HANDLE hChildStdoutWr = NULL; // Write-side, given to child process using si struct.

			// Create a pipe to get results from child's stdout.
			if (!CreatePipe(&hChildStdoutRd, &hChildStdoutWr, &saAttr, 0)) {
				printf("cannot create pipe\n");
				return false;
			}
			// Ensure the read handle to the pipe for STDOUT is not inherited.
			if (!SetHandleInformation(hChildStdoutRd, HANDLE_FLAG_INHERIT, 0)) {
				printf("Stdout SetHandleInformation");
				return false;
			}

			si.hStdOutput = hChildStdoutWr;		// Requires STARTF_USESTDHANDLES in dwFlags.
			si.hStdError = hChildStdoutWr;		// Requires STARTF_USESTDHANDLES in dwFlags.

			char *cmd = new char[strlen(exe) + strlen(arg[i]) + 1];
			strcpy(cmd, exe);
			strcat(cmd, arg[i]);
			bSuccess = CreateProcess(
				NULL,	// No module name (use command line)
				(LPWSTR)cmd,	// Command line
				NULL,	// Process handle not inheritable
				NULL,	// Thread handle not inheritable
				TRUE,	// Set handle inheritance to TRUE
				0,		// No creation flags
				NULL,	// Use parent's environment block
				NULL,	// Use parent's starting directory
				&si,	// Pointer to STARTUPINFO structure
				&pi);	// Pointer to PROCESS_INFORMATION structure

			delete[] cmd;

			if (bSuccess) {
				if (0 == i) *fma = false;
				if (1 == i) *avx = false;
				WaitForSingleObject(pi.hProcess, INFINITE);
				// Close the write end of the pipe before reading from the read end of the pipe.
				if (!CloseHandle(hChildStdoutWr)) {
					printf("cannot close handle");
					return false;
				}
				std::string strResult;
				// Read output from the child process.
				for (;;) {
					DWORD dwRead;
					char chBuf[64];
					// Read from pipe that is the standard output for child process.
					bSuccess = ReadFile(hChildStdoutRd, chBuf, 64, &dwRead, NULL);
					if (!bSuccess || 0 == dwRead) {
						break;
					}
					strResult += std::string(chBuf, dwRead);
				}
				if (strResult.length() > 0) {
					std::size_t pos = strResult.find(":");
					strResult = strResult.substr(pos + 2, 4);
					if (strResult == "true") {
						if (0 == i) *fma = true;
						if (1 == i) *avx = true;
					}
				}

				CloseHandle(hChildStdoutRd);
				CloseHandle(pi.hProcess);
				CloseHandle(pi.hThread);
			}
			else {
				printf("CreateProcess failed: %d\n", GetLastError());
				*fma = false;
				*avx = false;
				return false;
			}
		}

		if (bSuccess && (!(*fma) || !(*avx)))
			return false;
	}
	
	return true;
}
#endif // _MSC_VER

#include <fstream>
#include <string>
#include <st_mobile_license.h>
#define MAX_LEN 100.0f
#define WIN(name, value, func) { \
	cv::createTrackbar(name, wnd_name, &value, MAX_LEN, func); \
	func(value, NULL); }
#define WIN2(name, value, func) { \
	cv::createTrackbar(name, wnd_name2, &value, MAX_LEN, func); \
	func(value, NULL); }

static int check_license_online() {
	// generate and check active code
	char activate_buf[10000] = { 0 };
	int activate_buf_len = sizeof(activate_buf);
	const char* license_path = "license_online.lic";
	const char* activate_path = "activate_code.lic";
	std::ifstream in(activate_path);
	if (!in.eof()) {
		in >> activate_buf;
		in.close();
	}

	int ret = st_mobile_check_activecode(license_path, activate_buf, strlen(activate_buf));
	if (ret != ST_OK){
		printf("we will generate new activate_code %d\n", ret);
		ret = st_mobile_generate_activecode(license_path, activate_buf, &activate_buf_len);
		if (ret == ST_OK) {
			std::ofstream out(activate_path);
			out << activate_buf;
			out.close();
		}
		else{
			printf("fail to generate activate_code %d\n", ret);
			return -1;
		}
	}

	return 0;
}

static int check_license() {
#ifdef _MSC_VER
	// set to SSE mode when the system dose not support FMA or AVX instruction set
	bool fma = false, avx = false;
	if (!runtime_check(&fma, &avx) || !fma || !avx) {
		st_mobile_set_sse_only(true);
	}

	std::cout << "FMA: " << fma << " AVX: " << avx << std::endl;
#endif
	return check_license_online();
}

#define MIN(a,b)  ((a) > (b) ? (b) : (a))
#define MAX(a,b)  ((a) < (b) ? (b) : (a))

typedef struct _IntPoint_ {
	int x;
	int y;
} IntPoint;

/// @brief 绘制float点，去除因取整造成的106点显示抖动
/// @param[in] image 图片地址
/// @param[in] fmt 图片格式，支持ST_PIX_FMT_GRAY8，ST_PIX_FMT_BGR888，ST_PIX_FMT_BGRA8888和ST_PIX_FMT_RGBA8888
/// @param[in] width 图片宽度
/// @param[in] height 图片高度
/// @param[in] x 绘制点的x轴坐标
/// @param[in] y 绘制点的y轴坐标
/// @param[in] radius 绘制点的半径
/// @param[in] color 绘制点的RGB值
static void draw_float_point(unsigned char* image, st_pixel_format fmt, int width, int height,
	float x, float y, float radius, unsigned int color = 0x00ff00) {
	// calculate interpolation region
	const int region_expansion = 2;
	int x_left = round(x - radius) - region_expansion;
	int x_right = round(x + radius) + region_expansion;
	int y_top = round(y - radius) - region_expansion;
	int y_bottom = round(y + radius) + region_expansion;

	// the interpolation region must be in the image
	x_left = MIN(MAX(x_left, 0), width - 1);
	x_right = MIN(MAX(x_right, 0), width - 1);
	y_top = MIN(MAX(y_top, 0), height - 1);
	y_bottom = MIN(MAX(y_bottom, 0), height - 1);

	const int num_region_points = (x_right - x_left + 1) * (y_bottom - y_top + 1);
	IntPoint *points = (IntPoint*)malloc(sizeof(IntPoint) * num_region_points);
	float *ratios = (float*)malloc(sizeof(float) * num_region_points);

	int num_points = 0;
	for (int i = x_left; i <= x_right; i++) {
		for (int j = y_top; j <= y_bottom; j++) {
			float dx = i - x;
			float dy = j - y;
			float dis = sqrt(dx * dx + dy * dy);
			if (dis < radius + 0.5f) {
				points[num_points].x = i;
				points[num_points].y = j;
				ratios[num_points] = MIN(radius + 0.5f - dis, 1.0f);
				num_points++;
			}
		}
	}

	int pixel_size = 1;
	switch (fmt) {
	case ST_PIX_FMT_GRAY8:
		pixel_size = 1;
		break;
	case ST_PIX_FMT_BGR888:
		pixel_size = 3;
		break;
	case ST_PIX_FMT_BGRA8888:
		pixel_size = 4;
		break;
	default: break;
	}

	unsigned char *color_byte = (unsigned char *)(&color);
	for (int i = 0; i < num_points; i++) {
		unsigned char* pixel = image + (points[i].x + points[i].y * width) * pixel_size;
		if (1 == pixel_size) {
			pixel[0] = 0xff * ratios[i] + pixel[0] * (1.0f - ratios[i]);
		}
		else {
			pixel[0] = color_byte[0] * ratios[i] + pixel[0] * (1.0f - ratios[i]);
			pixel[1] = color_byte[1] * ratios[i] + pixel[1] * (1.0f - ratios[i]);
			pixel[2] = color_byte[2] * ratios[i] + pixel[2] * (1.0f - ratios[i]);
		}
	}

	free(points);
	free(ratios);
}
#include <string>
#include <vector>
#ifdef _MSC_VER
#include<io.h>
#include <direct.h> 
#else
#include<unistd.h>  
#include <sys/types.h>  
#include <sys/stat.h> 
#include <dirent.h>
#endif

inline void DfsFolder(const std::string& DirPath, const std::string& suffix, std::vector<std::string>&  files)
{
#ifdef _MSC_VER
	_finddata_t file_info;
	std::string current_path = DirPath + "/*.*";
	intptr_t handle = _findfirst(current_path.c_str(), &file_info);
	if (-1 == handle) {
		return;
	}

	do {
		std::string tmpName = file_info.name;
		if (tmpName.find(".") == 0)
			continue;
		std::string FullPath = DirPath + "/" + tmpName;
		if (file_info.attrib == _A_SUBDIR) {
			DfsFolder(FullPath, suffix, files);
		}
		else if (tmpName.find(suffix) != std::string::npos) {
			files.push_back(FullPath);
		}
	} while (!_findnext(handle, &file_info));
	_findclose(handle);
#else
	DIR *d = opendir(DirPath.c_str());
	if (!d) {
		printf("cannot match the path ??? %s\n", DirPath.c_str());
		return;
	}

	struct dirent *file;
	struct stat sb;
	while ((file = readdir(d)) != NULL)
	{
		std::string tmpName = file->d_name;
		if (tmpName.find(".") == 0)
			continue;
		std::string FullPath = DirPath + "/" + tmpName;
		if (stat(FullPath.c_str(), &sb) >= 0 && S_ISDIR(sb.st_mode))
		{
			DfsFolder(FullPath, suffix, files);
		}
		else if (tmpName.find(suffix) != std::string::npos){
			files.push_back(FullPath);
		}
	}
	closedir(d);
#endif
}

#ifdef opencv_ver_2

#ifdef _MSC_VER
#include "DbgHelp.h"

// provide mini dump generator on Windows.
inline int GenerateMiniDump(PEXCEPTION_POINTERS pExceptionPointers)
{
    // 定义函数指针
    typedef BOOL(WINAPI * MiniDumpWriteDumpT)(
        HANDLE,
        DWORD,
        HANDLE,
        MINIDUMP_TYPE,
        PMINIDUMP_EXCEPTION_INFORMATION,
        PMINIDUMP_USER_STREAM_INFORMATION,
        PMINIDUMP_CALLBACK_INFORMATION
        );
    // 从 "DbgHelp.dll" 库中获取 "MiniDumpWriteDump" 函数
    MiniDumpWriteDumpT pfnMiniDumpWriteDump = NULL;
    HMODULE hDbgHelp = LoadLibrary(TEXT("DbgHelp.dll"));
    if (NULL == hDbgHelp)
    {
        return EXCEPTION_CONTINUE_EXECUTION;
    }
    pfnMiniDumpWriteDump = (MiniDumpWriteDumpT)GetProcAddress(hDbgHelp, "MiniDumpWriteDump");

    if (NULL == pfnMiniDumpWriteDump)
    {
        FreeLibrary(hDbgHelp);
        return EXCEPTION_CONTINUE_EXECUTION;
    }

    // 创建 dmp 文件件
    TCHAR szFileName[MAX_PATH] = {0};
    TCHAR* szVersion = TEXT("DumpDemo_v1.0");
    SYSTEMTIME stLocalTime;
    GetLocalTime(&stLocalTime);
    sprintf(szFileName, TEXT("%s-%04d%02d%02d-%02d%02d%02d.dmp"),
            szVersion, stLocalTime.wYear, stLocalTime.wMonth, stLocalTime.wDay,
            stLocalTime.wHour, stLocalTime.wMinute, stLocalTime.wSecond);

    HANDLE hDumpFile = CreateFile(szFileName, GENERIC_READ | GENERIC_WRITE,
                                  FILE_SHARE_WRITE | FILE_SHARE_READ, 0, CREATE_ALWAYS, 0, 0);

    if (INVALID_HANDLE_VALUE == hDumpFile)
    {
        FreeLibrary(hDbgHelp);
        return EXCEPTION_CONTINUE_EXECUTION;
    }

    // 写入 dmp 文件
    MINIDUMP_EXCEPTION_INFORMATION expParam;
    expParam.ThreadId = GetCurrentThreadId();
    expParam.ExceptionPointers = pExceptionPointers;
    expParam.ClientPointers = FALSE;
    pfnMiniDumpWriteDump(GetCurrentProcess(), GetCurrentProcessId(),
                         hDumpFile, MiniDumpWithDataSegs,
                         (pExceptionPointers ? &expParam : NULL), NULL, NULL);

    // 释放文件
    CloseHandle(hDumpFile);
    FreeLibrary(hDbgHelp);

    return EXCEPTION_EXECUTE_HANDLER;
}

inline LONG WINAPI ExceptionFilter(LPEXCEPTION_POINTERS lpExceptionInfo)
{
    // 这里做一些异常的过滤或提示
    if (IsDebuggerPresent())
    {
        return EXCEPTION_CONTINUE_SEARCH;
    }

    return GenerateMiniDump(lpExceptionInfo);
}
#endif // _MSC_VER

#define ParseKey(x) if ((char)x == '+') { \
	capture.set(CV_CAP_PROP_FRAME_WIDTH, 1280); \
	capture.set(CV_CAP_PROP_FRAME_HEIGHT, 720); \
} else if ((char)x == '-') { \
	capture.set(CV_CAP_PROP_FRAME_WIDTH, 640); \
	capture.set(CV_CAP_PROP_FRAME_HEIGHT, 480); \
	} else if (x == 27 || x == 'q') break;
#else
#define ParseKey(x) if ((char)x == '+') { \
	capture.set(cv::CAP_PROP_FRAME_WIDTH, 1280); \
	capture.set(cv::CAP_PROP_FRAME_HEIGHT, 720); \
} else if ((char)x == '-') { \
	capture.set(cv::CAP_PROP_FRAME_WIDTH, 640); \
	capture.set(cv::CAP_PROP_FRAME_HEIGHT, 480); \
	} else if (x == 27 || x == 'q') break;
#endif

#endif // ST_MOBILE_INCLUDE_HELPER_H_
