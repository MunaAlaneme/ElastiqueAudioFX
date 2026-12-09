
ulong sym.sfzplane_x64.dll_riff64_FindChunkHeaderInRIFF(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong uVar1;
    ulong uStackX_20;
    size_t asStack_28 [2];
    ulong uStack_18;
    ulong uStack_10;
    
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,0,0);
    uVar1 = sym.sfzplane_x64.dll_riff64_ReadFileID(arg1,&uStackX_20,&uStack_18);
    if (-1 < uVar1) {
        uStack_18 = *arg2;
        uStack_10 = *(arg2 + 8);
        uVar1 = sym.sfzplane_x64.dll_riff64_FindChunkHeader(arg1,&uStack_18,asStack_28,&uStackX_20);
        if (uVar1 < 0) {
            if (arg4 != 0) {
                *arg4 = uStackX_20;
            }
        }
        else {
            if (arg3 != 0) {
                *arg3 = asStack_28[0];
            }
            if (arg4 != 0) {
                *arg4 = uStackX_20;
            }
            uVar1 = 0;
        }
    }
    return uVar1;
}

