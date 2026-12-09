
ulong fcn.18022c530(HWND hWnd)

{
    uint32_t uVar1;
    uint32_t *arg1;
    int64_t iVar2;
    
    iVar2 = (*_sym.imp.USER32.dll_GetWindowLongPtrW)(hWnd,0);
    if (iVar2 == 0) {
        return 0;
    }
    arg1 = *(iVar2 + 0x50);
    if (arg1 != NULL) {
        uVar1 = *arg1;
        while (uVar1 = uVar1 - 1, -1 < uVar1) {
            sym.sfzplane_x64.dll_SfList_DeleteList(arg1,uVar1,1,0);
        }
        sym.sfzplane_x64.dll_SfList_Destroy(arg1);
        *(iVar2 + 0x50) = 0;
    }
    return 1;
}

