
//WARNING: Variable defined which should be unmapped: var_1h

ulong fcn.180114b60(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    float8 fVar2;
    float8 fVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int64_t arg1_00;
    int32_t var_1h;
    
    arg1_00 = 0;
    if (arg3 != 0) {
        if (*arg3 != 9) {
            return 0xffffffef;
        }
        if ((arg1 != 0) && (arg2 != 0)) {
            uVar4 = *(arg3 + 4);
            if (uVar4 < 6) {
                if (*(arg3 + 0xc) == 0) {
                    (**(uVar4 * 8 + 0x1802e9c50))(arg1,arg2);
                }
                else {
                    (**(uVar4 * 8 + 0x1802e9c80))(arg1,arg2,*(arg3 + 0x10));
                }
                return 0;
            }
            if (0 < *(arg3 + 0x1c)) {
                if (arg4 == 0) {
                    arg1_00 = fcn.1800cd640(*(arg3 + 0x1c));
                    if (arg1_00 == 0) {
                        return 0xfffffff7;
                    }
                }
                else {
                    arg1_00 = (-(arg4 & 0x1fU) & 0x1f) + arg4;
                }
            }
            fVar2 = *arg1;
            fVar3 = *(arg1 + 8);
            uVar1 = uVar4 - 1;
            uVar5 = 1 << (uVar1 & 0x1f);
            *arg2 = fVar2 + fVar3;
            *(arg2 + 8) = fVar2 - fVar3;
            fcn.1801a9a40(arg1,arg2,uVar5,0xffffffff);
            if (uVar1 < 6) {
                if (*(arg3 + 0xc) == 0) {
                    (**(uVar4 * 8 + 0x1802e9ca8))(arg2,arg2);
                }
                else {
                    (**(uVar4 * 8 + 0x1802e9cd8))(arg2,arg2,*(arg3 + 0x10));
                }
            }
            else if (uVar1 < 0xb) {
                fcn.180134904(arg2,uVar5,*(arg3 + 0x28));
                fcn.1801a9c3c(arg2,uVar5,*(arg3 + 0x30));
                if (*(arg3 + 0xc) != 0) {
                    fcn.180133aec(uVar4,arg2,1 << (uVar4 & 0x1f));
                }
            }
            else {
                fcn.1801ac228(arg3,arg2,arg2,uVar1);
            }
            if ((arg1_00 != 0) && (arg4 == 0)) {
                fcn.1800cd720(arg1_00);
            }
            return 0;
        }
    }
    return 0xfffffff8;
}

