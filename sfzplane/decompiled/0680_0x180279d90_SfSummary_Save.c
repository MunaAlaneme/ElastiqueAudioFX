
//WARNING: Variable defined which should be unmapped: var_28h
//WARNING: Variable defined which should be unmapped: lpDistanceToMoveHigh
//WARNING: Variable defined which should be unmapped: var_30h

ulong sym.sfzplane_x64.dll_SfSummary_Save(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int iVar2;
    uint32_t uVar3;
    int iVar4;
    uint64_t uVar5;
    ulong uVar6;
    int64_t arg1_00;
    int arg3_00;
    uint32_t auStackX_10 [2];
    int aiStackX_18 [2];
    uchar auStackX_20 [8];
    int var_38h_2;
    int var_40h_2;
    int var_48h;
    uint uVar7;
    ulong uVar8;
    ulong uVar9;
    uint auStack_68 [2];
    uchar auStack_60 [8];
    uint auStack_58 [2];
    uint auStack_50 [2];
    int lpBuffer;
    uchar auStack_44 [4];
    int lpNumberOfBytesWritten;
    int var_30h;
    int var_28h;
    int lpDistanceToMoveHigh;
    
    if (arg3 != 0) {
        *arg3 = 0;
    }
    if (*arg2 == 0) {
code_r0x00018027a005:
        uVar8 = 0;
    }
    else {
        iVar1 = *(arg2 + 8);
        aiStackX_18[0] = 4;
        auStack_50[0] = 0x4f464e49;
        auStack_58[0] = 0;
        auStack_68[0] = 0x5453494c;
        iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStack_68,4,auStack_60,0);
        if (((iVar2 != 0) &&
            (iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStack_58,4,auStack_60,0), iVar2 != 0)) &&
           (iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStack_50,4,&lpBuffer,0), iVar2 != 0)) {
            _lpBuffer = 0;
            iVar2 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,auStack_44,1);
            auStackX_10[0] = 0;
            if (*arg2 != 0) {
                uVar5 = 0;
                do {
                    if (*(iVar1 + 8 + uVar5 * 0x10) != 0) {
                        iVar4 = *(iVar1 + uVar5 * 0x10);
                        uVar9 = 0;
                        uVar8 = 0;
                        uVar7 = 0;
                        uVar3 = (*_sym.imp.KERNEL32.dll_WideCharToMultiByte)(0);
                        uVar5 = uVar3;
                        if (uVar3 < 1) {
                            uVar5 = 1;
                        }
                        arg3_00 = uVar5;
                        uVar6 = sym.sfzplane_x64.dll_riff_WriteChunkHeader(arg1,iVar4,arg3_00);
                        if (uVar6 < 0) {
                            return uVar6;
                        }
                        arg1_00 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,uVar5);
                        if (arg1_00 == 0) {
                            return 0x8007000e;
                        }
                        fcn.180205a00(arg1_00,*(iVar1 + 8 + auStackX_10[0] * 0x10),uVar5,0);
                        iVar4 = (*_sym.imp.KERNEL32.dll_WriteFile)
                                          (arg1,arg1_00,uVar5,auStackX_20,0,uVar7,uVar8,uVar9);
                        if (iVar4 == 0) {
                            (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(arg1_00);
                            goto code_r0x00018027a02e;
                        }
                        (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)();
                        if ((uVar5 & 1) != 0) {
                            iVar4 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStackX_10,1,auStackX_20,0);
                            if (iVar4 == 0) goto code_r0x00018027a02e;
                            arg3_00 = arg3_00 + 1;
                        }
                        aiStackX_18[0] = aiStackX_18[0] + 8 + arg3_00;
                    }
                    auStackX_10[0] = auStackX_10[0] + 1;
                    uVar5 = auStackX_10[0];
                } while (auStackX_10[0] < *arg2);
            }
            _lpBuffer = 0;
            uVar3 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,auStack_44,1);
            _lpBuffer = iVar2 - 8U;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,iVar2 - 8U,auStack_44,0);
            iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,aiStackX_18,4,auStackX_20,0);
            if (iVar2 != 0) {
                _lpBuffer = uVar3;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar3,auStack_44,0);
                if (arg3 != 0) {
                    *arg3 = aiStackX_18[0] + 8;
                }
                goto code_r0x00018027a005;
            }
        }
code_r0x00018027a02e:
        uVar8 = 0x8004e009;
    }
    return uVar8;
}

