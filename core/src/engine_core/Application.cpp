#include <engine_core/Application.hpp>

#include <GLFW/glfw3.h>
#include <iostream>
#include <spdlog/spdlog.h>

namespace EngineCore {
    Application::Application() {
        spdlog::info("Application initialized");
    }

    int Application::start(unsigned int window_width, unsigned int window_height, const char *window_title)
    {
        if (!glfwInit()) {
            spdlog::error("Failed to initialize GLFW");
            return -1;
        }

        GLFWwindow* window = glfwCreateWindow(window_width, window_height, window_title, nullptr, nullptr);
        if (!window) {
            spdlog::error("Failed to create GLFW window");
            glfwTerminate();
            return -1;
        }
        glfwMakeContextCurrent(window);

        while (!glfwWindowShouldClose(window)) {
            onUpdate();

            glfwSwapBuffers(window);
            glfwPollEvents();
        }
        return 0;
    }

    Application::~Application() {
        spdlog::info("Application terminated");
        glfwTerminate();
    }
}

