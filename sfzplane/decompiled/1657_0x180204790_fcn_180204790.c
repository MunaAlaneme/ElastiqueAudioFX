
int64_t fcn.180204790(int64_t arg1,uint64_t arg2,ulong noname_2,void *arg3)

{
    uint64_t uVar1;
    ushort *puVar2;
    uint64_t uVar3;
    void *s2;
    code *pcVar4;
    size_t n;
    void *s1;
    int64_t iVar5;
    uint64_t uVar6;
    SIZE_T dwBytes;
    uint64_t uVar7;
    void *arg1_00;
    int64_t in_stack_00000028;
    
    iVar5 = *(arg1 + 0x10);
    if (0x7ffffffffffffffeU - iVar5 < arg2) {
        fcn.180206300();
        pcVar4 = swi(3);
        iVar5 = (*pcVar4)();
        return iVar5;
    }
    uVar3 = *(arg1 + 0x18);
    uVar6 = iVar5 + arg2 | 7;
    uVar7 = 0x7ffffffffffffffe;
    if ((uVar6 < 0x7fffffffffffffff) && (uVar3 <= 0x7ffffffffffffffe - (uVar3 >> 1))) {
        uVar1 = (uVar3 >> 1) + uVar3;
        uVar7 = uVar6;
        if (uVar6 < uVar1) {
            uVar7 = uVar1;
        }
    }
    dwBytes = (uVar7 + 1) * 2;
    if (0x7fffffffffffffff < uVar7 + 1) {
        dwBytes = 0xffffffffffffffff;
    }
    s1 = fcn.1801f8ac0(dwBytes);
    n = iVar5 * 2;
    *(arg1 + 0x10) = iVar5 + arg2;
    *(arg1 + 0x18) = uVar7;
    puVar2 = s1 + (in_stack_00000028 + iVar5) * 2;
    if (uVar3 < 8) {
        sub.VCRUNTIME140.dll_memcpy(s1,arg1,n);
        sub.VCRUNTIME140.dll_memcpy(n + s1,arg3,in_stack_00000028 * 2);
        *puVar2 = 0;
    }
    else {
        s2 = *arg1;
        sub.VCRUNTIME140.dll_memcpy(s1,s2,n);
        sub.VCRUNTIME140.dll_memcpy(n + s1,arg3,in_stack_00000028 * 2);
        *puVar2 = 0;
        arg1_00 = s2;
        if (0xfff < uVar3 * 2 + 2) {
            arg1_00 = *(s2 + -8);
            if (0x1f < s2 + (-8 - arg1_00)) {
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)
                          (arg1_00,uVar3 * 2 + 0x29);
                pcVar4 = swi(3);
                iVar5 = (*pcVar4)();
                return iVar5;
            }
        }
        fcn.1802a29ec(arg1_00);
    }
    *arg1 = s1;
    return arg1;
}

