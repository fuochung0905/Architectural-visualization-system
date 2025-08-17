#pragma once
#include <GLFW/glfw3.h>
class Application
{
public: 
	static Application& getInstance();
	void run();
	Application(const Application&) = delete;
	void operator=(const Application&) = delete;
private:
    GLFWwindow* window;

    Application();  
    ~Application();

    bool init();
    void update();
    void render();
    void cleanup();
};

