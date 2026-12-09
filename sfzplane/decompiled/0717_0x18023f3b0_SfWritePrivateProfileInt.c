
void sym.sfzplane_x64.dll_SfWritePrivateProfileInt(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int *arg4_00;
    int in_stack_00000028;
    uchar auStack_98 [32];
    uint uStack_78;
    int aiStack_68 [16];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    uStack_78 = arg3;
    arg4_00 = 0x1802cd8a8;
    if (in_stack_00000028 == 0) {
        arg4_00 = 0x1802cd900;
    }
    sym.sfzplane_x64.dll_SfCchPrintF(aiStack_68,0x20,0,arg4_00);
    (*_sym.imp.KERNEL32.dll_WritePrivateProfileStringW)(arg1,arg2,aiStack_68,arg4);
    fcn.1802a2a80(uStack_28 ^ auStack_98);
    return;
}

