
//WARNING: Variable defined which should be unmapped: var_1h

ulong fcn.1800055c0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    float fVar2;
    float fVar3;
    uint32_t uVar4;
    int iVar5;
    uint32_t uVar6;
    int64_t arg4_00;
    int32_t var_1h;
    
    arg4_00 = 0;
    if (arg3 != 0) {
        if (*arg3 != 6) {
            return 0xffffffef;
        }
        if ((arg1 != 0) && (arg2 != 0)) {
            uVar4 = *(arg3 + 4);
            if (uVar4 < 5) {
                if (*(arg3 + 0xc) == 0) {
                    (**(uVar4 * 8 + 0x1802e5b00))(arg1,arg2);
                }
                else {
                    (**(uVar4 * 8 + 0x1802e5b30))(arg1,arg2,*(arg3 + 0x10));
                }
                return 0;
            }
            if (0 < *(arg3 + 0x18)) {
                if (arg4 == 0) {
                    arg4_00 = fcn.1800823dc(*(arg3 + 0x18));
                    if (arg4_00 == 0) {
                        return 0xfffffff7;
                    }
                }
                else {
                    arg4_00 = (-(arg4 & 0x1fU) & 0x1f) + arg4;
                }
            }
            fVar2 = *arg1;
            fVar3 = *(arg1 + 4);
            uVar1 = uVar4 - 1;
            uVar6 = 1 << (uVar1 & 0x1f);
            *arg2 = fVar2 + fVar3;
            *(arg2 + 4) = fVar2 - fVar3;
            fcn.180082270(arg1,arg2,uVar6,0xffffffff);
            if (uVar1 < 6) {
                if (*(arg3 + 0xc) == 0) {
                    (**(uVar4 * 8 + 0x1802e5b58))(arg2,arg2);
                }
                else {
                    (**(uVar4 * 8 + 0x1802e5b88))(arg2,arg2,*(arg3 + 0x10));
                }
            }
            else {
                if (uVar1 < 0x11) {
                    fcn.18006cf90(arg2,arg2,uVar6,*(arg3 + 0x30));
                    iVar5 = *(arg3 + 0xc);
                }
                else {
                    if (0x11 < uVar1) {
                        fcn.180086510(arg3,arg2,arg2,uVar1);
                        goto code_r0x0001800057c8;
                    }
                    fcn.180065bb0(arg2,uVar6,*(arg3 + 0x28));
                    fcn.18006f040(arg2,uVar6,*(arg3 + 0x30),arg4_00);
                    iVar5 = *(arg3 + 0xc);
                }
                if (iVar5 != 0) {
                    fcn.180002560(uVar4,arg2,1 << (uVar4 & 0x1f));
                }
            }
code_r0x0001800057c8:
            if ((arg4_00 != 0) && (arg4 == 0)) {
                fcn.1800823cc(arg4_00);
            }
            return 0;
        }
    }
    return 0xfffffff8;
}

