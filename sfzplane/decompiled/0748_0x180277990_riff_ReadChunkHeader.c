
ulong sym.sfzplane_x64.dll_riff_ReadChunkHeader(int64_t arg1,ulong noname_1,int64_t arg2)

{
    int iVar1;
    int aiStackX_20 [2];
    
    iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,noname_1,4,aiStackX_20,0);
    if ((iVar1 != 0) && (aiStackX_20[0] == 4)) {
        iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,arg2,4,aiStackX_20,0);
        if ((iVar1 != 0) && (aiStackX_20[0] == 4)) {
            return 0;
        }
    }
    return 0x8004e008;
}

