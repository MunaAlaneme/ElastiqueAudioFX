
ulong fcn.180004bc0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    float fVar2;
    float fVar3;
    uint32_t uVar4;
    int iVar5;
    int64_t arg4_00;
    uint32_t uVar6;
    
    arg4_00 = 0;
    if (arg3 != 0) {
        if (*arg3 != 6) {
            return 0xffffffef;
        }
        if ((arg1 != 0) && (arg2 != 0)) {
            uVar4 = *(arg3 + 4);
            if (uVar4 < 5) {
                if (*(arg3 + 0xc) == 0) {
                    (**(uVar4 * 8 + 0x1802e5970))(arg1,arg2);
                }
                else {
                    (**(uVar4 * 8 + 0x1802e59a0))(arg1,arg2,*(arg3 + 0x10));
                }
                return 0;
            }
            if (0 < *(arg3 + 0x18)) {
                if (arg4 == 0) {
                    arg4_00 = fcn.180052c90(*(arg3 + 0x18));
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
            fcn.180052b20(arg1,arg2,uVar6,0xffffffff);
            if (uVar1 < 6) {
                if (*(arg3 + 0xc) == 0) {
                    (**(uVar4 * 8 + 0x1802e59c8))(arg2,arg2);
                }
                else {
                    (**(uVar4 * 8 + 0x1802e59f8))(arg2,arg2,*(arg3 + 0x10));
                }
            }
            else {
                if (uVar1 < 0x11) {
                    fcn.180059110(arg2,arg2,uVar6,*(arg3 + 0x30));
                    iVar5 = *(arg3 + 0xc);
                }
                else {
                    if (0x11 < uVar1) {
                        fcn.1800581c0(arg3,arg2,arg2,uVar1);
                        goto code_r0x000180004dbd;
                    }
                    fcn.18004bb00(arg2,uVar6,*(arg3 + 0x28));
                    fcn.180056740(arg2,uVar6,*(arg3 + 0x30),arg4_00);
                    iVar5 = *(arg3 + 0xc);
                }
                if (iVar5 != 0) {
                    fcn.1800011a0(uVar4,arg2,1 << (uVar4 & 0x1f));
                }
            }
code_r0x000180004dbd:
            if ((arg4_00 != 0) && (arg4 == 0)) {
                fcn.180052c80(arg4_00);
            }
            return 0;
        }
    }
    return 0xfffffff8;
}

