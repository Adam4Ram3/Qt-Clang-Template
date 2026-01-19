# Qt 6 + Clang (MSVC ABI) + VSCode Template for Windows

这是一个为 Windows 平台打造的现代 C++ 开发模板。它结合了 **Qt 6.8**、**LLVM Clang** 编译器、**Ninja** 构建系统以及 **VSCode**，旨在提供轻量、高速且无需繁琐配置的开发体验。

> **特别针对**: 希望在 Windows 上使用 Clang 编译器 (clang-cl) 链接 MSVC 版本的 Qt 库，同时摆脱对 Visual Studio 庞大 IDE 依赖的开发者。

## ✨ 核心特性

* **⚡ 极速构建**: 默认使用 `Ninja` 生成器，编译速度远超 MSBuild。
* **🔧 纯 LLVM 工具链**: 
    * 编译器: `clang-cl` (兼容 MSVC 语法)
    * 链接器: `lld-link` (极速链接)
    * 打包工具: `llvm-mt` (解决了不依赖 MSVC `mt.exe` 的常见路径问题)
* **📦 开箱即用**: 通过 `CMakePresets.json` 封装了所有环境变量，**无需污染系统 PATH**。
* **💻 VSCode 集成**: 完美适配 VSCode CMake Tools 插件。

## 🛠️ 前置要求 (Prerequisites)

在使用此模板前，请确保你的 Windows 环境已安装：

1.  **Visual Studio Build Tools** (或 VS Community)
    * *必需组件*: "C++ 桌面开发" (我们需要微软的标准库 STL 和 CRT)。
2.  **LLVM (Clang)**
    * 建议添加到系统 PATH。
3.  **Ninja**
    * 建议添加到系统 PATH。
4.  **Qt 6.8.3 (MSVC 2022 build)**
    * 本模板默认配置路径为: `D:/Qt/6.8.3`
    * *如果你安装在其他位置，请修改 `CMakePresets.json`。*

## 🚀 快速开始 (Quick Start)

### 1. 基于模板创建项目
点击 GitHub 仓库右上角的 **[Use this template]** 按钮，创建一个新的仓库。

### 2. 克隆到本地
```bash
git clone [https://github.com/你的用户名/你的新项目名.git](https://github.com/你的用户名/你的新项目名.git)