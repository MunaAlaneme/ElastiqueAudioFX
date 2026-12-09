
void sym.sfzplane_x64.dll_riff64_ReadListHeader(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int iVar2;
    uchar auStack_68 [32];
    ulong uStack_48;
    int aiStack_38 [2];
    uint64_t uStack_30;
    uint64_t uStack_28;
    uint64_t uStack_20;
    
    uStack_20 = global.hTemplateFile.0x180327f38 ^ auStack_68;
    uStack_48 = 0;
    iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_30,0x10,aiStack_38);
    if ((iVar2 != 0) && (aiStack_38[0] == 0x10)) {
        uStack_48 = 0;
        iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,arg3,8,aiStack_38);
        if ((iVar2 != 0) && (aiStack_38[0] == 8)) {
            iVar1 = *arg3;
            *arg3 = iVar1 + -0x18;
            if ((global.0x1802dd1f0 == uStack_30) && (global.0x1802dd1f8 == uStack_28)) {
                uStack_48 = 0;
                *arg3 = iVar1 + -0x28;
                sym.sfzplane_x64.dll_SfReadFile(arg1,arg2,0x10,aiStack_38);
            }
        }
    }
    fcn.1802a2a80(uStack_20 ^ auStack_68);
    return;
}

