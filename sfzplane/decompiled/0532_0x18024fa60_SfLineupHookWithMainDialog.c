
void sym.sfzplane_x64.dll_SfLineupHookWithMainDialog(int64_t arg1,int64_t arg2)

{
    uchar auStack_78 [32];
    int iStack_58;
    int iStack_50;
    uint uStack_48;
    int iStack_38;
    int iStack_34;
    int iStack_30;
    int iStack_2c;
    uchar auStack_28 [8];
    int iStack_20;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    if (arg2 == 0) {
        arg2 = (*_sym.imp.USER32.dll_GetParent)();
    }
    (*_sym.imp.USER32.dll_GetWindowRect)(arg2,auStack_28);
    (*_sym.imp.USER32.dll_GetWindowRect)(arg1,&iStack_38);
    if (iStack_30 < iStack_20) {
        iStack_30 = iStack_20;
        (*_sym.imp.USER32.dll_MapWindowPoints)(0,arg2,&iStack_38,2);
        iStack_50 = iStack_2c - iStack_34;
        iStack_58 = iStack_30 - iStack_38;
        uStack_48 = 0;
        (*_sym.imp.USER32.dll_SetWindowPos)(arg1,0);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_78);
    return;
}

