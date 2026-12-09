
void fcn.180235e70(int64_t arg1,void *s,int64_t arg3,size_t n)

{
    int iVar1;
    bool bVar2;
    uint32_t uVar3;
    int iVar4;
    int iVar5;
    int16_t *piVar6;
    int16_t iVar7;
    int iVar8;
    int iVar9;
    int64_t iVar10;
    int iVar11;
    int *piVar12;
    uint32_t uVar13;
    int iVar14;
    int iVar15;
    int64_t iVar16;
    
    uVar13 = n;
    sub.VCRUNTIME140.dll_memset(s,0,uVar13 * 2);
    iVar5 = *0x1802ce6ac;
    iVar14 = *0x1802ce6a8;
    iVar9 = *0x1802ce6a4;
    iVar15 = *0x1802ce6a0;
    if (arg1 == 0) {
        iVar10 = 0;
    }
    else {
        iVar10 = -1;
        do {
            iVar10 = iVar10 + 1;
        } while (*(arg1 + iVar10 * 2) != 0);
    }
    iVar8 = 0;
    if (0 < uVar13) {
        if (0xf < uVar13) {
            uVar3 = uVar13 & 0x8000000f;
            if (uVar3 < 0) {
                uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
            }
            piVar12 = arg3 + 0x20;
            iVar11 = 8;
            do {
                iVar4 = iVar11 + -4;
                piVar12[-8] = iVar8 + iVar15;
                piVar12[-7] = iVar8 + iVar9;
                piVar12[-6] = iVar8 + iVar14;
                piVar12[-5] = iVar8 + iVar5;
                iVar1 = iVar11 + 4;
                iVar8 = iVar8 + 0x10;
                piVar12[-4] = iVar4 + iVar15;
                piVar12[-3] = iVar4 + iVar9;
                piVar12[-2] = iVar4 + iVar14;
                piVar12[-1] = iVar4 + iVar5;
                *piVar12 = iVar11 + iVar15;
                piVar12[1] = iVar11 + iVar9;
                piVar12[2] = iVar11 + iVar14;
                piVar12[3] = iVar11 + iVar5;
                piVar12[4] = iVar1 + iVar15;
                piVar12[5] = iVar1 + iVar9;
                piVar12[6] = iVar1 + iVar14;
                piVar12[7] = iVar1 + iVar5;
                piVar12 = piVar12 + 0x10;
                iVar11 = iVar11 + 0x10;
            } while (iVar8 < uVar13 - uVar3);
        }
        if (iVar8 < uVar13) {
            piVar12 = iVar8 * 4 + arg3;
            do {
                *piVar12 = iVar8;
                piVar12 = piVar12 + 1;
                iVar8 = iVar8 + 1;
            } while (iVar8 < uVar13);
        }
        if (0 < uVar13) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(s,uVar13,arg1,0xffffffffffffffff);
        }
    }
    iVar15 = iVar10 + 1;
    bVar2 = false;
    if (iVar15 != 0) {
        iVar9 = iVar10 + 4;
        iVar14 = 1 - iVar15;
        iVar10 = iVar15;
        do {
            iVar9 = iVar9 + -1;
            iVar14 = iVar14 + 1;
            iVar8 = iVar15 + -1;
            iVar16 = iVar10 + -1;
            iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(*(s + iVar10 * 2 + -2));
            if (iVar5 != 0) {
                *(arg3 + iVar8 * 4) = iVar8;
                break;
            }
            iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(*(s + iVar16 * 2));
            if ((iVar5 == 0) && ((*(s + iVar16 * 2) & 0xffdf) != 0)) {
                iVar5 = fcn.1801f7820(s);
                sub.VCRUNTIME140.dll_memmove(s + iVar9 * 2,s + iVar15 * 2,(iVar5 + iVar14) * 2);
                sub.VCRUNTIME140.dll_memmove(iVar9 * 4 + arg3,iVar15 * 4 + arg3,(iVar5 + iVar14) * 4);
                *(s + iVar16 * 2) = 0x20;
                *(s + iVar16 * 2 + 4) = 0x20;
                *(s + iVar10 * 2) = 0x30;
                bVar2 = true;
                *(arg3 + iVar10 * 4) = iVar8;
                *(arg3 + 8 + iVar16 * 4) = iVar15;
                *(arg3 + iVar16 * 4) = iVar8;
            }
            else if ((*(s + iVar16 * 2) == 0x20) && (!bVar2)) {
                *(arg3 + iVar16 * 4) = iVar8;
                *(s + iVar16 * 2) = 0;
            }
            iVar10 = iVar16;
            iVar15 = iVar8;
        } while (iVar8 != 0);
    }
    iVar7 = *s;
    while (iVar7 != 0) {
        iVar15 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(iVar7);
        if (iVar15 == 0) {
            *s = 0x20;
            iVar7 = 0x20;
        }
        else {
            iVar7 = *s;
        }
        piVar6 = s + 2;
        if (iVar7 == 0) {
            piVar6 = s;
        }
        s = piVar6;
        iVar7 = *piVar6;
    }
    return;
}

