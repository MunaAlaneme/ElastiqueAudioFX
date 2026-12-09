
int sym.sfzplane_x64.dll_RF64_GetNumListEntries(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    int iVar2;
    uint32_t auStackX_10 [2];
    uchar auStackX_18 [8];
    ulong uStackX_20;
    
    *arg2 = 0;
    uStackX_20 = 0;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_20 + 4,1);
    uStackX_20 = CONCAT44(uStackX_20._4_4_,uVar1);
    while( true ) {
        if ((arg3 != 0) && (*arg3 < 8)) {
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,&uStackX_20 + 4,0);
            return 0;
        }
        iVar2 = sym.sfzplane_x64.dll_riff_ReadChunkHeader(arg1,auStackX_18,auStackX_10);
        if (arg3 != 0) {
            *arg3 = *arg3 + -8;
        }
        if (iVar2 != 0) break;
        auStackX_10[0] = sym.sfzplane_x64.dll_riff_SkipChunk(arg1,auStackX_10[0]);
        if (arg3 != 0) {
            *arg3 = *arg3 - auStackX_10[0];
        }
        *arg2 = *arg2 + 1;
    }
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,&uStackX_20 + 4,0);
    return iVar2;
}

