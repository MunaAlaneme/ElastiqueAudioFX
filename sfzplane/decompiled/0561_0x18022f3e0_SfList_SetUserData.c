
int64_t sym.sfzplane_x64.dll_SfList_SetUserData(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int iVar2;
    
    if ((-1 < *(arg1 + 0x44)) && ((*(arg1 + 0x44) >> 0x1e & 1) == 0)) {
        iVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
        if (iVar2 != *(arg1 + 0x58)) {
            return 0xffffffff;
        }
    }
    LOCK();
    iVar1 = *(arg1 + 0x48);
    *(arg1 + 0x48) = arg2;
    UNLOCK();
    return iVar1;
}

