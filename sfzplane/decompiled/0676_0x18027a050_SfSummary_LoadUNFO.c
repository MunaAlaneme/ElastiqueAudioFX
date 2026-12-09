
//WARNING: Variable defined which should be unmapped: var_4h
//WARNING: Variable defined which should be unmapped: var_10h

int sym.sfzplane_x64.dll_SfSummary_LoadUNFO(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    int iVar4;
    int iVar5;
    ulong uVar6;
    int64_t iVar7;
    int16_t *noname_1;
    int16_t *piVar8;
    int16_t *piVar9;
    uint32_t uVar10;
    int iVar11;
    uint64_t uVar12;
    int64_t *piVar13;
    uint32_t auStackX_10 [2];
    ulong uStackX_18;
    uint32_t auStackX_20 [2];
    SIZE_T dwBytes;
    int lpDistanceToMoveHigh;
    HANDLE hFile;
    uint uStack_48;
    uchar auStack_44 [4];
    ulong uStack_40;
    int64_t var_10h;
    int var_4h;
    
    *(arg2 + 8) = 0;
    uVar10 = *arg3;
    uStackX_18 = 0;
    uVar2 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_18 + 4,1);
    uStackX_18 = 0;
    iVar11 = 0;
    uVar3 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_18 + 4,1);
    uVar12 = uVar3;
    for (; iVar4 = 0, 7 < uVar10; uVar10 = (uVar10 - 8) - uVar3) {
        iVar4 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStack_44,4,&uStackX_18,0);
        if ((((iVar4 == 0) || (uStackX_18 != 4)) ||
            (iVar4 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStackX_20,4,&uStackX_18,0), iVar4 == 0)) ||
           (uStackX_18 != 4)) {
            uStackX_18 = uVar12;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar12,&uStackX_18 + 4,0);
            *arg2 = iVar11;
            return -0x7ffb1ff8;
        }
        uVar3 = auStackX_20[0] + 1;
        if ((auStackX_20[0] & 1) == 0) {
            uVar3 = auStackX_20[0];
        }
        uStack_40 = uVar3;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar3,&uStack_40 + 4);
        iVar11 = iVar11 + 1;
        auStackX_20[0] = uVar3;
    }
    uStackX_18 = uVar12;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar12,&uStackX_18 + 4,0);
    *arg2 = iVar11;
    if (iVar11 != 0) {
        auStackX_10[0] = iVar11 << 4;
        uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42);
        iVar7 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
        if (iVar7 == 0) {
            return -0x7ff8fff2;
        }
        *(arg2 + 8) = iVar7;
        uStackX_18 = uVar2;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&uStackX_18 + 4,0);
        if (0 < iVar11) {
            piVar13 = iVar7 + 8;
            do {
                iVar5 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_48,4,&uStackX_18,0);
                if (((iVar5 == 0) || (uStackX_18 != 4)) ||
                   ((iVar5 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStackX_10,4,&uStackX_18,0), iVar5 == 0 ||
                    (uStackX_18 != 4)))) {
                    iVar5 = -0x7ffb1ff8;
code_r0x00018027a30d:
                    sym.sfzplane_x64.dll_SfSummary_Free(arg2);
                    *arg2 = 0;
                    *(arg2 + 8) = 0;
                    return iVar5;
                }
                *(piVar13 + -1) = uStack_48;
                uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,auStackX_10[0] + 2);
                iVar7 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
                *piVar13 = iVar7;
                if ((iVar7 == 0) ||
                   (noname_1 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,auStackX_10[0] + 2),
                   noname_1 == NULL)) {
                    iVar5 = -0x7ff8fff2;
                    goto code_r0x00018027a30d;
                }
                iVar5 = sym.sfzplane_x64.dll_riff_ReadData(arg1,noname_1,auStackX_10[0]);
                if (iVar5 != 0) {
                    (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(noname_1);
                    goto code_r0x00018027a30d;
                }
                noname_1[auStackX_10[0] >> 1] = 0;
                piVar8 = *piVar13;
                piVar9 = noname_1;
                do {
                    iVar1 = *piVar9;
                    piVar9 = piVar9 + 1;
                    *piVar8 = iVar1;
                    piVar8 = piVar8 + 1;
                } while (iVar1 != 0);
                (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(noname_1);
                iVar4 = iVar4 + 1;
                piVar13 = piVar13 + 2;
            } while (iVar4 < iVar11);
        }
    }
    return 0;
}

