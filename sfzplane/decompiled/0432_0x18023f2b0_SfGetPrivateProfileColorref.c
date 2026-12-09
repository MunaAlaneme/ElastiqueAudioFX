
void sym.sfzplane_x64.dll_SfGetPrivateProfileColorref(int lpAppName,int lpKeyName,int64_t arg3,int arg4)

{
    int iVar1;
    uint in_register_0000000c;
    uint in_register_00000014;
    uint in_R9;
    uchar auStack_148 [32];
    uint uStack_128;
    ulong uStack_120;
    int aiStack_118 [64];
    uint64_t uStack_18;
    
    uStack_120 = CONCAT44(in_R9,arg4);
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_148;
    uStack_128 = 0x80;
    iVar1 = (*_sym.imp.KERNEL32.dll_GetPrivateProfileStringW)
                      (CONCAT44(in_register_0000000c,lpAppName),CONCAT44(in_register_00000014,lpKeyName),0,
                       aiStack_118);
    if (iVar1 != 0) {
        sym.sfzplane_x64.dll_SfTextToColorrefTokenEx(aiStack_118,arg3 & 0xffffffff,0);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_148);
    return;
}

