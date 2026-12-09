
ulong * fcn.18021fa40(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    uint64_t uVar1;
    ulong *puVar2;
    void *s2;
    code *pcVar3;
    uint64_t uVar4;
    ulong uVar5;
    int64_t iVar6;
    int64_t iVar7;
    uint64_t uVar8;
    ulong *s1;
    int64_t iVar9;
    uint64_t uVar10;
    ulong *puVar11;
    size_t n;
    int64_t iVar12;
    int64_t iVar13;
    
    iVar6 = *arg1;
    iVar13 = arg2 - iVar6;
    iVar9 = iVar13 / 6 + (iVar13 >> 0x3f);
    iVar7 = *(arg1 + 8) - iVar6;
    iVar12 = iVar7 / 0x18;
    if (iVar12 == 0xaaaaaaaaaaaaaaa) {
        fcn.180220380(iVar7,0xaaaaaaaaaaaaaaa,0xaaaaaaaaaaaaaaa,iVar13,0xfffffffffffffffe);
        pcVar3 = swi(3);
        puVar11 = (*pcVar3)();
        return puVar11;
    }
    uVar1 = iVar12 + 1;
    uVar8 = (*(arg1 + 0x10) - iVar6) / 0x18;
    if (0xaaaaaaaaaaaaaaa - (uVar8 >> 1) < uVar8) {
        uVar8 = uVar1;
    }
    else {
        uVar8 = (uVar8 >> 1) + uVar8;
        if (uVar8 < uVar1) {
            uVar8 = uVar1;
        }
    }
    uVar4 = uVar8 * 0x18;
    if (uVar8 < 0xaaaaaaaaaaaaaab) {
        if (uVar4 < 0x1000) {
            if (uVar4 == 0) {
                puVar11 = NULL;
            }
            else {
                uVar5 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar4);
                puVar11 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar5);
            }
            goto code_r0x00018021fb90;
        }
    }
    else {
        uVar4 = 0xffffffffffffffff;
    }
    uVar10 = uVar4 + 0x27;
    if (uVar10 <= uVar4) {
        uVar10 = 0xffffffffffffffff;
    }
    uVar5 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar10);
    iVar6 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar5);
    if (iVar6 == 0) {
        (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)();
        pcVar3 = swi(3);
        puVar11 = (*pcVar3)();
        return puVar11;
    }
    puVar11 = iVar6 + 0x27U & 0xffffffffffffffe0;
    puVar11[-1] = iVar6;
code_r0x00018021fb90:
    puVar2 = puVar11 + ((iVar9 >> 2) - (iVar9 >> 0x3f)) * 3;
    uVar5 = *(arg3 + 8);
    *puVar2 = *arg3;
    puVar2[1] = uVar5;
    puVar2[2] = *(arg3 + 0x10);
    s2 = *arg1;
    if (arg2 == *(arg1 + 8)) {
        n = *(arg1 + 8) - s2;
        s1 = puVar11;
        arg2 = s2;
    }
    else {
        sub.VCRUNTIME140.dll_memmove(puVar11,s2,arg2 - s2);
        s1 = puVar2 + 3;
        n = *(arg1 + 8) - arg2;
    }
    sub.VCRUNTIME140.dll_memmove(s1,arg2,n);
    iVar6 = *arg1;
    if (iVar6 != 0) {
        uVar4 = ((*(arg1 + 0x10) - iVar6) / 0x18) * 0x18;
        iVar12 = iVar6;
        if (0xfff < uVar4) {
            iVar12 = *(iVar6 + -8);
            if (0x1f < (iVar6 - iVar12) - 8U) {
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)(iVar12,uVar4 + 0x27);
                pcVar3 = swi(3);
                puVar11 = (*pcVar3)();
                return puVar11;
            }
        }
        fcn.1802a29ec(iVar12);
    }
    *arg1 = puVar11;
    *(arg1 + 8) = puVar11 + uVar1 * 3;
    *(arg1 + 0x10) = puVar11 + uVar8 * 3;
    return puVar2;
}

