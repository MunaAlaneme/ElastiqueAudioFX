
//WARNING: Variable defined which should be unmapped: var_10h
//WARNING: Variable defined which should be unmapped: lpDistanceToMoveHigh
//WARNING: Variable defined which should be unmapped: lpNumberOfBytesWritten
//WARNING: Variable defined which should be unmapped: nNumberOfBytesToWrite

ulong sym.sfzplane_x64.dll_iff_DeleteChunk(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar uVar1;
    uchar uVar2;
    int iVar3;
    int iVar4;
    ulong *puVar5;
    ulong *puVar6;
    int64_t iVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    uint32_t uVar10;
    uint uStackX_18;
    uint32_t auStackX_20 [2];
    HANDLE lpBuffer;
    int64_t var_bp_50h;
    uint32_t uStack_58;
    uint32_t uStack_54;
    uint32_t uStack_50;
    int iStack_4c;
    ulong uStack_48;
    ulong uStack_40;
    DWORD nNumberOfBytesToWrite;
    int32_t var_24h;
    int lpNumberOfBytesWritten;
    int lpDistanceToMoveHigh;
    int32_t var_14h;
    int64_t var_10h;
    
    if (arg3 != 0) {
        *arg3 = 0;
    }
    uStack_48 = 0;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_48 + 4,0);
    uStack_48 = 0;
    iVar3 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_48 + 4);
    uStack_48 = 0;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0);
    iVar4 = sym.sfzplane_x64.dll_iff_IsAIFFFileEx(arg1,&uStackX_18,0,0);
    if (iVar4 == 0) {
        return 0x8004e00b;
    }
    uVar9 = uStackX_18;
    while( true ) {
        if (uVar9 < 8) {
            return 0x8004e00a;
        }
        iVar4 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_48,8,&iStack_4c,0);
        if ((iVar4 == 0) || (iStack_4c != 8)) break;
        puVar5 = &uStack_48;
        do {
            uVar1 = *(puVar5 + 3);
            puVar6 = puVar5 + 4;
            *(puVar5 + 3) = *puVar5;
            uVar2 = *(puVar5 + 2);
            *(puVar5 + 2) = *(puVar5 + 1);
            *puVar5 = uVar1;
            *(puVar5 + 1) = uVar2;
            puVar5 = puVar6;
        } while (puVar6 < &uStack_40);
        if (uStack_48 == arg2) {
            iVar4 = uStack_48._4_4_;
            if ((uStack_48 & 0x100000000) != 0) {
                iVar4 = uStack_48._4_4_ + 1;
            }
            iVar4 = iVar4 + 8;
            sym.sfzplane_x64.dll_riff_SaveLocation(arg1,auStackX_20);
            auStackX_20[0] = auStackX_20[0] - 8;
            uStack_54 = auStackX_20[0] + iVar4;
            uVar9 = iVar3 - uStack_54;
            if (uVar9 != 0) {
                uVar10 = 0x1000;
                if (uVar9 < 0x1000) {
                    uVar10 = uVar9;
                }
                iVar7 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,uVar10);
                if (iVar7 == 0) {
                    return 0x8007000e;
                }
                sym.sfzplane_x64.dll_riff_RestoreLocation(arg1,uStack_54);
                do {
                    uVar8 = uVar10;
                    if (uVar9 < uVar10) {
                        uVar8 = uVar9;
                    }
                    sym.sfzplane_x64.dll_SfReadFile(arg1,iVar7,uVar8,&uStack_58,0);
                    if (uStack_58 != uVar8) {
                        return 0x8004e008;
                    }
                    sym.sfzplane_x64.dll_riff_SaveLocation(arg1,&uStack_54);
                    sym.sfzplane_x64.dll_riff_RestoreLocation(arg1,auStackX_20[0]);
                    (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,iVar7,uStack_58,&uStack_50,0);
                    if (uStack_50 != uStack_58) {
                        return 0x8004e009;
                    }
                    sym.sfzplane_x64.dll_riff_SaveLocation(arg1,auStackX_20);
                    sym.sfzplane_x64.dll_riff_RestoreLocation(arg1,uStack_54);
                    uVar9 = uVar9 - uStack_50;
                } while (uVar9 != 0);
                (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(iVar7);
            }
            sym.sfzplane_x64.dll_riff_RestoreLocation(arg1,auStackX_20[0]);
            (*_sym.imp.KERNEL32.dll_SetEndOfFile)(arg1);
            uStack_48 = 4;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,4,&uStack_48 + 4);
            sym.sfzplane_x64.dll_SfReadFile(arg1,&uStackX_18,4,&uStack_58,0);
            uVar1 = uStackX_18;
            uVar2 = uStackX_18._1_1_;
            uStackX_18._0_2_ = CONCAT11(uStackX_18._2_1_,uStackX_18._3_1_);
            uStackX_18._0_3_ = CONCAT12(uVar2,uStackX_18);
            uStackX_18 = CONCAT13(uVar1,uStackX_18);
            iVar3 = uStackX_18 - iVar4;
            uStack_48 = 4;
            uStackX_18._1_1_ = iVar3 >> 8;
            uVar1 = uStackX_18._1_1_;
            uStackX_18._2_1_ = iVar3 >> 0x10;
            uStackX_18._0_2_ = CONCAT11(uStackX_18._2_1_,iVar3 >> 0x18);
            uStackX_18._0_3_ = CONCAT12(uVar1,uStackX_18);
            uStackX_18 = CONCAT13(iVar3,uStackX_18);
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,4,&uStack_48 + 4);
            (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&uStackX_18,4,&uStack_50,0);
            if (arg3 != 0) {
                *arg3 = iVar4;
            }
            return 0;
        }
        iVar4 = uStack_48._4_4_ + 1;
        if ((uStack_48 & 0x100000000) == 0) {
            iVar4 = uStack_48._4_4_;
        }
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,iVar4,0,1);
        uStack_48 = CONCAT44(iVar4,uStack_48);
        uVar9 = uVar9 + (-8 - iVar4);
    }
    return 0x8004e008;
}

