
uint sym.sfzplane_x64.dll_iff_FindChunkFromStart(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar uVar1;
    uchar uVar2;
    int iVar3;
    uint uVar4;
    int *piVar5;
    int *piVar6;
    ulong uStackX_18;
    uint auStackX_20 [2];
    int aiStack_28 [2];
    int aiStack_20 [2];
    
    *arg3 = 0;
    auStackX_20[0] = 0;
    uStackX_18 = 0;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_18 + 4,0);
    iVar3 = sym.sfzplane_x64.dll_SfReadFile(arg1,aiStack_20,8,&uStackX_18,0);
    if ((iVar3 == 0) || (uStackX_18 != 8)) {
        return 0x8004e008;
    }
    piVar5 = aiStack_20;
    do {
        uVar1 = *(piVar5 + 3);
        piVar6 = piVar5 + 1;
        *(piVar5 + 3) = *piVar5;
        uVar2 = *(piVar5 + 2);
        *(piVar5 + 2) = *(piVar5 + 1);
        *piVar5 = uVar1;
        *(piVar5 + 1) = uVar2;
        piVar5 = piVar6;
    } while (piVar6 < aiStack_20 + 2);
    if (aiStack_20[0] == 0x464f524d) {
        sym.sfzplane_x64.dll_SfReadFile(arg1,auStackX_20,4,aiStack_28,0);
        if (aiStack_28[0] == 4) {
            iVar3 = sym.sfzplane_x64.dll_iff_SeekChunkHeader(arg1,arg2 & 0xffffffff,arg3);
            uVar4 = 0;
            if (iVar3 < 0) {
                uVar4 = 0x8004e00a;
            }
            return uVar4;
        }
    }
    return 0x8004e080;
}

