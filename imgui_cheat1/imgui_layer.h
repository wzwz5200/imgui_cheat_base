
#pragma once
#include <Windows.h>
#include <d3d11.h>

void InitImGui(HWND hwnd, ID3D11Device* device, ID3D11DeviceContext* context);
void ShutdownImGui();
void MainLoop(HWND hwnd);
