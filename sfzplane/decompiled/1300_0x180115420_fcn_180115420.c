
ulong fcn.180115420(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    float8 fVar2;
    float8 fVar3;
    uint32_t uVar4;
    int64_t iVar5;
    uint32_t uVar6;
    
    iVar5 = 0;
    if (arg3 != 0) {
        if (*arg3 != 9) {
            return 0xffffffef;
        }
        if ((arg1 != 0) && (arg2 != 0)) {
            uVar4 = *(arg3 + 4);
            if (uVar4 < 6) {
                if (*(arg3 + 0xc) == 0) {
                    (**(uVar4 * 8 + 0x1802e9f50))(arg1,arg2);
                }
                else {
                    (**(uVar4 * 8 + 0x1802e9f80))(arg1,arg2,*(arg3 + 0x10));
                }
                return 0;
            }
            if (0 < *(arg3 + 0x1c)) {
                if (arg4 == 0) {
                    iVar5 = fcn.180052c90(*(arg3 + 0x1c));
                    if (iVar5 == 0) {
                        return 0xfffffff7;
                    }
                }
                else {
                    iVar5 = (-(arg4 & 0x1fU) & 0x1f) + arg4;
                }
            }
            fVar2 = *arg1;
            fVar3 = *(arg1 + 8);
            uVar1 = uVar4 - 1;
            uVar6 = 1 << (uVar1 & 0x1f);
            *arg2 = fVar2 + fVar3;
            *(arg2 + 8) = fVar2 - fVar3;
            fcn.1801a40d0(arg1,arg2,uVar6,0xffffffff);
            if (uVar1 < 6) {
                if (*(arg3 + 0xc) == 0) {
                    (**(uVar4 * 8 + 0x1802e9fa8))(arg2,arg2);
                }
                else {
                    (**(uVar4 * 8 + 0x1802e9fd8))(arg2,arg2,*(arg3 + 0x10));
                }
            }
            else if (uVar1 < 0x11) {
                fcn.1801cbf70(arg2,arg2,uVar6,*(arg3 + 0x30));
                if (*(arg3 + 0xc) != 0) {
                    fcn.1801a3f40(uVar4,arg2,1 << (uVar4 & 0x1f));
                }
            }
            else {
                fcn.1801caf90(arg3,arg2,arg2,uVar1);
            }
            if ((iVar5 != 0) && (arg4 == 0)) {
                fcn.180052c80(iVar5);
            }
            return 0;
        }
    }
    return 0xfffffff8;
}

