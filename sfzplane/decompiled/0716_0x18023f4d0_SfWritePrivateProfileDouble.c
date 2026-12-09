
void sym.sfzplane_x64.dll_SfWritePrivateProfileDouble(int64_t arg1,int64_t arg2,ulong noname_2,int64_t arg3)

{
    int iVar1;
    int in_stack_00000028;
    char16_t *in_stack_00000030;
    uchar auStack_98 [48];
    int aiStack_68 [16];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    if ((in_stack_00000030 == NULL) && (in_stack_00000030 = 0x1802cf4c0, in_stack_00000028 == 0)) {
        in_stack_00000030 = L"%.6f";
    }
    iVar1 = sym.sfzplane_x64.dll_SfCchPrintF(aiStack_68,0x20,0,in_stack_00000030);
    if (-1 < iVar1) {
        (*_sym.imp.KERNEL32.dll_WritePrivateProfileStringW)(arg1,arg2,aiStack_68,arg3);
    }
    fcn.1802a2a80(uStack_28 ^ auStack_98);
    return;
}

