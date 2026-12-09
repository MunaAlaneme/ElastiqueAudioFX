
ulong sym.sfzplane_x64.dll_SfList_GetUserData(int64_t arg1)

{
    int iVar1;
    
    if (((*(arg1 + 0x44) < 0) || ((*(arg1 + 0x44) >> 0x1e & 1) != 0)) ||
       (iVar1 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar1 == *(arg1 + 0x58))) {
        return *(arg1 + 0x48);
    }
    return 0xffffffff;
}

