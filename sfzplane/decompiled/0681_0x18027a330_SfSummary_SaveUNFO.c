
//WARNING: Variable defined which should be unmapped: var_18h
//WARNING: Variable defined which should be unmapped: var_28h
//WARNING: Variable defined which should be unmapped: var_20h
//WARNING: Variable defined which should be unmapped: lpNumberOfBytesWritten

ulong sym.sfzplane_x64.dll_SfSummary_SaveUNFO(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int16_t iVar2;
    int64_t iVar3;
    int64_t iVar4;
    int iVar5;
    int iVar6;
    uint32_t uVar7;
    uint64_t uVar8;
    int64_t iVar9;
    ulong uVar10;
    int16_t *piVar11;
    int16_t *piVar12;
    int arg3_00;
    int16_t *piVar13;
    int aiStackX_10 [2];
    uint32_t uStackX_18;
    ulong uStackX_20;
    int lpBuffer;
    int32_t var_40h;
    int lpDistanceToMoveHigh;
    uchar auStack_58 [8];
    uint auStack_50 [2];
    uint auStack_48 [2];
    uchar auStack_40 [4];
    uchar auStack_3c [4];
    int lpNumberOfBytesWritten;
    int var_28h;
    int var_20h;
    int var_18h;
    int var_14h;
    
    if (arg3 != 0) {
        *arg3 = 0;
    }
    if (*arg2 == 0) {
code_r0x00018027a56b:
        uVar10 = 0;
    }
    else {
        iVar3 = *(arg2 + 8);
        aiStackX_10[0] = 4;
        auStack_48[0] = 0x4f464e55;
        auStack_50[0] = 0;
        uStackX_20 = CONCAT44(uStackX_20._4_4_,0x5453494c);
        iVar5 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&uStackX_20,4,auStack_58,0);
        if (((iVar5 != 0) &&
            (iVar5 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStack_50,4,auStack_58,0), iVar5 != 0)) &&
           (iVar5 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStack_48,4,auStack_3c,0), iVar5 != 0)) {
            uStackX_20 = 0;
            iVar5 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_20 + 4,1);
            uStackX_18 = 0;
            if (*arg2 != 0) {
                uVar8 = 0;
                do {
                    iVar4 = *(iVar3 + 8 + uVar8 * 0x10);
                    if (iVar4 != 0) {
                        iVar9 = -1;
                        do {
                            iVar1 = iVar9 * 2;
                            iVar9 = iVar9 + 1;
                        } while (*(iVar4 + 2 + iVar1) != 0);
                        arg3_00 = iVar9 * 2 + 2;
                        uVar10 = sym.sfzplane_x64.dll_riff_WriteChunkHeader(arg1,*(iVar3 + uVar8 * 0x10),arg3_00);
                        if (uVar10 < 0) {
                            return uVar10;
                        }
                        piVar11 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,arg3_00);
                        if (piVar11 == NULL) {
                            return 0x8007000e;
                        }
                        piVar12 = *(iVar3 + 8 + uStackX_18 * 0x10);
                        piVar13 = piVar11;
                        do {
                            iVar2 = *piVar12;
                            piVar12 = piVar12 + 1;
                            *piVar13 = iVar2;
                            piVar13 = piVar13 + 1;
                        } while (iVar2 != 0);
                        iVar6 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,piVar11,arg3_00,auStack_40,0);
                        if (iVar6 == 0) {
                            (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(piVar11);
                            goto code_r0x00018027a591;
                        }
                        (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)();
                        aiStackX_10[0] = aiStackX_10[0] + 8 + arg3_00;
                    }
                    uStackX_18 = uStackX_18 + 1;
                    uVar8 = uStackX_18;
                } while (uStackX_18 < *arg2);
            }
            uStackX_20 = 0;
            uVar7 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_20 + 4,1);
            uStackX_20 = iVar5 - 8U;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,iVar5 - 8U,&uStackX_20 + 4,0);
            iVar5 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,aiStackX_10,4,auStack_40,0);
            if (iVar5 != 0) {
                uStackX_20 = uVar7;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar7,&uStackX_20 + 4,0);
                if (arg3 != 0) {
                    *arg3 = aiStackX_10[0] + 8;
                }
                goto code_r0x00018027a56b;
            }
        }
code_r0x00018027a591:
        uVar10 = 0x8004e009;
    }
    return uVar10;
}

