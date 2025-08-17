#include "Application.h"
#include <iostream>

Application& Application::getInstance() {
    static Application instance;
    return instance;
}

Application::Application() : window(nullptr) {}

Application::~Application() {
    cleanup();
}

bool Application::init() {
    if (!glfwInit()) {
        return false;
    }

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    window = glfwCreateWindow(800, 600, "OpenGL App", NULL, NULL);
    if (!window) {
        glfwTerminate();
        return false;
    }

    glfwMakeContextCurrent(window);

    return true;
}

void Application::run() {
    if (!init()) return;

    while (!glfwWindowShouldClose(window)) {
        update();
        render();
        glfwSwapBuffers(window);
        glfwPollEvents();
    }
}

void Application::update() {
   
}

void Application::render() {
    glClear(GL_COLOR_BUFFER_BIT);
    
}

void Application::cleanup() {
    if (window) {
        glfwDestroyWindow(window);
        window = nullptr;
    }
    glfwTerminate();
}