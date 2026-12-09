
void sym.sfzplane_x64.dll_SfDlgDeltaControlMove(int64_t arg1,int nIDDlgItem,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    uint in_register_00000014;
    uchar auStack_88 [32];
    uint uStack_68;
    uint uStack_60;
    uint uStack_58;
    int iStack_48;
    int iStack_44;
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    iVar1 = (*_sym.imp.USER32.dll_GetDlgItem)(arg1,CONCAT44(in_register_00000014,nIDDlgItem));
    if (iVar1 != 0) {
        (*_sym.imp.USER32.dll_GetWindowRect)(iVar1,&iStack_48);
        (*_sym.imp.USER32.dll_MapWindowPoints)(0,arg1,&iStack_48,2);
        uStack_58 = 0x15;
        uStack_60 = 0;
        uStack_68 = 0;
        (*_sym.imp.USER32.dll_SetWindowPos)(iVar1,0,iStack_48 + arg3,iStack_44 + arg4);
    }
    fcn.1802a2a80(uStack_38 ^ auStack_88);
    return;
}

