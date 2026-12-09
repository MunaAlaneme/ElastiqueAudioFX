
//WARNING: Variable defined which should be unmapped: var_4h
//WARNING: Variable defined which should be unmapped: var_10h
//WARNING: Variable defined which should be unmapped: var_18h
//WARNING: Variable defined which should be unmapped: var_bp_20h

int16_t * sym.sfzplane_x64.dll_SfGetFileWfx(int lpFileName,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    uint16_t uVar2;
    uint uVar3;
    uint uVar4;
    int iVar5;
    int64_t arg1;
    int16_t *arg2_00;
    uint32_t uVar6;
    uint in_register_0000000c;
    uint64_t uVar7;
    uint64_t uVar8;
    uint32_t uStackX_20;
    uint uStackX_24;
    int64_t var_48h;
    uint32_t auStack_48 [2];
    ulong uStack_40;
    ulong uStack_38;
    ulong uStack_30;
    int64_t var_bp_20h;
    DWORD var_18h;
    int lpDistanceToMoveHigh;
    DWORD var_10h;
    int var_ch;
    int var_4h;
    
    arg1 = (*_sym.imp.KERNEL32.dll_CreateFileW)
                     (CONCAT44(in_register_0000000c,lpFileName),0x80000000,1,0,3,0x80,0);
    if (arg1 == -1) {
        return NULL;
    }
    arg2_00 = fcn.180258a80(arg1,auStack_48,&uStackX_20);
    if (arg2_00 == NULL) {
        arg2_00 = fcn.180258c40(arg1,&uStack_38,&uStackX_20);
        if (arg2_00 == NULL) {
            uStack_40 = 0;
            uVar3 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_40 + 4,1);
            uStackX_20 = 0;
            uStack_40 = CONCAT44(uStack_40._4_4_,uVar3);
            uVar1 = uStack_40;
            auStack_48[0] = 0;
            uStack_38 = 0;
            uVar4 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_38 + 4,0);
            uStack_38 = CONCAT44(uStack_38._4_4_,uVar4);
            arg2_00 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1);
            if (arg2_00 != NULL) {
                arg2_00[0] = 0;
                arg2_00[1] = 0;
                arg2_00[2] = 0;
                arg2_00[3] = 0;
                arg2_00[4] = 0;
                arg2_00[5] = 0;
                arg2_00[6] = 0;
                arg2_00[7] = 0;
                arg2_00[8] = 0;
                iVar5 = sym.sfzplane_x64.dll_iff_GetAIFFWfx(arg1,arg2_00,&uStackX_20,auStack_48);
                if ((iVar5 < 0) ||
                   (iVar5 = sym.sfzplane_x64.dll__SfAudio_IsCompressed__YAHPEBUtWAVEFORMATEX___Z(arg2_00), iVar5 != 0))
                {
                    (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(arg2_00);
                    arg2_00 = NULL;
                    uStackX_20 = 0;
                    auStack_48[0] = 0;
                }
                else if (*arg2_00 == 1) {
                    uVar2 = arg2_00[7];
                    if (uVar2 == 0x14) {
                        uVar2 = 0x18;
                        arg2_00[7] = 0x18;
                    }
                    uVar6 = (uVar2 >> 3) * arg2_00[1];
                    if (uVar6 != arg2_00[6]) {
                        arg2_00[6] = uVar6;
                    }
                }
            }
            uVar8 = uStackX_20;
            uVar7 = auStack_48[0];
            uStack_30 = uVar1;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar3,&uStack_30 + 4,0);
            if (arg2_00 != NULL) {
                if (arg3 != 0) {
                    *arg3 = uVar7;
                }
                if (arg2 != 0) {
                    *arg2 = uVar8;
                }
            }
        }
        else {
            if (arg3 != 0) {
                *arg3 = CONCAT44(uStackX_24,uStackX_20);
            }
            if (arg2 != 0) {
                *arg2 = uStack_38;
            }
        }
    }
    else {
        if (arg3 != 0) {
            *arg3 = uStackX_20;
        }
        if (arg2 != 0) {
            *arg2 = auStack_48[0];
        }
    }
    (*_sym.imp.KERNEL32.dll_CloseHandle)(arg1);
    return arg2_00;
}

