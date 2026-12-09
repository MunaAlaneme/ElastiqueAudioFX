
ulong sym.sfzplane_x64.dll_riff64_ReadChunkHeader(int64_t arg1,ulong noname_1,int64_t arg2)

{
    int iVar1;
    ulong uVar2;
    int aiStackX_20 [2];
    
    iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,noname_1,0x10,aiStackX_20,0);
    if ((iVar1 != 0) && (aiStackX_20[0] == 0x10)) {
        iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,arg2,8,aiStackX_20,0);
        if ((iVar1 != 0) && (aiStackX_20[0] == 8)) {
            *arg2 = *arg2 + -0x18;
            uVar2 = *arg2;
            if (*arg2 < 0) {
                uVar2 = 0;
            }
            *arg2 = uVar2;
            return 0;
        }
    }
    return 0x8004e008;
}

