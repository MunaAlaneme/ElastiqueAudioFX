
bool sym.sfzplane_x64.dll_SfPrintF_DeleteToken(int64_t arg1)

{
    uint64_t arg1_00;
    uint32_t uVar1;
    uchar auStack_28 [8];
    int64_t iStack_20;
    
    arg1_00 = global.0x18032f8d0;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(global.0x18032f8d0 + 0x18);
    iStack_20 = arg1;
    uVar1 = sym.sfzplane_x64.dll_SfList_FindSortedItemRange(arg1_00,auStack_28,0,0xffffffff);
    if (-1 < uVar1) {
        sym.sfzplane_x64.dll_SfList_DeleteList(arg1_00,uVar1,1,1);
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1_00 + 0x18);
    return -1 < uVar1;
}

