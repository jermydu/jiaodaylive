#ifndef __TEST_GLFW_CONTEXT_H__
#define __TEST_GLFW_CONTEXT_H__

#ifdef WIN32
#include "GL/gl3w.h"
#else
#include "GL/glew.h"
#endif

#include "GLFW/glfw3.h"
#include "helper_glfw.h"

class GlfwContext
{
public:
	GlfwContext() : mWindow(nullptr){};
	~GlfwContext(){ Destroy(); }

	bool CreateContext(){
		if (mWindow)
		{
			return true;
		}

		//int ret = GLFW_TRUE;
		//ret = glfwInit();
		//if (GLFW_TRUE != ret)
		//{
		//	std::cerr << "init GLFW failed.\n";
		//	return false;
		//}

		glfwWindowHint(GLFW_VISIBLE, GLFW_FALSE);
		mWindow = glfwCreateWindow(1, 1, "test_gl_context", NULL, NULL);
		if (!mWindow)
		{
			std::cerr << "Create window failed.\n";
			return false;
		}

		glfwMakeContextCurrent(mWindow);

#ifdef WIN32
		gl3wInit();
#else
		glewInit();
#endif

		return true;
	}

	bool MakeCurrent(){
		if (IsValid())
		{
			glfwMakeContextCurrent(mWindow);
			return true;
		}

		return false;
	}
	bool MakeEmpty(){
		glfwMakeContextCurrent(nullptr);
	}

	void Destroy(){
		if (IsValid())
		{
			glFlush(); // Somehow mac requires to put flush here, otherwise the sample would crash still...
			for (auto it = mTextures.begin(); it != mTextures.end(); ++it) {
				if (glIsTexture(it->first))
					glDeleteTextures(1, &it->first);
			}
			
			glfwDestroyWindow(mWindow);
			mWindow = nullptr;
		}
	}
	bool IsValid(){
		return mWindow != nullptr;
	}
	GLboolean BindTexture(unsigned char *buffer, int width, int height, GLuint& texId) {
		if (!glIsTexture(texId) || (mTextures.find(texId) == mTextures.end())) {
			glGenTextures(1, &texId);
			std::vector<int> tmp(2);
			tmp[0] = width;
			tmp[1] = height;
			mTextures[texId] = tmp;
		}
		int &OldW = mTextures[texId][0];
		int &OldH = mTextures[texId][1];
		if (!glIsTexture(texId) || (OldW != width) || (OldH != height)) {
			glActiveTexture(GL_TEXTURE0);
			glBindTexture(GL_TEXTURE_2D, texId);
			glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, width, height, 0, GL_RGBA,
				GL_UNSIGNED_BYTE, buffer);
			glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
			glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
			glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
			glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
			OldW = width;
			OldH = height;
		}
		else if (buffer) {
			glBindTexture(GL_TEXTURE_2D, texId);
			glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, width, height, GL_RGBA,
				GL_UNSIGNED_BYTE, buffer);
		}
		bool tmp = glIsTexture(texId);

		GLenum error = glGetError();
		if (error != GL_NO_ERROR) {
			printf("error : %d\n", error);
			//	result = RESULT_TEXTURE_ERR;
			error = GL_NO_ERROR;
			return false;
		}
		return true;
	}

private:
	GLFWwindow* mWindow;
	std::map<GLuint, std::vector<int> > mTextures;

};

#endif // __TEST_GLFW_CONTEXT_H__