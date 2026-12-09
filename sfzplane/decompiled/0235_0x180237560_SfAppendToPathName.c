
uint64_t sym.sfzplane_x64.dll_SfAppendToPathName(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int16_t *piVar1;
    uint32_t uVar3;
    uint32_t uVar2;
    int64_t iVar4;
    uint32_t uVar5;
    int iVar6;
    uint64_t uVar7;
    int16_t *piVar8;
    int64_t iVar9;
    
    uVar5 = arg2;
    if (*arg1 != 0) {
        piVar8 = arg1;
        uVar2 = 0;
        do {
            uVar3 = uVar2;
            uVar2 = uVar3 + 1;
            if (uVar2 == uVar5) goto code_r0x0001802375e6;
            piVar1 = piVar8 + 1;
            if (*piVar8 == 0) {
                piVar1 = piVar8;
            }
            piVar8 = piVar1;
        } while (*piVar1 != 0);
        piVar8 = piVar1 + -1;
        if (piVar1 <= arg1) {
            piVar8 = arg1;
        }
        if ((*piVar8 != 0x5c) && (uVar3 + 3 <= uVar5)) {
            piVar1 = piVar8 + 1;
            if (*piVar8 == 0) {
                piVar1 = piVar8;
            }
            piVar1[0] = 0x5c;
            piVar1[1] = 0;
        }
    }
code_r0x0001802375e6:
    iVar4 = -1;
    uVar7 = 0xffffffffffffffff;
    do {
        uVar7 = uVar7 + 1;
    } while (*(arg1 + uVar7 * 2) != 0);
    iVar6 = uVar7;
    uVar5 = uVar5 - iVar6;
    arg1 = arg1 + iVar6 * 2;
    if (0 < uVar5) {
        iVar9 = arg3 + 2;
        if (*arg3 != 0x5c) {
            iVar9 = arg3;
        }
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg1,uVar5,iVar9,0xffffffffffffffff);
    }
    if (arg4 != 0) {
        sym.sfzplane_x64.dll_SfReplaceExtensionOnPathName(arg1,uVar5,arg4);
    }
    if (arg1 == 0) {
        uVar7 = uVar7 & 0xffffffff;
    }
    else {
        do {
            iVar9 = iVar4 * 2;
            iVar4 = iVar4 + 1;
        } while (*(arg1 + 2 + iVar9) != 0);
        uVar7 = iVar4 + iVar6;
    }
    return uVar7;
}

