    #include <GL/glew.h>
    #include <GLFW/glfw3.h>
    #include <iostream>
    #include <vector>
    #include <string>
    #include <random>
    #include <chrono>
    #include <cmath>
    #include <map>
    #include <string>

    struct Vec2
    {
        float x, y;
        Vec2() : x(0.0f), y(0.0f) {}
        Vec2(float x, float y) : x(x), y(y) {}
    };

    struct Vec2i
    {
        int x, y;
        Vec2i() : x(0), y(0) {}
        Vec2i(int x, int y) : x(x), y(y) {}
        bool operator==(const Vec2i& other) const
        {
            return x == other.x && y == other.y;
        }
    };

    struct vec3
    {
        float r, g, b;
        Vec3() : r(0.0f), g(0.0f), b(0.0f) {}
        Vec3(float r, float g, float b) : r(r), g(g), b(b) {}
    };

    const int GRID_WIDTH = 20;
    const int GRID_HEIGHT = 20;
    const float UPDATE_INTERVAL = 0.15f;
    const float CELL_WIDTH = 2.0f / GRID_WIDTH;
    const float CELL_HEIGHT = 2.0f / GRID_HEIGHT;

    enum class Direction
    {
        Up,
        Down,
        Left,
        Right,
        None
    };

    Direction snakeDir = Direction::None;
    std::vector<Vec2i> snake = {Vec2i(5, 10), Vec2i(4, 10), Vec2i(3, 10) };
    Vec2i fruit;
    int score = 0;
    bool gameOver = false;
    bool gameStarted = false;
    float timeSinceLastUpdate = 0.0f;
    float snakeSpeed = UPDATE_INTERVAL;

    std::string vertexShaderSource = R"(
    #version 330 core
    layout (location = 0) in vec2 aPos;
    uniform vec2 uScale;

    void main() {
            vec2 position = (aPos * uScale) + uOffset;
            gl_Position = vec4(position, 0.0, 1.0);     
    }
    )";

    std::string fragmentShaderSOurce = R "(
        #version 330 core
        out vec4 FragColor;
        uniform vec3 uColor;

        void main(){
            FragColor = vec4(uColor, 1.0);
        }
    )";

    GLuint shaderProgram;
    GLuint VAO, VBO;
    GLuint uOffsetLoc, uScaleLoc, uColorLoc;

    const int FONT_WIDTH = 5;
    const int FONT_HEIGHT = 5;
    const int FONT_SPACING = 1;


