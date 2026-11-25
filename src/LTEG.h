#pragma once
#include <GLFW/glfw3.h>
#include <memory>
#include <vector>
class LTEG
{
private:
    struct Object
    {
        int size_X;
        int size_Y;
        int size_Z;
        int settingsObject[3];
        std::vector<int> collectionObject;
    };
    struct Chunk
    {
        std::size_t X;
        std::size_t Y;
        std::size_t Z;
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

    bool isPressed;

public:
    int engineCycle(GLFWwindow *window);
    void generateChunk();
    void deleteChunk();
    void addObject();
    void cameraposition(float (&XYZ)[3], float &cameraX, float &cameraY, float &cameraZ, GLFWwindow *window);
};
