
void fcn.180235cb0(uint64_t arg1,int64_t arg2)

{
    uint16_t *puVar1;
    ushort *s2;
    bool bVar2;
    int iVar3;
    uint64_t uVar4;
    int64_t iVar5;
    int16_t *piVar6;
    int16_t iVar7;
    int iVar8;
    uint32_t uVar9;
    int64_t iVar10;
    uint64_t uVar11;
    uint64_t uVar12;
    
    iVar10 = -1;
    if (arg1 == 0) {
        uVar4 = 0;
    }
    else {
        uVar4 = 0xffffffffffffffff;
        do {
            uVar4 = uVar4 + 1;
        } while (*(arg1 + uVar4 * 2) != 0);
    }
    sub.VCRUNTIME140.dll_memset(arg2,0,(uVar4 & 0xffffffff) << 3);
    if (arg1 == 0) {
        iVar5 = 0;
    }
    else {
        iVar5 = -1;
        do {
            iVar5 = iVar5 + 1;
        } while (*(arg1 + iVar5 * 2) != 0);
    }
    iVar8 = iVar5 + 1;
    if (0 < iVar8) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar8,arg1,0xffffffffffffffff);
    }
    if (arg1 == 0) {
        iVar10 = 0;
    }
    else {
        do {
            iVar10 = iVar10 + 1;
        } while (*(arg1 + iVar10 * 2) != 0);
    }
    uVar9 = iVar10 + 1;
    bVar2 = false;
    if (uVar9 != 0) {
        uVar4 = uVar9;
        uVar11 = iVar10 + 3;
        do {
            iVar8 = fcn.1801f7820(arg2);
            uVar9 = uVar4 - 1;
            uVar12 = uVar11 - 1;
            puVar1 = arg2 + uVar9 * 2;
            iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(*puVar1);
            if (iVar3 != 0) break;
            iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(*puVar1);
            if ((iVar3 == 0) && ((*puVar1 & 0xffdf) != 0)) {
                s2 = arg2 + uVar4 * 2;
                sub.VCRUNTIME140.dll_memmove(arg2 + uVar11 * 2,s2,((iVar8 + 1) - uVar9) * 2);
                *s2 = 0x30;
                *puVar1 = 0x20;
                bVar2 = true;
                *(arg2 + uVar12 * 2) = 0x20;
            }
            else if ((*puVar1 == 0x20) && (!bVar2)) {
                *puVar1 = 0;
            }
            uVar4 = uVar9;
            uVar11 = uVar12;
        } while (uVar9 != 0);
    }
    iVar7 = *arg2;
    while (iVar7 != 0) {
        iVar8 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(iVar7);
        if (iVar8 == 0) {
            *arg2 = 0x20;
            iVar7 = 0x20;
        }
        else {
            iVar7 = *arg2;
        }
        piVar6 = arg2 + 2;
        if (iVar7 == 0) {
            piVar6 = arg2;
        }
        arg2 = piVar6;
        iVar7 = *piVar6;
    }
    return;
}

