#include "LTEG.h"
#include <vector>
#include <iostream>
#include <memory>
#include <thread>
#include <chrono>
void LTEG::generateChunk()
{
	auto chunkp = std::make_unique<Chunk>();
	std::size_t currC = chunks.size();
	chunkp->X = 0;
	chunkp->Y = 64;
	chunkp->Z = 0;
	std::cout << "Chunks " << chunks.size() << '\n';
	chunkp->X = currC * 16;
	chunkp->Z = currC * 16;
	std::cout << "Chunk Generate" << '\n';
	std::cout << "His Coordinate:" << '\n';
	std::cout << "X =  " << chunkp->X << '\n';
	std::cout << "Y =  " << chunkp->Y << '\n';
	std::cout << "Z =  " << chunkp->Z << '\n';
	chunks.push_back(std::move(chunkp));
	std::cout << "Chunks " << chunks.size() << '\n';
}
void LTEG::deleteChunk()
{
	if (chunks.size() > 5)
	{
		chunks.erase(chunks.begin());
	}
}

void LTEG::addObject()
{

	auto Obj = std::make_unique<Object>();
	Obj->size_X = 1;
	Obj->size_Y = 1;
	Obj->size_Z = 1;
	Obj->collectionObject.push_back(1);

	std::cout << "object create with ID: " << nextID << "\n";

	objs.push_back(std::move(Obj));
	id.push_back(nextID);

	nextID++;
}
void LTEG::cameraposition(float (&XYZ)[3], float &cameraX, float &cameraY, float &cameraZ, GLFWwindow *window)
{
	if (glfwGetKey(window, GLFW_KEY_W) == GLFW_PRESS)
	{
		cameraY += speed * deltaTime;
	}
	else if (glfwGetKey(window, GLFW_KEY_S) == GLFW_PRESS)
	{
		cameraY -= speed * deltaTime;
	}

	if (glfwGetKey(window, GLFW_KEY_A) == GLFW_PRESS)
	{
		cameraZ += speed * deltaTime;
	}
	else if (glfwGetKey(window, GLFW_KEY_D) == GLFW_PRESS)
	{
		cameraZ -= speed * deltaTime;
	}

	if (glfwGetKey(window, GLFW_KEY_J) == GLFW_PRESS)
	{
		cameraX += speed * deltaTime;
	}
	else if (glfwGetKey(window, GLFW_KEY_K) == GLFW_PRESS)
	{
		cameraX -= speed * deltaTime;
	}
}

int LTEG::engineCycle(GLFWwindow *window)
{
	if (!window)
	{
		return -1;
	}

	this->window = window;
	lastFrameTime = glfwGetTime();

	while (!glfwWindowShouldClose(window))
	{

		glfwPollEvents();

		double currentTime = glfwGetTime();
		deltaTime = static_cast<float>(currentTime - lastFrameTime);
		lastFrameTime = currentTime;

		if (deltaTime > 0.1f)
		{
			deltaTime = 0.1f;
		}

		cameraposition(cameraPos, c_X, c_Y, c_Z, window);

		bool fPressed = (glfwGetKey(window, GLFW_KEY_F) == GLFW_PRESS);
		if (fPressed && !prevFPressed)
		{
			generateChunk();
		}
		prevFPressed = fPressed;

		bool sPressed = (glfwGetKey(window, GLFW_KEY_S) == GLFW_PRESS);
		if (sPressed && !prevSPressed)
		{
			addObject();
		}
		prevSPressed = sPressed;

		bool ePressed = (glfwGetKey(window, GLFW_KEY_E) == GLFW_PRESS);
		if (ePressed && !prevEPressed)
		{
			deleteChunk();
		}
		prevEPressed = ePressed;

		bool qPressed = (glfwGetKey(window, GLFW_KEY_Q) == GLFW_PRESS);
		if (qPressed && !prevQPressed)
		{
			bool prevFPressed = false;
			bool prevSPressed = false;
			bool prevEPressed = false;
			bool prevQPressed = false;
			glfwSetWindowShouldClose(window, GLFW_TRUE);
		}
		prevQPressed = qPressed;

		glfwSwapBuffers(window);
	}

	return 0;
}