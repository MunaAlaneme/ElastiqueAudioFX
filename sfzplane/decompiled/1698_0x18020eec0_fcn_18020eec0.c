
int64_t fcn.18020eec0(int64_t arg1,uint64_t arg2,ulong noname_2,int64_t arg3)

{
    uint64_t uVar1;
    size_t n;
    uint64_t uVar2;
    void *s2;
    code *pcVar3;
    size_t n_00;
    void *s1;
    int64_t iVar4;
    uint64_t uVar5;
    SIZE_T dwBytes;
    uint64_t uVar6;
    void *pvVar7;
    void *in_stack_00000028;
    int64_t in_stack_00000030;
    
    iVar4 = *(arg1 + 0x10);
    if (0x7ffffffffffffffeU - iVar4 < arg2) {
        fcn.180206300();
        pcVar3 = swi(3);
        iVar4 = (*pcVar3)();
        return iVar4;
    }
    uVar2 = *(arg1 + 0x18);
    uVar5 = iVar4 + arg2 | 7;
    uVar6 = 0x7ffffffffffffffe;
    if ((uVar5 < 0x7fffffffffffffff) && (uVar2 <= 0x7ffffffffffffffe - (uVar2 >> 1))) {
        uVar1 = (uVar2 >> 1) + uVar2;
        uVar6 = uVar5;
        if (uVar5 < uVar1) {
            uVar6 = uVar1;
        }
    }
    dwBytes = (uVar6 + 1) * 2;
    if (0x7fffffffffffffff < uVar6 + 1) {
        dwBytes = 0xffffffffffffffff;
    }
    s1 = fcn.1801f8ac0(dwBytes);
    *(arg1 + 0x10) = iVar4 + arg2;
    *(arg1 + 0x18) = uVar6;
    n_00 = arg3 * 2;
    n = (iVar4 - arg3) * 2 + 2;
    pvVar7 = s1 + (in_stack_00000030 + arg3) * 2;
    if (uVar2 < 8) {
        sub.VCRUNTIME140.dll_memcpy(s1,arg1,n_00);
        sub.VCRUNTIME140.dll_memcpy(n_00 + s1,in_stack_00000028,in_stack_00000030 * 2);
        sub.VCRUNTIME140.dll_memcpy(pvVar7,n_00 + arg1,n);
    }
    else {
        s2 = *arg1;
        sub.VCRUNTIME140.dll_memcpy(s1,s2,n_00);
        sub.VCRUNTIME140.dll_memcpy(n_00 + s1,in_stack_00000028,in_stack_00000030 * 2);
        sub.VCRUNTIME140.dll_memcpy(pvVar7,n_00 + s2,n);
        pvVar7 = s2;
        if (0xfff < uVar2 * 2 + 2) {
            pvVar7 = *(s2 + -8);
            if (0x1f < s2 + (-8 - pvVar7)) {
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)
                          (pvVar7,uVar2 * 2 + 0x29);
                pcVar3 = swi(3);
                iVar4 = (*pcVar3)();
                return iVar4;
            }
        }
        fcn.1802a29ec(pvVar7);
    }
    *arg1 = s1;
    return arg1;
}

