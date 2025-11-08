#include <iostream>
#include <vector>
#include <cmath>
#include <GLFW/glfw3.h>

using namespace std;

const int WINDOW_WIDTH = 800;
const int WINDOW_HEIGHT = 600;

const float PI = 3.1415926535898f;

int main()
{
    if (!glfwInit()) {
        cout << "Uh Oh.";
        return -1;
    }

    float centerX = WINDOW_WIDTH / 2.0f;
    float centerY = WINDOW_HEIGHT / 2.0f;
    float radius = 50.0f;
    int resolution = 100;

    GLFWwindow* window = glfwCreateWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "This is a window", NULL, NULL);

    if (!window) {
        cout << "Uh Oh.";
        return -2;
    }

    glfwMakeContextCurrent(window);
    glOrtho(0.0f, WINDOW_WIDTH, 0.0f, WINDOW_HEIGHT, -1.0f, 1.0f);

    while (!glfwWindowShouldClose(window)) {
        // Do Stuff.
        glClear(GL_COLOR_BUFFER_BIT);
        glClearColor(0.0f, 0.18f, 0.58f, 1.0f);

        glBegin(GL_TRIANGLE_FAN);
        glVertex2d(centerX, centerY);

        for (int i = 0; i <= resolution; i++) {
            float angle = 2.0f * PI * (static_cast<float>(i) / resolution);
            float x = centerX + cos(angle) * radius;
            float y = centerY + sin(angle) * radius;
            glVertex2d(x, y);
        }

        glEnd();
        
        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwDestroyWindow(window);
    glfwTerminate();
    return 0;
}