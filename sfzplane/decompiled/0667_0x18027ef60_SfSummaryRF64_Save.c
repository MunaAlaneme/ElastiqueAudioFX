
//WARNING: Variable defined which should be unmapped: var_18h
//WARNING: Variable defined which should be unmapped: lpDistanceToMoveHigh

ulong sym.sfzplane_x64.dll_SfSummaryRF64_Save(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int64_t iVar2;
    int16_t *piVar3;
    uint uVar4;
    uint32_t arg3_00;
    int iVar5;
    ulong uVar6;
    uint64_t uVar7;
    uchar *puVar8;
    uint64_t uVar9;
    uint32_t auStackX_10 [2];
    int aiStackX_18 [2];
    uchar auStackX_20 [8];
    int lpBuffer;
    int var_40h;
    int lpNumberOfBytesWritten;
    ulong uStack_48;
    ulong uStack_40;
    int lpDistanceToMoveHigh;
    int var_18h;
    
    if (arg3 != 0) {
        *arg3 = 0;
    }
    if (*arg2 != 0) {
        iVar1 = *(arg2 + 8);
        aiStackX_18[0] = 4;
        uVar6 = sym.sfzplane_x64.dll_riff_WriteListHeader(arg1,0x4f464e49,0);
        if (uVar6 != 0) {
            return uVar6;
        }
        uStack_48 = 0;
        uVar4 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_48 + 4,1);
        auStackX_10[0] = 0;
        uStack_48 = CONCAT44(uStack_48._4_4_,uVar4);
        uVar9 = uStack_48 - 8;
        if (*arg2 != 0) {
            uVar7 = 0;
            do {
                iVar2 = *(iVar1 + 8 + uVar7 * 0x10);
                if (iVar2 != 0) {
                    iVar5 = *(iVar1 + uVar7 * 0x10);
                    arg3_00 = (*_sym.imp.KERNEL32.dll_WideCharToMultiByte)(0,0,iVar2,0xffffffff,0,0,0,0);
                    if (arg3_00 < 1) {
                        arg3_00 = 1;
                    }
                    uVar6 = sym.sfzplane_x64.dll_riff_WriteChunkHeader(arg1,iVar5,arg3_00);
                    if (uVar6 < 0) {
                        return uVar6;
                    }
                    puVar8 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,arg3_00);
                    if (puVar8 == NULL) {
                        return 0x8007000e;
                    }
                    piVar3 = *(iVar1 + 8 + auStackX_10[0] * 0x10);
                    if (*piVar3 == 0) {
                        *puVar8 = 0;
                    }
                    else {
                        (*_sym.imp.KERNEL32.dll_WideCharToMultiByte)(0,0,piVar3,0xffffffff,puVar8,arg3_00,0,0);
                    }
                    puVar8[arg3_00 + -1] = 0;
                    iVar5 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,puVar8,arg3_00,auStackX_20,0);
                    if (iVar5 == 0) {
                        (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(puVar8);
                        return 0x8004e009;
                    }
                    (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)();
                    if ((arg3_00 & 1) != 0) {
                        iVar5 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStackX_10,1,auStackX_20,0);
                        if (iVar5 == 0) {
                            return 0x8004e009;
                        }
                        arg3_00 = arg3_00 + 1;
                    }
                    aiStackX_18[0] = aiStackX_18[0] + 8 + arg3_00;
                }
                auStackX_10[0] = auStackX_10[0] + 1;
                uVar7 = auStackX_10[0];
            } while (auStackX_10[0] < *arg2);
        }
        uStack_48 = 0;
        uVar4 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_48 + 4,1);
        uStack_48 = CONCAT44(uStack_48._4_4_,uVar4);
        uStack_40 = uVar9;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar9 & 0xffffffff,&uStack_40 + 4,0);
        iVar5 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,aiStackX_18,4,auStackX_20,0);
        if (iVar5 == 0) {
            return 0x8004e009;
        }
        uStack_40 = uStack_48;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar4,&uStack_40 + 4,0);
        if (arg3 != 0) {
            *arg3 = aiStackX_18[0] + 8;
        }
    }
    return 0;
}

