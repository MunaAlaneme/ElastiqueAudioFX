
ulong sym.sfzplane_x64.dll_SfCalcPathEllipsisEx(int64_t arg1,int64_t arg2,int64_t arg3,int arg4)

{
    int16_t iVar1;
    int16_t *piVar2;
    int16_t *piVar3;
    int16_t *piVar4;
    int16_t *piVar5;
    uint64_t uVar6;
    int16_t *piVar7;
    ushort *puVar8;
    uint32_t uVar9;
    uint64_t uVar10;
    int16_t iVar11;
    int aiStackX_10 [2];
    int in_stack_00000028;
    int aiStack_38 [2];
    int aiStack_30 [2];
    
    iVar1 = *arg2;
    piVar2 = NULL;
    piVar3 = arg2;
    if (iVar1 != 0) {
        piVar7 = arg2;
        piVar4 = piVar2;
        iVar11 = iVar1;
        do {
            piVar2 = piVar7;
            if (iVar11 != 0x5c) {
                piVar2 = piVar4;
            }
            piVar3 = piVar7 + 1;
            if (iVar11 == 0) {
                piVar3 = piVar7;
            }
            iVar11 = *piVar3;
            piVar7 = piVar3;
            piVar4 = piVar2;
        } while (iVar11 != 0);
    }
    if (piVar2 != NULL) {
        piVar3 = piVar2;
    }
    piVar2 = NULL;
    if (*piVar3 != 0) {
        piVar2 = piVar3;
    }
    piVar3 = NULL;
    piVar7 = arg2;
    while (iVar1 != 0) {
        piVar4 = piVar7;
        if (iVar1 != 0x2f) {
            piVar4 = piVar3;
        }
        piVar5 = piVar7 + 1;
        if (iVar1 == 0) {
            piVar5 = piVar7;
        }
        piVar3 = piVar4;
        piVar7 = piVar5;
        iVar1 = *piVar5;
    }
    if (piVar3 != NULL) {
        piVar7 = piVar3;
    }
    piVar3 = NULL;
    if (*piVar7 != 0) {
        piVar3 = piVar7;
    }
    if (piVar3 < piVar2) {
        piVar3 = piVar2;
    }
    if (piVar3 != NULL) {
        uVar6 = 0xffffffffffffffff;
        uVar10 = piVar3 - arg2 >> 1;
        uVar9 = uVar10;
        do {
            uVar6 = uVar6 + 1;
        } while (*(arg2 + uVar6 * 2) != 0);
        (*_sym.imp.GDI32.dll_GetTextExtentPoint32W)(arg1,arg2,uVar6 & 0xffffffff,aiStackX_10);
        if (in_stack_00000028 - aiStackX_10[0] < 0) {
            uVar6 = 0xffffffffffffffff;
            do {
                uVar6 = uVar6 + 1;
            } while (piVar3[uVar6] != 0);
            (*_sym.imp.GDI32.dll_GetTextExtentPoint32W)(arg1,piVar3,uVar6 & 0xffffffff,aiStack_38);
            (*_sym.imp.GDI32.dll_GetTextExtentPoint32W)(arg1,0x1802ce7d8,3,aiStack_30);
            if (aiStack_38[0] + aiStack_30[0] < in_stack_00000028) {
                if (0 < arg4) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg3,arg4,arg2,0xffffffffffffffff);
                }
                puVar8 = arg3 + uVar9 * 2;
                do {
                    if (puVar8 <= arg3) break;
                    puVar8 = puVar8 + -1;
                    uVar9 = uVar10 - 1;
                    uVar10 = uVar9;
                    *puVar8 = 0;
                    (*_sym.imp.GDI32.dll_GetTextExtentPoint32W)(arg1,arg3,uVar9,aiStackX_10);
                } while (in_stack_00000028 < aiStack_30[0] + aiStack_38[0] + aiStackX_10[0]);
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar8,4,0x1802ce7d8);
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                          (puVar8,(arg4 - uVar9) + -4,piVar3,0xffffffffffffffff);
                return 0;
            }
        }
    }
    if (0 < arg4) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg3,arg4,arg2,0xffffffffffffffff);
    }
    return 0;
}

