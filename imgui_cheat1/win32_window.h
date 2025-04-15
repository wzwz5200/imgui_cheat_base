#pragma once
#include <Windows.h>

HWND CreateMainWindow(const wchar_t* title, int width, int height);
void UnregisterWindowClass();
LRESULT WINAPI WndProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);
