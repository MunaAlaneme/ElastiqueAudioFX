
void sym.sfzplane_x64.dll_SfGetRealClientRect(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    
    uVar1 = (*_sym.imp.USER32.dll_GetWindowLongPtrW)(arg1,0xfffffff0);
    (*_sym.imp.USER32.dll_GetClientRect)(arg1,arg2);
    if ((uVar1 >> 0x14 & 1) != 0) {
        iVar2 = (*_sym.imp.USER32.dll_GetSystemMetrics)(3);
        *(arg2 + 0xc) = *(arg2 + 0xc) + iVar2;
    }
    if ((uVar1 >> 0x15 & 1) != 0) {
        iVar2 = (*_sym.imp.USER32.dll_GetSystemMetrics)(2);
        *(arg2 + 8) = *(arg2 + 8) + iVar2;
    }
    return;
}

