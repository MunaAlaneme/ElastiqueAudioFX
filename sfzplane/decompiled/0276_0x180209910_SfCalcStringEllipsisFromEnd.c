
void sym.sfzplane_x64.dll_SfCalcStringEllipsisFromEnd(HDC arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uchar *puVar2;
    uint64_t uVar3;
    int64_t iVar4;
    uint64_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    int iVar8;
    uchar auStack_4b8 [32];
    uint32_t uStack_498;
    uint32_t uStack_494;
    HDC HStack_490;
    uint32_t auStack_488 [2];
    uchar *puStack_480;
    int iStack_478;
    int aiStack_470 [2];
    int16_t aiStack_468 [8];
    uchar auStack_458 [1040];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_4b8;
    aiStack_468[0] = 0x2e;
    aiStack_468[1] = 0x2e;
    aiStack_468[2] = 0x2e;
    aiStack_468[3] = 0;
    iVar8 = 0;
    puStack_480 = NULL;
    uVar7 = arg4 - 2;
    uVar6 = 0;
    if (-1 < arg3) {
        uVar6 = arg3;
    }
    uStack_494 = uVar7;
    HStack_490 = arg1;
    if (uVar6 < 0x209) {
        puStack_480 = auStack_458;
    }
    else {
        puVar2 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,uVar6 * 2);
        puStack_480 = puVar2;
        if (puVar2 == NULL) goto code_r0x000180209ae3;
    }
    puVar2 = puStack_480;
    if (0 < uVar6) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puStack_480,uVar6,arg2,0xffffffffffffffff);
    }
    if (puVar2 == NULL) {
        uVar5 = 0;
    }
    else {
        uVar5 = 0xffffffffffffffff;
        do {
            uVar5 = uVar5 + 1;
        } while (*(puVar2 + uVar5 * 2) != 0);
    }
    uStack_498 = uVar5;
    iVar1 = (*_sym.imp.GDI32.dll_GetTextExtentPoint32W)(HStack_490,puVar2,uVar5 & 0xffffffff,auStack_488);
    if ((iVar1 != 0) && (uVar7 < auStack_488[0])) {
        uVar3 = 0xffffffffffffffff;
        do {
            uVar3 = uVar3 + 1;
        } while (aiStack_468[uVar3] != 0);
        iVar1 = (*_sym.imp.GDI32.dll_GetTextExtentPoint32W)(HStack_490,aiStack_468,uVar3 & 0xffffffff,aiStack_470);
        if (iVar1 != 0) {
            do {
                do {
                    if (uVar5 < 1) goto code_r0x000180209ae3;
                    iVar8 = iVar8 + 1;
                    uVar7 = uVar5 - 1;
                    uVar5 = uVar7;
                    uStack_498 = uVar7;
                    iStack_478 = iVar8;
                    iVar1 = (*_sym.imp.GDI32.dll_GetTextExtentPoint32W)
                                      (HStack_490,puVar2 + iVar8 * 2,uVar7,auStack_488);
                    if (iVar1 == 0) goto code_r0x000180209ae3;
                } while (uStack_494 < auStack_488[0] + aiStack_470[0]);
                iVar4 = -1;
                do {
                    iVar4 = iVar4 + 1;
                } while (aiStack_468[iVar4] != 0);
            } while (uVar6 < iVar4 + uVar7);
            if (0 < uVar6) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar6,aiStack_468,0xffffffffffffffff);
            }
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(arg2,uVar6,puVar2 + iVar8 * 2,0xffffffffffffffff);
        }
    }
code_r0x000180209ae3:
    if (puVar2 != auStack_458) {
        (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(puVar2);
    }
    fcn.1802a2a80(uStack_48 ^ auStack_4b8);
    return;
}

