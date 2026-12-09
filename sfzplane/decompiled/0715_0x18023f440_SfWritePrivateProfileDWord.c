
void sym.sfzplane_x64.dll_SfWritePrivateProfileDWord(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uchar auStack_a8 [32];
    uint uStack_88;
    uint auStack_78 [4];
    uchar auStack_68 [64];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    auStack_78[0] = 0;
    uStack_88 = 2;
    sym.sfzplane_x64.dll_SfColorrefToTextEx(auStack_68,0x20,auStack_78,arg3 & 0xffffffff);
    (*_sym.imp.KERNEL32.dll_WritePrivateProfileStringW)(arg1,arg2,auStack_68,arg4);
    fcn.1802a2a80(uStack_28 ^ auStack_a8);
    return;
}

