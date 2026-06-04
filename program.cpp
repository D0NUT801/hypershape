#include <windows.h>
#include <GL/gl.h>
#include <GL/glu.h>
#include <chrono>
#include <cmath>
#include <string>
#include <iostream>
#include "funcs.h"

LRESULT CALLBACK WindowProc(HWND, UINT, WPARAM, LPARAM);

float timer = 0.0f;
bool increaseTimer = false;
HWND hwnd;

std::chrono::steady_clock::time_point lastFrameTime = std::chrono::steady_clock::now();
float deltaTime = 0.0f;

float off = 0.f;
int mx = 0, my = 0;

int mode = 0;

int ture = 0;

int lir = 0;

void UpdateDeltaTime() {
    auto currentFrameTime = std::chrono::steady_clock::now();
    std::chrono::duration<float> elapsedTime = currentFrameTime - lastFrameTime;
    deltaTime = elapsedTime.count();
    lastFrameTime = currentFrameTime;

    // Update window title with FPS
    float fps = 1.0f / deltaTime;
    std::string title = "OpenGL Window - in mode: " + std::to_string(mode+2) + ", FPS: " + std::to_string(static_cast<int>(fps));
    SetWindowText(hwnd, title.c_str());
}

void Update() {
    UpdateDeltaTime();
    if (increaseTimer) {
        timer += .01f * deltaTime * 60.0f;
    }
}

void HandleKeyboardInput(WPARAM key, HWND hwnd) {
    if (key == VK_SPACE) {
        increaseTimer = !increaseTimer;
    }
    if (key == VK_ESCAPE) {
        ture = !ture;
    }
    if (key == VK_TAB) {
        mode = (mode+1)%9;
        increaseTimer = increaseTimer?!increaseTimer:increaseTimer;
        timer = 0.f;
    }
    if (key == VK_LEFT) {
        off += 1 * deltaTime * 60.0f;
    }
    if (key == VK_RIGHT) {
        off -= 1 * deltaTime * 60.0f;
    }
    if (key == VK_ADD) {
        lir = !lir;
    }
}

