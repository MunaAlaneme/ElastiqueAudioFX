
ulong sym.sfzplane_x64.dll_riff_ReadFileID(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int aiStackX_10 [4];
    int aiStackX_20 [2];
    int iStack_28;
    int aiStack_24 [3];
    
    if (arg2 != 0) {
        *arg2 = 0;
    }
    iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,aiStackX_20,4,aiStackX_10,0);
    if ((iVar1 != 0) && (aiStackX_10[0] == 4)) {
        iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,&iStack_28,4,aiStackX_10,0);
        if ((iVar1 != 0) && (aiStackX_10[0] == 4)) {
            if (aiStackX_20[0] != 0x46464952) {
                return 0x8004e080;
            }
            if (arg2 != 0) {
                *arg2 = iStack_28 + -4;
            }
            iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,aiStackX_20,4,aiStack_24,0);
            if ((iVar1 != 0) && (aiStack_24[0] == 4)) {
                if (arg3 != 0) {
                    *arg3 = aiStackX_20[0];
                }
                return 0;
            }
        }
    }
    return 0x8004e008;
}

