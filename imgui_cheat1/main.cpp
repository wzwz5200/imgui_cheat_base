#include "win32_window.h"
#include "d3d11_renderer.h"
#include "imgui_layer.h"
#include <ShellScalingApi.h>
#pragma comment(lib, "Shcore.lib")
#pragma comment(lib, "d3d11.lib")

int main(int, char**)
{
    SetProcessDpiAwareness(PROCESS_PER_MONITOR_DPI_AWARE);
    HWND hwnd = CreateMainWindow(L"Dear ImGui DirectX11 Example", 1280, 800);
    if (!hwnd || !CreateDeviceD3D(hwnd))
    {
        CleanupDeviceD3D();
        return 1;
    }

    ShowWindow(hwnd, SW_SHOWDEFAULT);
    UpdateWindow(hwnd);

    InitImGui(hwnd, g_pd3dDevice, g_pd3dDeviceContext);

    MainLoop(hwnd);

    ShutdownImGui();
    CleanupDeviceD3D();
    DestroyWindow(hwnd);
    UnregisterWindowClass();

    return 0;
}
