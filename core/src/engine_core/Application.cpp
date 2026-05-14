#include <engine_core/Application.hpp>

#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <engine_core/Log.hpp>
#include <iostream>

namespace EngineCore {
    Application::Application() {
        LOG_INFO("Application created");
    }

    int Application::start(unsigned int window_width, unsigned int window_height, const char *window_title)
    {
        if (!glfwInit()) {
            LOG_ERROR("Failed to initialize GLFW");
            return -1;
        }

        GLFWwindow* window = glfwCreateWindow(window_width, window_height, window_title, nullptr, nullptr);
        if (!window) {
            LOG_ERROR("Failed to create GLFW window");
            glfwTerminate();
            return -1;
        }
        glfwMakeContextCurrent(window);

        if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
            LOG_ERROR("Failed to initialize GLAD");
            glfwTerminate();
            return -1;
        }

        glClearColor(1.0f, 0.0f, 0.0f, 1.0f);
        while (!glfwWindowShouldClose(window)) {
            glClear(GL_COLOR_BUFFER_BIT);
            glfwSwapBuffers(window);
            glfwPollEvents();
            onUpdate();
        }
        return 0;
    }

    Application::~Application() {
        LOG_CRITICAL("Application is being destroyed");
        LOG_WARN("Application is shutting down");
        LOG_ERROR("Application encountered an error during shutdown");
        LOG_INFO("Shutting down application");
    }
}

