cmake_minimum_required(VERSION 3.16)
project(LTEG LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Vulkan REQUIRED)

set(GLFW_DIR "D:/glfw-3.5.1.bin.WIN64/glfw-3.5.1.bin.WIN64")

add_executable(LTEG
    main.cpp
    src/Core/Engine.cpp
    src/Render/Render.cpp
)


target_include_directories(LTEG PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
    src/Core
    "${GLFW_DIR}/include"
)

target_link_directories(LTEG PRIVATE
    "${GLFW_DIR}/lib-mingw-w64"
)

include(FetchContent)

FetchContent_Declare(
    glm
    GIT_REPOSITORY https://github.com/g-truc/glm.git
    GIT_TAG master
)
FetchContent_MakeAvailable(glm)

FetchContent_Declare(
    fetch_vk_bootstrap
    GIT_REPOSITORY https://github.com/charles-lunarg/vk-bootstrap
    GIT_TAG v1.4.311
)
FetchContent_MakeAvailable(fetch_vk_bootstrap)

target_link_libraries(LTEG PRIVATE
    Vulkan::Vulkan
    glfw3
    glm::glm
    vk-bootstrap::vk-bootstrap
)
