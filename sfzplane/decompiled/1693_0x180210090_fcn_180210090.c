
void fcn.180210090(int64_t arg1,uint64_t arg2)

{
    uint64_t uVar1;
    int64_t iVar2;
    size_t n;
    uint64_t uVar3;
    uint64_t uVar4;
    void *s2;
    code *pcVar5;
    void *pvVar6;
    uint64_t uVar7;
    SIZE_T dwBytes;
    void *arg1_00;
    uint64_t uVar8;
    
    uVar3 = *(arg1 + 0x10);
    if (uVar3 <= arg2) {
        uVar4 = *(arg1 + 0x18);
        if (uVar4 != arg2) {
            if (uVar4 < arg2) {
                if (0x7ffffffffffffffe - uVar3 < arg2 - uVar3) {
                    fcn.180206300();
                    pcVar5 = swi(3);
                    (*pcVar5)();
                    return;
                }
                uVar7 = arg2 | 7;
                uVar8 = 0x7ffffffffffffffe;
                if ((uVar7 < 0x7fffffffffffffff) && (uVar4 <= 0x7ffffffffffffffe - (uVar4 >> 1))) {
                    uVar1 = (uVar4 >> 1) + uVar4;
                    uVar8 = uVar7;
                    if (uVar7 < uVar1) {
                        uVar8 = uVar1;
                    }
                }
                dwBytes = (uVar8 + 1) * 2;
                if (0x7fffffffffffffff < uVar8 + 1) {
                    dwBytes = 0xffffffffffffffff;
                }
                pvVar6 = fcn.1801f8ac0(dwBytes);
                *(arg1 + 0x10) = arg2;
                *(arg1 + 0x18) = uVar8;
                n = uVar3 * 2 + 2;
                if (uVar4 < 8) {
                    sub.VCRUNTIME140.dll_memcpy(pvVar6,arg1,n);
                    *arg1 = pvVar6;
                    *(arg1 + 0x10) = uVar3;
                }
                else {
                    s2 = *arg1;
                    sub.VCRUNTIME140.dll_memcpy(pvVar6,s2,n);
                    iVar2 = uVar4 * 2;
                    arg1_00 = s2;
                    if ((0xfff < iVar2 + 2U) && (arg1_00 = *(s2 + -8), 0x1f < s2 + (-8 - arg1_00)))
                    goto code_r0x000180210227;
                    fcn.1802a29ec(arg1_00);
                    *arg1 = pvVar6;
                    *(arg1 + 0x10) = uVar3;
                }
            }
            else if ((arg2 < 8) && (7 < uVar4)) {
                pvVar6 = *arg1;
                sub.VCRUNTIME140.dll_memcpy(arg1,pvVar6,uVar3 * 2 + 2);
                iVar2 = *(arg1 + 0x18) * 2;
                arg1_00 = pvVar6;
                if ((0xfff < iVar2 + 2U) && (arg1_00 = *(pvVar6 + -8), 0x1f < pvVar6 + (-8 - arg1_00))) {
code_r0x000180210227:
                    (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)
                              (arg1_00,iVar2 + 0x29);
                    pcVar5 = swi(3);
                    (*pcVar5)();
                    return;
                }
                fcn.1802a29ec(arg1_00);
                *(arg1 + 0x18) = 7;
            }
        }
    }
    return;
}

