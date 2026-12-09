
void sym.sfzplane_x64.dll_riff64_ReadFileID(int64_t arg1,int *arg2,int64_t arg3)

{
    int iVar1;
    uchar auStack_78 [32];
    ulong uStack_58;
    int iStack_48;
    int iStack_44;
    int64_t iStack_40;
    uint64_t uStack_38;
    uint64_t uStack_30;
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    uStack_58 = 0;
    iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_38,0x10,&iStack_48);
    if ((iVar1 != 0) && (iStack_48 == 0x10)) {
        uStack_58 = 0;
        iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,&iStack_40,8,&iStack_48);
        if ((iVar1 != 0) && ((iStack_48 == 8 && (iStack_40 = iStack_40 + -0x18, iStack_40 < 0)))) {
            iStack_40 = 0;
        }
    }
    if (arg2 != NULL) {
        *arg2 = iStack_40 + -0x10;
    }
    if ((uStack_38 == global.0x1802dd1e0) && (uStack_30 == global.0x1802dd1e8)) {
        uStack_58 = 0;
        iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_38,0x10,&iStack_44);
        if ((iVar1 != 0) && ((iStack_44 == 0x10 && (arg3 != 0)))) {
            *arg3 = uStack_38;
            *(arg3 + 8) = uStack_30;
        }
    }
    fcn.1802a2a80(uStack_28 ^ auStack_78);
    return;
}

