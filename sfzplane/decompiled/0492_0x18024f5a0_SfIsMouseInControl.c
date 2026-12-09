
void sym.sfzplane_x64.dll_SfIsMouseInControl(int64_t arg1,int nIDDlgItem,int64_t arg3,int64_t arg4)

{
    ulong uVar1;
    uint in_register_00000014;
    int in_stack_00000028;
    uchar auStack_48 [32];
    int aiStack_28 [4];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_48;
    uVar1 = (*_sym.imp.USER32.dll_GetDlgItem)(arg1,CONCAT44(in_register_00000014,nIDDlgItem));
    (*_sym.imp.USER32.dll_GetWindowRect)(uVar1,aiStack_28);
    if (in_stack_00000028 != 0) {
        (*_sym.imp.USER32.dll_MapWindowPoints)(0,arg1,aiStack_28,2);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_48);
    return;
}

