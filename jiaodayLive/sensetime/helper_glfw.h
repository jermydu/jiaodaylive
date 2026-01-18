#ifndef INCLUDE_HELPER_GLFW_H_
#define INCLUDE_HELPER_GLFW_H_

#include <sstream>
#include <string>
#include <map>
#include <vector>
#include <memory>
// windows下检查opengl环境， 一般情况下返回true，只有没有装显卡驱动的pc会返回false
#ifdef WIN32
static bool opengl_check() {
	char exe[] = "opengl_check.exe ";
	PROCESS_INFORMATION pi;
	STARTUPINFO si;
	memset(&pi, 0, sizeof(PROCESS_INFORMATION));
	memset(&si, 0, sizeof(STARTUPINFO));
	si.cb = sizeof(STARTUPINFO);
	si.dwFlags |= STARTF_USESTDHANDLES;	// STARTF_USESTDHANDLES is Required.
	si.dwFlags |= STARTF_USESHOWWINDOW;
	si.wShowWindow = SW_HIDE;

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

	char *cmd = new char[strlen(exe) + 1];
	strcpy(cmd, exe);
	BOOL bSuccess = CreateProcess(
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

	bool bResult = true;
	if (bSuccess) {
		DWORD               exitCode = 0;
		WaitForSingleObject(pi.hProcess, INFINITE);
		if (GetExitCodeProcess(pi.hProcess, &exitCode))
		{
			printf("Exit code = %d\n", exitCode);
		}
		else
		{
			printf("GetExitCodeProcess() failed: %ld\n", GetLastError());
		}

		// Close the write end of the pipe before reading from the read end of the pipe.
		if (!CloseHandle(hChildStdoutWr)) {
			printf("cannot close handle");
			bResult =  false;
		}

		if (exitCode != 0)
			bResult = false;
	}
	else {
		printf("CreateProcess failed or cannot find opengl_check.exe: %d\n", GetLastError());
		bResult = true;
	}

	CloseHandle(hChildStdoutRd);
	CloseHandle(pi.hProcess);
	CloseHandle(pi.hThread);
	return bResult;
}
// 对没有安装显卡的pc，使用mesaopengl， 模拟opengl环境。 大部分pc都不需要此函数
// MesaOpenGL function is called when OpenGL version is too low or there is no OpenGL on your PC.
// We put a MesaOpengl32.dll (opengl lib of mesa) in the external/libs/windows-x86(x86_64) folder,
// this dll will be used for OpenGL-related operations(e.g. glfwCreateWindow).
// Note that the dll is named MesaOpengl32.dll to distinguish it from opengl32.dll on your PC, and
// when it is used, this function will rename it to opengl32.dll.
// There is no need to copy MesaOpengl32.dll to bin folder, the setDllDirectory function has been
// used to set the DLL loading path.
inline void MesaOpenGL() {
	char work_path[_MAX_PATH] = { 0 };
	GetModuleFileName(NULL, (LPWSTR)work_path, _MAX_PATH);
	std::string str_work_path(work_path);
	str_work_path = str_work_path.substr(0, str_work_path.find_last_of('\\') + 1);
#ifdef _WIN64
	str_work_path = str_work_path + "..\\external\\libs\\windows-x86_64";
#else
	str_work_path = str_work_path + "..\\external\\libs\\windows-x86";
#endif
	SetDllDirectory((LPCWSTR)str_work_path.data());
	std::string rename_path = str_work_path + "\\MesaOpengl32.dll";
	str_work_path = str_work_path + "\\opengl32.dll";
	// judge opengl32.dll exist or not
	if (access(str_work_path.data(), 0) == -1) {
		// rename and SetDllDirectory are must, because glfw loadlibrary("opengl32.dll")
		if (rename(rename_path.data(), str_work_path.data()) != 0)
			throw "MESA OpenGL: fail to rename opengl32.dll!";
	}

	GLenum err = false;
	err = glfwInit();
	if (!err) {
		throw "MESA OpenGL: fail to init glfw";
	}

	// Create a offscream mode window and its OpenGL context

	// Make the window's context current

	//str_work_path = str_work_path + "\\opengl32.dll";
	//err = gl3wInitWithPath(str_work_path.data());
	//if (err != GL3W_OK) {
	//	fprintf(stderr, "gl3wInit error: %d\n", err);
	//	throw "MESA OpenGL: fail to init gl3w\n";
	//}
}
#endif
static void PrintglfwError(int id, const char* name) {
	printf("glfwerror %d %s\n", id, name);
}
inline  bool Initglfw() {
	bool err = false;
	try {
		glfwSetErrorCallback(PrintglfwError);
		#if WIN32
		if(!opengl_check() ) {  // 对于没安装显卡驱动的pc，会执行
				MesaOpenGL();
				return true;
		} else
		#endif
		{
			err = glfwInit();
			if (!err) {
				throw "OpenGL: fail to create window context!";
			}
		}
	} catch (std::exception &e){
		fprintf(stderr, "%s\n", e.what());
		return false;
	}
	catch (const char* e){
		fprintf(stderr, "%s\n", e);
		return false;
	}
	catch (...) {
		return false;
	}
	return true;
}
template <typename T>
bool StringTo(const std::string str, T& value) {
	std::istringstream iss(str);
	T tmp;
	iss >> tmp;
	if (iss.fail())
		return false;
	value = tmp;
	return true;
}
void PrintOpenglInfo() {
	const unsigned char* glVer = glGetString(GL_VERSION);
	const unsigned char* glslVer = glGetString(GL_SHADING_LANGUAGE_VERSION);
	float OpenglVersion = 0.f, GLSLVersion = 0.f;
	StringTo((char*)glVer, OpenglVersion);
	StringTo((char*)glslVer, GLSLVersion);

	fprintf(stdout, "Renderer: %s\n", glGetString(GL_RENDERER));
	fprintf(stdout, "OpenGL version supported %s\n", glGetString(GL_VERSION));
	fprintf(stdout, "OpenGLSL version supported %s\n", glGetString(GL_SHADING_LANGUAGE_VERSION));
	if (OpenglVersion <2.1f || GLSLVersion < 1.2f) {
		throw "OpenGL version is too old, we only support above opengl2.1 and glsl1.2.0";
	}
}
#endif // INCLUDE_HELPER_GLFW_H_
