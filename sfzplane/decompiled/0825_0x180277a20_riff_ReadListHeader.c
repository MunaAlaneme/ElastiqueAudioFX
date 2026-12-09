
ulong sym.sfzplane_x64.dll_riff_ReadListHeader(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int aiStackX_20 [2];
    int aiStack_18 [4];
    
    iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,aiStack_18,4,aiStackX_20,0);
    if ((iVar1 != 0) && (aiStackX_20[0] == 4)) {
        iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,arg3,4,aiStackX_20,0);
        if ((iVar1 != 0) && (aiStackX_20[0] == 4)) {
            if (aiStack_18[0] != 0x5453494c) {
                return 0x8004e081;
            }
            *arg3 = *arg3 + -4;
            iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,arg2,4,aiStackX_20,0);
            if ((iVar1 != 0) && (aiStackX_20[0] == 4)) {
                return 0;
            }
        }
    }
    return 0x8004e008;
}

