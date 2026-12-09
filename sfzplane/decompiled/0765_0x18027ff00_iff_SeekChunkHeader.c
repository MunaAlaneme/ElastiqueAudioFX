
ulong sym.sfzplane_x64.dll_iff_SeekChunkHeader(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar uVar1;
    uchar uVar2;
    int iVar3;
    int *piVar4;
    int *piVar5;
    int aiStackX_20 [2];
    int iStack_18;
    uint32_t uStack_14;
    ulong uStack_10;
    
    while( true ) {
        iVar3 = sym.sfzplane_x64.dll_SfReadFile(arg1,&iStack_18,8,aiStackX_20,0);
        if ((iVar3 == 0) || (aiStackX_20[0] != 8)) {
            return 0x8004e008;
        }
        piVar4 = &iStack_18;
        do {
            uVar1 = *(piVar4 + 3);
            piVar5 = piVar4 + 1;
            *(piVar4 + 3) = *piVar4;
            uVar2 = *(piVar4 + 2);
            *(piVar4 + 2) = *(piVar4 + 1);
            *piVar4 = uVar1;
            *(piVar4 + 1) = uVar2;
            piVar4 = piVar5;
        } while (piVar5 < &uStack_10);
        if (iStack_18 == arg2) break;
        if ((uStack_14 & 1) != 0) {
            uStack_14 = uStack_14 + 1;
        }
        uStack_10 = uStack_14;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uStack_10,&uStack_10 + 4,1);
    }
    *arg3 = uStack_14;
    return 0;
}

