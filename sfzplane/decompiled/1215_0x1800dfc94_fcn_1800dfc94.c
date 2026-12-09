
ulong fcn.1800dfc94(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint *arg1_00;
    double dVar1;
    int64_t iVar2;
    int iVar3;
    int iVar4;
    uint64_t uVar5;
    int iVar6;
    uint64_t arg4_00;
    int64_t arg2_00;
    uint64_t in_stack_00000028;
    uint64_t in_stack_00000030;
    
    if (arg1 != 0) {
        iVar3 = arg2;
        if (((iVar3 < 0) || (0x1e < iVar3)) || (iVar4 = 1 << (arg2 & 0x1f), 0xfffffff < iVar4)) {
            return 0xfffffff1;
        }
        if (in_stack_00000028 != 0) {
            uVar5 = -(in_stack_00000028 & 0x1f) & 0x1f;
            arg1_00 = in_stack_00000028 + uVar5;
            fcn.18008b764(arg1_00,0x88);
            arg1_00[7] = 0;
            arg1_00[1] = iVar3;
            arg1_00[5] = arg4;
            dVar1 = global.0x1802e8bf8;
            iVar6 = arg3;
            if (iVar6 == 8) {
                *arg1_00 = 4;
                arg1_00[2] = 0;
                arg1_00[3] = 0;
            }
            else if (iVar6 == 4) {
                arg1_00[2] = 1;
                *arg1_00 = 4;
                arg1_00[4] = dVar1 / SQRT(iVar4);
                arg1_00[3] = 1;
            }
            else if (iVar6 == 1) {
                arg1_00[4] = global.0x1802e8c00 / iVar4;
                *arg1_00 = 4;
                arg1_00[2] = 1;
                arg1_00[3] = 0;
            }
            else {
                if (iVar6 != 2) {
                    *arg1_00 = 0;
                    return 0xfffffff0;
                }
                arg1_00[4] = global.0x1802e8c00 / iVar4;
                *arg1_00 = 4;
                arg1_00[2] = 0;
                arg1_00[3] = 1;
            }
            if (iVar3 < 6) {
                arg1_00[6] = 0;
                *arg1 = arg1_00;
                return 0;
            }
            if (iVar3 < 0xb) {
                arg4_00 = 10;
                arg2_00 = 0x18032a760;
            }
            else {
                if (in_stack_00000030 == 0) {
                    return 0xfffffff8;
                }
                arg2_00 = (-(in_stack_00000030 & 0x1f) & 0x1f) + in_stack_00000030;
                arg4_00 = arg2 & 0xffffffff;
                fcn.18008b794(arg2 & 0xffffffff,arg2_00);
            }
            iVar2 = in_stack_00000028 + 0x88 + uVar5;
            *(arg1_00 + 10) = iVar2;
            if (iVar3 < 0x11) {
                iVar2 = fcn.18008bd88(arg2 & 0xffffffff,iVar2);
                *(arg1_00 + 0xc) = iVar2;
                fcn.18008bdfc(arg2 & 0xffffffff,arg2_00,arg4_00,iVar2);
                arg1_00[6] = iVar4 * 8 + 0x1fU & 0xffffffe0;
            }
            else {
                fcn.18008e054(arg1_00,arg2 & 0xffffffff,arg2_00,arg4_00);
            }
            *arg1 = arg1_00;
            return 0;
        }
    }
    return 0xfffffff8;
}

