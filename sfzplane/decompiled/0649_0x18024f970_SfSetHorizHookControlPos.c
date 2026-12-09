
void sym.sfzplane_x64.dll_SfSetHorizHookControlPos(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong uVar1;
    int iVar2;
    int iVar3;
    uchar auStack_98 [32];
    int iStack_78;
    int iStack_70;
    uint uStack_68;
    uchar auStack_58 [4];
    int iStack_54;
    int iStack_4c;
    int aiStack_48 [2];
    int iStack_40;
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    if (arg2 == 0) {
        arg2 = (*_sym.imp.USER32.dll_GetParent)();
    }
    uVar1 = (*_sym.imp.USER32.dll_GetDlgItem)(arg2,arg4 & 0xffffffff);
    (*_sym.imp.USER32.dll_GetWindowRect)(uVar1,aiStack_48);
    uVar1 = (*_sym.imp.USER32.dll_GetDlgItem)(arg1,arg3 & 0xffffffff);
    (*_sym.imp.USER32.dll_GetWindowRect)(uVar1,auStack_58);
    (*_sym.imp.USER32.dll_MapWindowPoints)(0,arg1,aiStack_48,2);
    (*_sym.imp.USER32.dll_MapWindowPoints)(0,arg1,auStack_58,2);
    iVar3 = iStack_4c - iStack_54;
    iVar2 = iStack_40 - aiStack_48[0];
    uVar1 = (*_sym.imp.USER32.dll_GetDlgItem)(arg1,arg3 & 0xffffffff);
    uStack_68 = 0;
    iStack_78 = iVar2;
    iStack_70 = iVar3;
    (*_sym.imp.USER32.dll_SetWindowPos)(uVar1,0,aiStack_48[0],iStack_54);
    fcn.1802a2a80(uStack_38 ^ auStack_98);
    return;
}

