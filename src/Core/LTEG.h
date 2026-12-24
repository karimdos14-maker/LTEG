#pragma once
#include <GLFW/glfw3.h>
#include <memory>
#include <vector>
#include "../Render/Render.h"
class LTEG
{
private:
    bool prevFPressed = false;
    bool prevSPressed = false;
    bool prevEPressed = false;
    bool prevQPressed = false;
    float lastFrameTime = 0.0f;

    float deltaTime = 0.0f;
    float speed = 10.0f;
    struct Object
    {
        int size_X = 0;
        int size_Y = 0;
        int size_Z = 0;
        int settingsObject[3];
        std::vector<int> collectionObject;
    };
    struct Chunk
    {
        std::size_t X = 0;
        std::size_t Y = 64;
        std::size_t Z = 0;
    };
    std::vector<int> objarr;
    std::vector<int> id;
    int nextID = 1;
    std::vector<std::unique_ptr<Chunk>> chunks;
    std::vector<std::unique_ptr<Object>> objs;
    GLFWwindow *window;

    float c_X = 0.0f;
    float c_Y = 0.0f;
    float c_Z = 0.0f;
    float cameraPos[3] = {c_X, c_Y, c_Z};

    bool isPressed = false;

public:
    int engineCycle(GLFWwindow *window, VulkanRender &renderer);
    void generateChunk();
    void deleteChunk();
    void addObject();
    void cameraposition(float (&XYZ)[3], float &cameraX, float &cameraY, float &cameraZ, GLFWwindow *window);
};
