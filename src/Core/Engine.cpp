#include "Engine.h"
#include "..\Render/Render.h"
int EngineCore::engineCycle()
{
    VulkanRender VkR;

    VkR.RenderRUN();

    return 0;
}