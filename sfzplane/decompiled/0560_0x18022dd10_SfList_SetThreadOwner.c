
ulong sym.sfzplane_x64.dll_SfList_SetThreadOwner(int64_t arg1,int64_t arg2)

{
    uint uVar1;
    
    if (arg2 == 0) {
        uVar1 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
        *(arg1 + 0x58) = uVar1;
        return 0;
    }
    *(arg1 + 0x58) = arg2;
    return 0;
}