void RenderScene() {
    glLoadIdentity();
    glTranslatef(0.0f, 0.0f, -1.0f);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    
    const int size = 1024/2;

    vec10 points[size];

    for (int i = 0; i < size; i++) {
        points[i] = vec10{
            (i &    1) ? -1.0f : 1.0f,
            (i &    2) ? -1.0f : 1.0f,
            (i &    4) ? -1.0f : 1.0f,
            (i &    8) ? -1.0f : 1.0f,
            (i &   16) ? -1.0f : 1.0f,
            (i &   32) ? -1.0f : 1.0f,
            (i &  128) ? -1.0f : 1.0f,
            (i &  256) ? -1.0f : 1.0f,
            (i &  512) ? -1.0f : 1.0f,
            (i & 1024) ? -1.0f : 1.0f
        };
    }

    for (int i = 0; i < size; i++) {
        if (mode == 0) {
            points[i] = rotate(points[i], timer, vec10{1, 1, 0, 0, 0, 0, 0, 0, 0, 0});
        } else if (mode == 1) {
            points[i] = rotate(points[i], timer, vec10{1, 1, 0, 0, 0, 0, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 1, 1, 0, 0, 0, 0, 0, 0, 0});
        } else if (mode == 2) {
            points[i] = rotate(points[i], timer, vec10{1, 0, 0, 1, 0, 0, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 1, 1, 0, 0, 0, 0, 0, 0, 0});
        } else if (mode == 3) {
            points[i] = rotate(points[i], timer, vec10{1, 0, 0, 1, 0, 0, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 1, 0, 0, 1, 0, 0, 0, 0, 0});
        } else if (mode == 4) {
            points[i] = rotate(points[i], timer, vec10{1, 0, 0, 1, 0, 0, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 1, 0, 0, 1, 0, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 1, 0, 0, 1, 0, 0, 0, 0});
        } else if (mode == 5) {
            points[i] = rotate(points[i], timer, vec10{1, 0, 0, 1, 0, 0, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 1, 0, 0, 1, 0, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 1, 0, 0, 1, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 0, 1, 0, 0, 1, 0, 0, 0});
        } else if (mode == 6) {
            points[i] = rotate(points[i], timer, vec10{1, 0, 0, 1, 0, 0, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 1, 0, 0, 1, 0, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 1, 0, 0, 1, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 0, 1, 0, 0, 1, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 0, 0, 1, 0, 0, 1, 0, 0});
        } else if (mode == 7) {
            points[i] = rotate(points[i], timer, vec10{1, 0, 0, 1, 0, 0, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 1, 0, 0, 1, 0, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 1, 0, 0, 1, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 0, 1, 0, 0, 1, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 0, 0, 1, 0, 0, 1, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 0, 0, 0, 1, 0, 0, 1, 0});
        } else if (mode == 8) {
            points[i] = rotate(points[i], timer, vec10{1, 0, 0, 1, 0, 0, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 1, 0, 0, 1, 0, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 1, 0, 0, 1, 0, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 0, 1, 0, 0, 1, 0, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 0, 0, 1, 0, 0, 1, 0, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 0, 0, 0, 1, 0, 0, 1, 0});
            points[i] = rotate(points[i], timer, vec10{0, 0, 0, 0, 0, 0, 1, 0, 0, 1});
        }
    }

    for (int i = 0; i < size; i++) {
        points[i] = points[i] / 10.f;
        points[i] = points[i] / (1.f - points[i].q);
        points[i] = points[i] / (1.f - points[i].r);
        points[i] = points[i] / (1.f - points[i].t);
        points[i] = points[i] / (1.f - points[i].u);
        points[i] = points[i] / (1.f - points[i].v);
        points[i] = points[i] / (1.f - points[i].w);
        points[i] = points[i] / (1.f - points[i].z);
    }
    
    glPointSize(5.f);
    glBegin(GL_POINTS);
        for (int i = 0; i < size; i ++) {
            glColor3f(
                ( (1.f+points[i].w)/2.f ), 
                ( (1.f+points[i].u)/2.f ), 
                ( (1.f+points[i].v)/2.f )
            );
            glVertex3f(points[i].x, points[i].y, points[i].z);
        }
    glEnd();
    
    glFlush();

    glLineWidth(1.f);

    if (lir) {
        glBegin(GL_LINES);
        
            glColor3f( 1.f, 1.f, 1.f );

            for (int i = 0; i < size-10; i += 1) {
                glColor3f(
                    ( (1.f+points[i].w)/2.f ), 
                    ( (1.f+points[i].u)/2.f ), 
                    ( (1.f+points[i].v)/2.f )
                );
                for (int j = 1; j <= 10; j++) {
                    int a = i;
                    int b = i + j;

                    glVertex3f(points[a].x, points[a].y, points[a].z);
                    glVertex3f(points[b].x, points[b].y, points[b].z);
                }
            }

        glEnd();
    }

    glFlush();
}

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nCmdShow) {
    WNDCLASS wc = {};
    wc.style = CS_OWNDC;
    wc.lpfnWndProc = WindowProc;
    wc.hInstance = hInstance;
    wc.lpszClassName = "OpenGLWindow";

    RegisterClass(&wc);

    int screenWidth = 500;
    int screenHeight = 500;

    hwnd = CreateWindowEx(0, "OpenGLWindow", "OpenGL Window", WS_OVERLAPPEDWINDOW & ~WS_SIZEBOX & ~WS_MAXIMIZEBOX, 
                          500, 250, 500, 500, NULL, NULL, hInstance, 0); 

    HDC hdc = GetDC(hwnd);
    PIXELFORMATDESCRIPTOR pfd = {};
    pfd.nSize = sizeof(PIXELFORMATDESCRIPTOR);
    pfd.nVersion = 1;
    pfd.dwFlags = PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_DOUBLEBUFFER;
    pfd.iPixelType = PFD_TYPE_RGBA;
    pfd.cColorBits = 32;
    pfd.cDepthBits = 24;
    pfd.iLayerType = PFD_MAIN_PLANE;

    int format = ChoosePixelFormat(hdc, &pfd);
    SetPixelFormat(hdc, format, &pfd);

    HGLRC hglrc = wglCreateContext(hdc);
    wglMakeCurrent(hdc, hglrc);

    ShowWindow(hwnd, SW_SHOW);
    UpdateWindow(hwnd);
    glEnable(GL_DEPTH_TEST);
    glEnable(GL_CULL_FACE);
    glCullFace(GL_BACK);
    glFrontFace(GL_CCW);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective(45.0, (float)screenWidth/(float)screenHeight, 0.1, 100.0);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
    glTranslatef(0.0f, 0.0f, -5.0f);

    SetWindowLong(hwnd, GWL_STYLE, GetWindowLong(hwnd, GWL_STYLE) & ~(WS_THICKFRAME | WS_MAXIMIZEBOX | WS_SIZEBOX));

    MSG msg;
    while (!ture) {
        while (PeekMessage(&msg, NULL, 0, 0, PM_REMOVE)) {
            if (msg.message == WM_QUIT) break;
            TranslateMessage(&msg);
            DispatchMessage(&msg);
        }

        Update();
        RenderScene();
        SwapBuffers(hdc);
    }

    wglMakeCurrent(NULL, NULL);
    wglDeleteContext(hglrc);
    ReleaseDC(hwnd, hdc);
    DestroyWindow(hwnd);

    return 0;
}

LRESULT CALLBACK WindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam) {
    if (uMsg == WM_DESTROY) {
        PostQuitMessage(0);
        return 0;
    } else if (uMsg == WM_KEYDOWN) {
        HandleKeyboardInput(wParam, hwnd);
    } else if (uMsg == WM_MOUSEMOVE) {
        mx = LOWORD(lParam);
        my = HIWORD(lParam);
    }
    return DefWindowProc(hwnd, uMsg, wParam, lParam);
}
