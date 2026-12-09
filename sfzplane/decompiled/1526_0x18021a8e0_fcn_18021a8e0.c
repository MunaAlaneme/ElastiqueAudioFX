
ulong * fcn.18021a8e0(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    void *s2;
    code *pcVar2;
    ulong uVar3;
    uint64_t uVar4;
    ulong *s1;
    uint64_t uVar5;
    ulong *puVar6;
    int64_t iVar7;
    uint64_t uVar8;
    size_t n;
    ulong in_R9;
    ulong *puVar9;
    uint64_t uVar10;
    
    iVar1 = *arg1;
    iVar7 = *(arg1 + 8) - iVar1 >> 4;
    if (iVar7 == 0xfffffffffffffff) {
        fcn.18021b7d0();
        pcVar2 = swi(3);
        puVar6 = (*pcVar2)();
        return puVar6;
    }
    uVar8 = iVar7 + 1;
    uVar4 = *(arg1 + 0x10) - iVar1 >> 4;
    if (0xfffffffffffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = uVar8;
    }
    else {
        uVar4 = (uVar4 >> 1) + uVar4;
        if (uVar4 < uVar8) {
            uVar4 = uVar8;
        }
    }
    uVar10 = uVar4 * 0x10;
    if (uVar4 < 0x1000000000000000) {
        if (uVar10 < 0x1000) {
            if (uVar10 == 0) {
                puVar6 = NULL;
            }
            else {
                uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar10,0xfffffffffffffff,in_R9,0xfffffffffffffffe)
                ;
                puVar6 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
            }
            goto code_r0x00018021a9eb;
        }
    }
    else {
        uVar10 = 0xffffffffffffffff;
    }
    uVar5 = uVar10 + 0x27;
    if (uVar5 <= uVar10) {
        uVar5 = 0xffffffffffffffff;
    }
    uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar5);
    iVar7 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
    if (iVar7 == 0) {
        (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)();
        pcVar2 = swi(3);
        puVar6 = (*pcVar2)();
        return puVar6;
    }
    puVar6 = iVar7 + 0x27U & 0xffffffffffffffe0;
    puVar6[-1] = iVar7;
code_r0x00018021a9eb:
    puVar9 = (arg2 - iVar1 & 0xfffffffffffffff0U) + puVar6;
    uVar3 = *(arg3 + 8);
    *puVar9 = *arg3;
    puVar9[1] = uVar3;
    s2 = *arg1;
    if (arg2 == *(arg1 + 8)) {
        n = *(arg1 + 8) - s2;
        s1 = puVar6;
        arg2 = s2;
    }
    else {
        sub.VCRUNTIME140.dll_memmove(puVar6,s2,arg2 - s2);
        s1 = puVar9 + 2;
        n = *(arg1 + 8) - arg2;
    }
    sub.VCRUNTIME140.dll_memmove(s1,arg2,n);
    iVar1 = *arg1;
    if (iVar1 != 0) {
        uVar10 = *(arg1 + 0x10) - iVar1 & 0xfffffffffffffff0;
        iVar7 = iVar1;
        if (0xfff < uVar10) {
            iVar7 = *(iVar1 + -8);
            if (0x1f < (iVar1 - iVar7) - 8U) {
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)
                          (iVar1 - iVar7,uVar10 + 0x27);
                pcVar2 = swi(3);
                puVar6 = (*pcVar2)();
                return puVar6;
            }
        }
        fcn.1802a29ec(iVar7);
    }
    *arg1 = puVar6;
    *(arg1 + 8) = puVar6 + uVar8 * 2;
    *(arg1 + 0x10) = puVar6 + uVar4 * 2;
    return puVar9;
}

