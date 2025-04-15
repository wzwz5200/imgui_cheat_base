#include "hack.h"
#include <iostream>


bool cheat_initialized = false;

void InitCheat()
{

    MemoryReader reader(L"BETGame-Win64-Shipping.exe");

    if (!cheat_initialized) {
        // 初始化一次就够了
        cheat_initialized = true;
    }

    uintptr_t baseAddress = reader.GetModuleBase();
    uintptr_t gWorld = reader.Read<uintptr_t>(baseAddress + 0x989A088);
    uintptr_t level = reader.Read<uintptr_t>(gWorld + 0x38); // PersistentLevel
    uintptr_t gname = baseAddress + 0x9635A40;

    std::cout << "HELLO";



}
