#include "vulkann.h"
#include <stdexcept>
#include <iostream>
void VulkanRender::vulkanini()
{
    vkb::InstanceBuilder builder;
    auto instance_RET = builder.set_app_name("LTEG.exe")
                            .request_validation_layers()
                            .use_default_debug_messenger()
                            .build();
    if (!instance_RET)
    {
        std::cout << "Instance don't build" << '\n';
    }
}