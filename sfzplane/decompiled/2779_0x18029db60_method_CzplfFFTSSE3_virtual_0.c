
ulong method.CzplfFFTSSE3.virtual_0(int64_t arg1,int64_t arg2,void *s2)

{
    uint32_t uVar1;
    float fVar2;
    uint32_t uVar3;
    int iVar4;
    uint64_t uVar5;
    int *arg1_00;
    uint64_t arg2_00;
    uint32_t uVar6;
    int64_t arg4;
    
    sub.VCRUNTIME140.dll_memcpy(*(arg1 + 0x48),s2,*(arg1 + 0xc) << 2);
    if (0 < *(arg1 + 8) - *(arg1 + 0xc)) {
        (*global.0x18033d3b8)(*(arg1 + 0x48) + *(arg1 + 0xc) * 4);
    }
    if (*(arg1 + 0x50) != 0) {
        (*global.0x18033d408)(*(arg1 + 0x48),*(arg1 + 0x18),*(arg1 + 0xc));
    }
    uVar5 = *(arg1 + 0x30);
    arg1_00 = *(arg1 + 0x28);
    arg2_00 = *(arg1 + 0x48);
    arg4 = 0;
    if (arg1_00 != NULL) {
        if (*arg1_00 != 6) {
            return 0xffffffef;
        }
        if ((arg2_00 != 0) && (arg2 != 0)) {
            uVar3 = arg1_00[1];
            if (uVar3 < 5) {
                if (arg1_00[2] == 0) {
                    (**(uVar3 * 8 + 0x1802e5bd0))(arg2_00,arg2);
                }
                else {
                    (**(uVar3 * 8 + 0x1802e5c00))(arg2_00,arg2,arg1_00[4]);
                }
                return 0;
            }
            if (0 < arg1_00[6]) {
                if (uVar5 == 0) {
                    arg4 = fcn.1800a4ddc(arg1_00[6]);
                    if (arg4 == 0) {
                        return 0xfffffff7;
                    }
                }
                else {
                    arg4 = (-(uVar5 & 0x1f) & 0x1f) + uVar5;
                }
            }
            uVar1 = uVar3 - 1;
            uVar6 = 1 << (uVar1 & 0x1f);
            if (uVar1 < 6) {
                if (arg1_00[2] == 0) {
                    (**(uVar3 * 8 + 0x1802e5c28))(arg2_00,arg2);
                }
                else {
                    (**(uVar3 * 8 + 0x1802e5c58))(arg2_00,arg2,arg1_00[4]);
                }
            }
            else {
                if (uVar1 < 0x10) {
                    fcn.180095c60(arg2_00,arg2,uVar6,*(arg1_00 + 0xc));
                    iVar4 = arg1_00[2];
                }
                else {
                    if (0x10 < uVar1) {
                        fcn.1800a3c40(arg1_00,arg2_00,arg2,uVar1);
                        goto code_r0x000180005f0f;
                    }
                    if (arg2_00 == arg2) {
                        fcn.180092ef0(arg2,uVar6,*(arg1_00 + 10));
                    }
                    else {
                        fcn.1800934a0(arg2_00,arg2,uVar6,*(arg1_00 + 10));
                    }
                    fcn.18009799e(arg2,uVar6,*(arg1_00 + 0xc),arg4);
                    iVar4 = arg1_00[2];
                }
                if (iVar4 != 0) {
                    fcn.180003514(uVar3,arg2,1 << (uVar3 & 0x1f));
                }
            }
code_r0x000180005f0f:
            fVar2 = *arg2;
            *arg2 = *(arg2 + 4) + fVar2;
            *(arg2 + 4) = fVar2 - *(arg2 + 4);
            fcn.1800a4b30(arg2,uVar6,1,*(arg1_00 + 0x12));
            if ((arg4 != 0) && (uVar5 == 0)) {
                fcn.1800a4dcc(arg4);
            }
            return 0;
        }
    }
    return 0xfffffff8;
}

