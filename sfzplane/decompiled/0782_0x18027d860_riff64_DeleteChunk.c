
//WARNING: Variable defined which should be unmapped: var_28h
//WARNING: Variable defined which should be unmapped: lpDistanceToMoveHigh
//WARNING: Variable defined which should be unmapped: var_20h

ulong sym.sfzplane_x64.dll_riff64_DeleteChunk(int64_t arg1,int64_t arg2,int arg3)

{
    uint uVar1;
    uint uVar2;
    ulong uVar3;
    int64_t iVar4;
    uint64_t uVar5;
    int64_t *piVar6;
    uint64_t uVar7;
    uint in_R8;
    uint64_t uVar8;
    uint64_t uVar9;
    int64_t iVar10;
    ulong uStackX_18;
    uint32_t auStackX_20 [2];
    DWORD nNumberOfBytesToWrite;
    uint32_t auStack_68 [2];
    ulong uStack_60;
    ulong uStack_58;
    ulong uStack_50;
    int lpNumberOfBytesWritten;
    int var_38h;
    int lpDistanceToMoveHigh;
    int var_28h;
    int64_t var_20h;
    
    piVar6 = CONCAT44(in_R8,arg3);
    if (piVar6 != NULL) {
        *piVar6 = 0;
    }
    uStack_58 = 0;
    uStackX_18 = piVar6;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_58 + 4,0);
    uStack_58 = 0;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_58 + 4,2);
    uStack_60 = 0;
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar1);
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_60 + 4,0);
    uVar3 = sym.sfzplane_x64.dll_riff64_ReadFileID(arg1,&uStack_60,0);
    if (-1 < uVar3) {
        _lpNumberOfBytesWritten = *arg2;
        _var_38h = *(arg2 + 8);
        uVar3 = sym.sfzplane_x64.dll_riff64_FindChunkHeader(arg1,&lpNumberOfBytesWritten,&uStack_50,&uStack_60);
        if (-1 < uVar3) {
            uVar9 = uStack_50;
            if ((uStack_50 & 7) != 0) {
                uVar9 = uStack_50 + (8 - (uStack_50 & 7));
            }
            uStack_60 = 0;
            uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_60 + 4,1);
            iVar10 = uVar9 + 0x18;
            uStack_60 = CONCAT44(uStack_60._4_4_,uVar1);
            uVar9 = uStack_60 - 0x18;
            uVar7 = uStack_58 - (iVar10 + uVar9);
            if (0 < uVar7) {
                uVar8 = 0x1000;
                if (uVar7 < 0x1000) {
                    uVar8 = uVar7;
                }
                _lpNumberOfBytesWritten = uVar8 & 0xffffffff;
                iVar4 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,uVar8 & 0xffffffff);
                if (iVar4 == 0) {
                    return 0x8007000e;
                }
                uStack_50 = iVar10 + uVar9;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uStack_50 & 0xffffffff,&uStack_50 + 4,0);
                uVar5 = uVar8 & 0xffffffff;
                do {
                    if (uVar7 < uVar8) {
                        uVar5 = uVar7;
                    }
                    sym.sfzplane_x64.dll_SfReadFile(arg1,iVar4,uVar5 & 0xffffffff,auStackX_20,0);
                    if (auStackX_20[0] != uVar5) {
                        return 0x8004e008;
                    }
                    uStack_60 = 0;
                    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_60 + 4,1);
                    uStack_60 = CONCAT44(uStack_60._4_4_,uVar1);
                    uStack_50 = uVar9;
                    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar9 & 0xffffffff,&uStack_50 + 4,0);
                    (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,iVar4,auStackX_20[0],auStack_68,0);
                    if (auStack_68[0] != auStackX_20[0]) {
                        return 0x8004e009;
                    }
                    uStack_58 = 0;
                    uVar2 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_58 + 4,1);
                    uStack_58 = CONCAT44(uStack_58._4_4_,uVar2);
                    uVar9 = uStack_58;
                    uStack_50 = uStack_60;
                    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,&uStack_50 + 4,0);
                    uVar7 = uVar7 - auStack_68[0];
                    uVar5 = _lpNumberOfBytesWritten;
                } while (0 < uVar7);
                (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(iVar4);
                piVar6 = uStackX_18;
            }
            uStackX_18 = uVar9;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar9 & 0xffffffff,&uStackX_18 + 4,0);
            (*_sym.imp.KERNEL32.dll_SetEndOfFile)(arg1);
            sym.sfzplane_x64.dll_riff64_UpdateRIFFSize(arg1,-iVar10);
            if (piVar6 != NULL) {
                *piVar6 = iVar10;
            }
            uVar3 = 0;
        }
    }
    return uVar3;
}

