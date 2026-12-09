
ulong sym.sfzplane_x64.dll_riff_FindChunkHeader(int64_t arg1,int64_t arg2,size_t *arg3,int *arg4)

{
    int iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    int aiStackX_20 [2];
    uint32_t uStack_38;
    int iStack_34;
    ulong uStack_30;
    
    uVar3 = 0;
    if (arg4 != NULL) {
        uVar3 = *arg4;
    }
    while( true ) {
        if ((arg4 != NULL) && (uVar3 < 8)) {
            *arg4 = uVar3;
            return 0x8004e00a;
        }
        iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,&iStack_34,4,aiStackX_20,0);
        if ((((iVar1 == 0) || (aiStackX_20[0] != 4)) ||
            (iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_38,4,aiStackX_20,0), iVar1 == 0)) ||
           (aiStackX_20[0] != 4)) break;
        uVar4 = uVar3 - 8;
        if (iStack_34 == arg2) {
            if (arg3 != NULL) {
                *arg3 = uStack_38;
            }
            if (arg4 != NULL) {
                *arg4 = uVar4;
            }
            return 0;
        }
        uVar2 = uStack_38 + 1;
        if ((uStack_38 & 1) == 0) {
            uVar2 = uStack_38;
        }
        uStack_30 = uVar2;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&uStack_30 + 4,1);
        uVar3 = 0;
        uStack_38 = uVar2;
        if (uVar4 - uVar2 <= uVar4) {
            uVar3 = uVar4 - uVar2;
        }
    }
    return 0x8004e008;
}

