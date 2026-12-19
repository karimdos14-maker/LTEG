@echo off
set GLSLC="D:\Vulkan_SDK\Bin\glslc.exe"

%GLSLC% shader.frag -o frag.spv
if errorlevel 1 exit /b 1

%GLSLC% shader.vert -o vert.spv
if errorlevel 1 exit /b 1
