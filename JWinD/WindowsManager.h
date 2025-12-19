#pragma once
#include <Windows.h>
#include <exception>
#include <iostream>
#include <vector>
using namespace std;

class WindowsManager{
public:
    static BOOL CALLBACK EnumWindowsZ(HWND hwnd, LPARAM lParam);
    pair<long, long> getCursorPosXY();
    HWND getWindowAt();
private:
    vector<HWND> windows;
};