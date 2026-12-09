
void sym.sfzplane_x64.dll_SfDlgDeltaControlSize(HWND hDlg,int nIDDlgItem,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    uint in_register_00000014;
    uchar auStack_78 [32];
    int iStack_58;
    int iStack_50;
    uint uStack_48;
    int iStack_38;
    int iStack_34;
    int iStack_30;
    int iStack_2c;
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    iVar1 = (*_sym.imp.USER32.dll_GetDlgItem)(hDlg,CONCAT44(in_register_00000014,nIDDlgItem));
    if (iVar1 != 0) {
        (*_sym.imp.USER32.dll_GetClientRect)(iVar1,&iStack_38);
        iStack_50 = (arg4 - iStack_34) + iStack_2c;
        iStack_58 = (arg3 - iStack_38) + iStack_30;
        uStack_48 = 0x16;
        (*_sym.imp.USER32.dll_SetWindowPos)(iVar1,0,0,0);
    }
    fcn.1802a2a80(uStack_28 ^ auStack_78);
    return;
}

