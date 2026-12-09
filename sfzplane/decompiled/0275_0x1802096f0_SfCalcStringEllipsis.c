
void sym.sfzplane_x64.dll_SfCalcStringEllipsis(int64_t arg1,int *arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int16_t *piVar2;
    uint64_t uVar3;
    int16_t *piVar4;
    int64_t iVar5;
    uint32_t uVar6;
    uint64_t uVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    uchar auStack_4a8 [32];
    uint32_t uStack_488;
    int iStack_484;
    uint32_t auStack_480 [2];
    int16_t *piStack_478;
    int16_t *piStack_470;
    int aiStack_468 [2];
    int16_t aiStack_460 [524];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_4a8;
    aiStack_460[0] = 0x2e;
    aiStack_460[1] = 0x2e;
    aiStack_460[2] = 0x2e;
    aiStack_460[3] = 0;
    piStack_478 = NULL;
    uVar9 = arg4 - 2;
    uVar8 = 0;
    if (-1 < arg3) {
        uVar8 = arg3;
    }
    if (uVar8 < 0x209) {
        piStack_478 = aiStack_460 + 4;
    }
    else {
        piVar2 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,uVar8 * 2);
        piStack_478 = piVar2;
        if (piVar2 == NULL) goto code_r0x0001802098c9;
    }
    piVar2 = piStack_478;
    if (0 < uVar8) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(piStack_478,uVar8,arg2,0xffffffffffffffff);
    }
    if (piVar2 == NULL) {
        uVar7 = 0;
    }
    else {
        uVar7 = 0xffffffffffffffff;
        do {
            uVar7 = uVar7 + 1;
        } while (piVar2[uVar7] != 0);
    }
    uStack_488 = uVar7;
    iVar1 = (*_sym.imp.GDI32.dll_GetTextExtentPoint32W)(arg1,piVar2,uVar7 & 0xffffffff,auStack_480);
    if ((iVar1 != 0) && (uVar9 < auStack_480[0])) {
        uVar3 = 0xffffffffffffffff;
        do {
            uVar3 = uVar3 + 1;
        } while (aiStack_460[uVar3] != 0);
        iVar1 = (*_sym.imp.GDI32.dll_GetTextExtentPoint32W)(arg1,aiStack_460,uVar3 & 0xffffffff,aiStack_468);
        if (iVar1 != 0) {
            do {
                do {
                    if (uVar7 < 1) goto code_r0x0001802098c9;
                    uVar6 = uVar7 - 1;
                    uVar7 = uVar6;
                    piVar4 = piVar2;
                    for (iStack_484 = 0; iStack_484 < uVar6; iStack_484 = iStack_484 + 1) {
                        piStack_470 = piVar4;
                        if (*piVar4 != 0) {
                            piStack_470 = piVar4 + 1;
                        }
                        piVar4 = piStack_470;
                    }
                    *piVar4 = 0;
                    uStack_488 = uVar6;
                    iVar1 = (*_sym.imp.GDI32.dll_GetTextExtentPoint32W)(arg1,piVar2,uVar6,auStack_480);
                    if (iVar1 == 0) goto code_r0x0001802098c9;
                } while (uVar9 < auStack_480[0] + aiStack_468[0]);
                iVar5 = -1;
                do {
                    iVar5 = iVar5 + 1;
                } while (aiStack_460[iVar5] != 0);
            } while (uVar8 < iVar5 + uVar6);
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(piVar2,uVar8,aiStack_460,0xffffffffffffffff);
            if (0 < uVar8) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar8,piVar2,0xffffffffffffffff);
            }
        }
    }
code_r0x0001802098c9:
    if (piVar2 != aiStack_460 + 4) {
        (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(piVar2);
    }
    fcn.1802a2a80(uStack_48 ^ auStack_4a8);
    return;
}

