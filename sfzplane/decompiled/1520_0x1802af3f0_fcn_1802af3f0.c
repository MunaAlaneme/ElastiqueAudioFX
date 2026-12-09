
void fcn.1802af3f0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    uchar auStack_78 [32];
    int64_t iStack_58;
    int iStack_48;
    int iStack_44;
    int iStack_40;
    int iStack_3c;
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    iVar1 = (*_sym.imp.USER32.dll_GetDesktopWindow)();
    iStack_58 = arg3;
    iVar1 = fcn.180206b90(global.hModule.0x18033db48,arg1 & 0xffff,iVar1,arg2);
    if (iVar1 != 0) {
        (*_sym.imp.USER32.dll_GetWindowRect)(iVar1,&iStack_48);
        *arg4 = iStack_40 - iStack_48;
        *(arg4 + 4) = iStack_3c - iStack_44;
        (*_sym.imp.USER32.dll_DestroyWindow)(iVar1);
    }
    fcn.1802a2a80(uStack_38 ^ auStack_78);
    return;
}

