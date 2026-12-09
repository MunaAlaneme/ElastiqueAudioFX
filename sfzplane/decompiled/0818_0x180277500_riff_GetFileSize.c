
ulong sym.sfzplane_x64.dll_riff_GetFileSize(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int aiStackX_18 [2];
    int aiStackX_20 [2];
    int iStack_18;
    int aiStack_14 [3];
    
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,0,0);
    iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,aiStackX_20,4,aiStackX_18,0);
    if ((iVar1 != 0) && (aiStackX_18[0] == 4)) {
        iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,&iStack_18,4,aiStackX_18,0);
        if ((iVar1 != 0) && (aiStackX_18[0] == 4)) {
            if (aiStackX_20[0] != 0x46464952) {
                return 0x8004e080;
            }
            iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,aiStackX_20,4,aiStack_14,0);
            if ((iVar1 != 0) && (aiStack_14[0] == 4)) {
                if (arg2 != 0) {
                    *arg2 = iStack_18 + 4;
                }
                return 0;
            }
        }
    }
    return 0x8004e008;
}

