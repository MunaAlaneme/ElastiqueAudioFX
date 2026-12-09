
int64_t fcn.1802064c0(int64_t arg1,int *arg2)

{
    uint64_t uVar1;
    uint64_t uVar2;
    code *pcVar3;
    void *pvVar4;
    int64_t iVar5;
    uint64_t uVar6;
    SIZE_T dwBytes;
    int64_t arg1_00;
    uint64_t uVar7;
    uint64_t uVar8;
    
    uVar7 = 0xffffffffffffffff;
    do {
        uVar7 = uVar7 + 1;
    } while (*(arg2 + uVar7 * 2) != 0);
    uVar2 = *(arg1 + 0x18);
    if (uVar2 < uVar7) {
        if (0x7ffffffffffffffe < uVar7) {
            fcn.180206300();
            pcVar3 = swi(3);
            iVar5 = (*pcVar3)();
            return iVar5;
        }
        uVar6 = uVar7 | 7;
        uVar8 = 0x7ffffffffffffffe;
        if ((uVar6 < 0x7fffffffffffffff) && (uVar2 <= 0x7ffffffffffffffe - (uVar2 >> 1))) {
            uVar1 = (uVar2 >> 1) + uVar2;
            uVar8 = uVar6;
            if (uVar6 < uVar1) {
                uVar8 = uVar1;
            }
        }
        dwBytes = (uVar8 + 1) * 2;
        if (0x7fffffffffffffff < uVar8 + 1) {
            dwBytes = 0xffffffffffffffff;
        }
        pvVar4 = fcn.1801f8ac0(dwBytes);
        *(arg1 + 0x10) = uVar7;
        *(arg1 + 0x18) = uVar8;
        sub.VCRUNTIME140.dll_memcpy(pvVar4,arg2,uVar7 * 2);
        *(uVar7 * 2 + pvVar4) = 0;
        if (7 < uVar2) {
            iVar5 = *arg1;
            arg1_00 = iVar5;
            if (0xfff < uVar2 * 2 + 2) {
                arg1_00 = *(iVar5 + -8);
                if (0x1f < (iVar5 - arg1_00) - 8U) {
                    (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)
                              (iVar5 - arg1_00,uVar2 * 2 + 0x29);
                    pcVar3 = swi(3);
                    iVar5 = (*pcVar3)();
                    return iVar5;
                }
            }
            fcn.1802a29ec(arg1_00);
        }
        *arg1 = pvVar4;
    }
    else {
        pvVar4 = arg1;
        if (7 < uVar2) {
            pvVar4 = *arg1;
        }
        *(arg1 + 0x10) = uVar7;
        sub.VCRUNTIME140.dll_memmove(pvVar4,arg2,uVar7 * 2);
        *(uVar7 * 2 + pvVar4) = 0;
    }
    return arg1;
}

