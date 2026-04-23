# Pars-5G Sensor Management System

This repository contains the core memory management and sensor handling logic for the **Pars-5G** Intelligent Road Safety project. It demonstrates modern C++ practices including RAII, smart pointers, and modular architecture.

## 🚀 Features
- **Modern C++ Standard:** Built using C++14/17 features.
- **Smart Memory Management:** Utilizes `std::unique_ptr` to ensure zero memory leaks.
- **Modular Design:** Separated interface (`.h`) and implementation (`.cpp`) for scalability.

## 🛠 Prerequisites
- A C++ compiler supporting C++14 or higher (e.g., GCC, Clang, or MSVC).
- Git installed on your local machine.

## 🔨 Compilation
To compile the project, use the following command in your terminal:
```bash
g++ main.cpp Sensor.cpp -o Pars5G_App
.\Pars5G_App
