#pragma once
#include <Windows.h>
#include <TlHelp32.h>
#include <vector>
#include <string>

class MemoryReader {
public:
    MemoryReader(const std::wstring& processName);
    ~MemoryReader();

    // 检查进程是否成功打开
    bool IsValid() const { return m_hProcess != NULL; }

    // 获取模块基址，如果不指定模块名，则默认获取进程主模块基址
    uintptr_t GetModuleBase(const std::wstring& moduleName = L"");

    // 读取内存
    template<typename T>
    T Read(uintptr_t address) {
        T value{};
        if (m_hProcess) {
            ReadProcessMemory(m_hProcess, (LPCVOID)address, &value, sizeof(T), nullptr);
        }
        return value;
    }

    bool ReadString(uintptr_t address, char* buffer, size_t maxLength) {
        return ReadProcessMemory(m_hProcess, (LPCVOID)address, buffer, maxLength, nullptr);
    }

private:
    HANDLE m_hProcess;
    DWORD m_processId;
    std::wstring m_processName;
};