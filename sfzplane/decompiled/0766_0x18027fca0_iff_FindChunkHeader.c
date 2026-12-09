
ulong sym.sfzplane_x64.dll_iff_FindChunkHeader(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uchar uVar1;
    uchar uVar2;
    uint32_t uVar3;
    int iVar4;
    int *piVar5;
    int *piVar6;
    uint32_t uVar7;
    int aiStackX_20 [2];
    int iStack_38;
    uint32_t uStack_34;
    int aiStack_30 [2];
    
    uVar7 = 0;
    if (arg4 != 0) {
        uVar7 = *arg4;
    }
    while( true ) {
        if ((arg4 != 0) && (uVar7 < 8)) {
            *arg4 = uVar7;
            return 0x8004e00a;
        }
        iVar4 = sym.sfzplane_x64.dll_SfReadFile(arg1,&iStack_38,8,aiStackX_20,0);
        if ((iVar4 == 0) || (aiStackX_20[0] != 8)) break;
        piVar5 = &iStack_38;
        do {
            uVar1 = *(piVar5 + 3);
            piVar6 = piVar5 + 1;
            *(piVar5 + 3) = *piVar5;
            uVar2 = *(piVar5 + 2);
            *(piVar5 + 2) = *(piVar5 + 1);
            *piVar5 = uVar1;
            *(piVar5 + 1) = uVar2;
            piVar5 = piVar6;
        } while (piVar6 < aiStack_30);
        iVar4 = uVar7 - 8;
        if (iStack_38 == arg2) {
            if (arg3 != 0) {
                *arg3 = uStack_34;
            }
            if (iVar4 != 0) {
                *arg4 = iVar4;
            }
            return 0;
        }
        uVar3 = uStack_34 + 1;
        if ((uStack_34 & 1) == 0) {
            uVar3 = uStack_34;
        }
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar3,0,1);
        uVar7 = iVar4 - uVar3;
        uStack_34 = uVar3;
    }
    return 0x8004e008;
}

