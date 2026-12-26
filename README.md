<div align="center">
  <h1>🎮 Pannocord Engine</h1>
  <p>A custom, from-scratch C++ game engine built on Vulkan.</p>  <p>
    <img src="https://img.shields.io/badge/C%2B%2B-17%2F20-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white" alt="C++">
    <img src="https://img.shields.io/badge/API-Vulkan-333333?style=for-the-badge&logo=vulkan&logoColor=AC142D" alt="Vulkan">
    <img src="https://img.shields.io/badge/License-GPL-green?style=for-the-badge" alt="License">
    <img src="https://img.shields.io/badge/Status-In%20Development-orange?style=for-the-badge" alt="Status">
  </p>  <img width="1919" height="1049" alt="Pannocord Engine Preview" src="https://github.com/user-attachments/assets/4703a64b-a934-4fbc-96a4-351f1baeb60b">
</div>---

Overview

Pannocord Engine is an experimental game engine developed from scratch using C++ and the Vulkan graphics API.

The project focuses on understanding low-level graphics programming, engine architecture, and modern rendering techniques.

Pannocord is currently in its early stages of development. Its primary goal is to gradually build a functional and modular game engine.

Technologies

- C++17/20 — Core programming language.
- Vulkan — Low-level graphics API.
- GLFW — Window and input management.
- CMake — Build system.

Current Features

- Vulkan instance and device initialization.
- Physical device selection.
- Swapchain creation.
- Image views.
- Graphics pipeline.
- Basic rendering.

---

Getting Started

Prerequisites

Before building Pannocord Engine, make sure you have:

- A C++17-compatible compiler.
- "CMake" (https://cmake.org/).
- "Vulkan SDK" (https://www.lunarg.com/vulkan-sdk/).
- "GLFW" (https://www.glfw.org/).

Building

Clone the repository:

git clone https://github.com/karimdos14-maker/Pannocord.git
cd Pannocord

Configure the project:

cmake -S . -B build

Build the project:

cmake --build build

Running

After a successful build, run the generated executable from the build directory.

---

Development Status

Pannocord Engine is actively developed and is not yet intended for production use.

Features, architecture, and APIs may change as development progresses.

---

License

This project is licensed under the GNU General Public License v3.0 (GPL-3.0).

See the "LICENSE" file for details.
