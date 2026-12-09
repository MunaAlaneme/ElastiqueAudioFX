
int sym.sfzplane_x64.dll_SfList_ArrayForceItemCount(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    int iVar2;
    int iVar3;
    
    uVar1 = *(arg1 + 0x44);
    iVar3 = 0;
    if ((((uVar1 < 0) || ((uVar1 >> 0x1e & 1) != 0)) ||
        (iVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar2 == *(arg1 + 0x58))) &&
       ((*(arg1 + 0x44) & 4) != 0)) {
        if (uVar1 < 0) {
            (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x18);
        }
        iVar2 = arg2;
        if (*arg1 < iVar2) {
            if (*(arg1 + 0x5c) < iVar2) {
                iVar3 = sym.sfzplane_x64.dll_SfList_GrowAllocated(arg1,iVar2 - *(arg1 + 0x5c));
            }
            if (iVar3 == 0) {
                *arg1 = iVar2;
            }
        }
        else if ((iVar2 < *arg1) && (*arg1 = iVar2, arg3 != 0)) {
            sym.sfzplane_x64.dll_SfList_DeleteList(arg1,0,0,1);
        }
        if (uVar1 < 0) {
            (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x18);
        }
    }
    else {
        iVar3 = -0x7fffbffb;
    }
    return iVar3;
}

