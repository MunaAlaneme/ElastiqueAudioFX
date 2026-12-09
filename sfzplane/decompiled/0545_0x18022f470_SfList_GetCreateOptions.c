
uint32_t sym.sfzplane_x64.dll_SfList_GetCreateOptions(int64_t arg1)

{
    uint32_t uVar1;
    
    uVar1 = *(arg1 + 0x44);
    if ((-1 < uVar1) && ((uVar1 >> 0x1e & 1) == 0)) {
        (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
        uVar1 = *(arg1 + 0x44);
    }
    return uVar1;
}

