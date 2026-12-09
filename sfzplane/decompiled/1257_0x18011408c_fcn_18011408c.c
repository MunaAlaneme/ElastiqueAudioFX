
ulong fcn.18011408c(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    float8 fVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    int64_t arg1_00;
    
    arg1_00 = 0;
    if (arg3 != 0) {
        if (*arg3 != 9) {
            return 0xffffffef;
        }
        if ((arg1 != 0) && (arg2 != 0)) {
            uVar3 = *(arg3 + 4);
            if (uVar3 < 6) {
                if (*(arg3 + 8) == 0) {
                    (**(uVar3 * 8 + 0x1802e9890))(arg1,arg2);
                }
                else {
                    (**(uVar3 * 8 + 0x1802e98c0))(arg1,arg2,*(arg3 + 0x10));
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
            uVar1 = uVar3 - 1;
            uVar4 = 1 << (uVar1 & 0x1f);
            if (uVar1 < 6) {
                if (*(arg3 + 8) == 0) {
                    (**(uVar3 * 8 + 0x1802e98e8))(arg1,arg2);
                }
                else {
                    (**(uVar3 * 8 + 0x1802e9918))(arg1,arg2,*(arg3 + 0x10));
                }
            }
            else if (uVar1 < 0xb) {
                if (arg1 == arg2) {
                    fcn.180134904(arg2,uVar4,*(arg3 + 0x28));
                }
                else {
                    fcn.180131330(arg1,arg2,uVar4,*(arg3 + 0x28));
                }
                fcn.180131500(arg2,uVar4,*(arg3 + 0x30));
                if (*(arg3 + 8) != 0) {
                    fcn.180133aec(uVar3,arg2,1 << (uVar3 & 0x1f));
                }
            }
            else {
                fcn.180133b5c(arg3,arg1,arg2,uVar1);
            }
            fVar2 = *arg2;
            *arg2 = *(arg2 + 8) + fVar2;
            *(arg2 + 8) = fVar2 - *(arg2 + 8);
            fcn.180134734(arg2,uVar4,1,*(arg3 + 0x48));
            if ((arg1_00 != 0) && (arg4 == 0)) {
                fcn.1800cd720(arg1_00);
            }
            return 0;
        }
    }
    return 0xfffffff8;
}

