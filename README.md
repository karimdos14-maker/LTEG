

<div align="center">
  <h1>🎮 LTEG (Low Tier Engine Game)</h1>
  <p>A custom, from-scratch C++ game engine built on  Vulkan.</p>
  
  <p>
    <img src="https://img.shields.io/badge/C%2B%2B-17%2F20-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white" alt="C++">
    <img src="https://img.shields.io/badge/API-Vulkan-333333?style=for-the-badge&logo=vulkan&logoColor=AC142D" alt="Vulkan">
    <img src="https://img.shields.io/badge/License-GPL-green?style=for-the-badge" alt="License">
    <img src="https://img.shields.io/badge/Status-In%20Development-orange?style=for-the-badge" alt="Status">
  </p>

  <img width="1919" height="1049" alt="LTEG Preview" src="https://github.com/user-attachments/assets/4703a64b-a934-4fbc-96a4-351f1baeb60b">
</div>

---

## 📖 Overview

                                      <img width="256" height="256" alt="LTEG" src="https://github.com/user-attachments/assets/e1619269-b304-40b0-9656-19c85eeefb60" />

**LTEG** is a custom game engine written in C++ designed to explore low-level graphics programming, rendering pipelines, and real-time game loop architecture. Built to support multiple backends including **Vulkan**, it provides a lightweight, highly customizable foundation for building games from the ground up.
<img width="1915" height="1079" alt="image" src="https://github.com/user-attachments/assets/18864eb9-bed2-4329-a667-b37098cbabf8" />


## ✨ Current Features

- **Window & Context Management:** Hardware-accelerated window initialization and context creation via GLFW.
- **Custom Engine Loop (`engineCycle`):** Dedicated tick and frame rendering architecture separated from platform initialization.

  **Modular Codebase:** Clean separation between core engine logic (`LTEG.h`) and graphics wrappers (`vulkann.h`).




## 🛠️ Tech Stack & Dependencies

- **Language:** C++
- **Graphics APIs:** Vulkan API
- **Windowing & Input:** [GLFW](https://www.glfw.org/)

## 🚀 Getting Started

### Prerequisites

Make sure you have a C++ compiler (MSVC, GCC, or Clang), CMake, and the appropriate SDKs (like the Vulkan SDK) configured on your system.

### Building & Running

1. **Clone the repository:**
   ```bash
   git clone [https://github.com/karimdos14-maker/LTEG.git]
   cd LTEG
   ```
