#include <engine_core/Application.hpp>
#include <GLFW/glfw3.h>
#include <iostream>

namespace EngineCore {
    Application::Application() {
    }

    int Application::start(unsigned int window_width, unsigned int window_height, const char *window_title)
    {
        if (!glfwInit()) {
            std::cerr << "Failed to initialize GLFW" << std::endl;
            return -1;
        }

        GLFWwindow* window = glfwCreateWindow(window_width, window_height, window_title, nullptr, nullptr);
        if (!window) {
            std::cerr << "Failed to create GLFW window" << std::endl;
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
    }
}

