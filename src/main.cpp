#include <GLFW/glfw3.h>
#include <iostream>
#include "LTEG.h"
#include <thread>
#include "vulkini/vulkann.h"
int main(int argc, char **argv)
{
    int width = 800;
    int height = 600;

    for (int i = 1; i < argc; i++)
    {
        std::string arg = argv[i];
        if (arg == "-width" && i + 1 < argc)
        {
            width = std::stoi(argv[i + 1]);
            i++;
        }
        if (arg == "-height" && i + 1 < argc)
        {
            height = std::stoi(argv[i + 1]);
            i++;
        }
    }
    LTEG lteg;
    VulkanRender vkr;
    vkr.vulkanrun();
    return 0;
}