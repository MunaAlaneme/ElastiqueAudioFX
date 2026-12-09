
void fcn.1802118d0(int dwNewLong,HWND hWnd)

{
    uint uVar1;
    uint in_register_0000000c;
    int64_t iVar2;
    uchar auStack_48 [32];
    int iStack_28;
    int iStack_24;
    int iStack_20;
    int iStack_1c;
    uint64_t uStack_18;
    
    iVar2 = CONCAT44(in_register_0000000c,dwNewLong);
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_48;
    *(iVar2 + 0x20) = hWnd;
    (*_sym.imp.USER32.dll_SetWindowLongPtrW)(hWnd,0xffffffeb,iVar2);
    uVar1 = (*_sym.imp.USER32.dll_GetDlgCtrlID)(hWnd);
    *(iVar2 + 0x30) = uVar1;
    (*_sym.imp.USER32.dll_GetClientRect)(hWnd,&iStack_28);
    *(iVar2 + 0x28) = iStack_20 - iStack_28;
    *(iVar2 + 0x2c) = iStack_1c - iStack_24;
    fcn.1802a2a80(uStack_18 ^ auStack_48);
    return;
}

