#include<iostream>
#include"glad/glad.h"
#include"GLFW/glfw3.h"
#include <stb/stb_image.h>
#include "Application.h"

int main() {
    Application::getInstance().run();
    return 0;
}
