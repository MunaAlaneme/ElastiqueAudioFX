
ulong fcn.1800e051c(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint *arg1_00;
    double dVar1;
    float fVar2;
    int64_t iVar3;
    int iVar4;
    int iVar5;
    uint64_t uVar6;
    int iVar7;
    uint64_t arg4_00;
    int64_t arg2_00;
    uint64_t in_stack_00000028;
    uint64_t in_stack_00000030;
    
    if (arg1 != 0) {
        iVar4 = arg2;
        if (((iVar4 < 0) || (0x1e < iVar4)) || (iVar5 = 1 << (arg2 & 0x1f), 0xfffffff < iVar5)) {
            return 0xfffffff1;
        }
        if (in_stack_00000028 != 0) {
            uVar6 = -(in_stack_00000028 & 0x1f) & 0x1f;
            arg1_00 = in_stack_00000028 + uVar6;
            fcn.18005e440(arg1_00,0x88);
            arg1_00[1] = iVar4;
            iVar7 = arg3;
            arg1_00[5] = arg4;
            arg1_00[7] = 0;
            fVar2 = global.0x1802e8c20;
            dVar1 = global.0x1802e8c18;
            if (iVar7 == 8) {
                *arg1_00 = 4;
                arg1_00[2] = 0;
                arg1_00[3] = 0;
            }
            else if (iVar7 == 4) {
                *arg1_00 = 4;
                arg1_00[2] = 1;
                arg1_00[3] = 1;
                arg1_00[4] = dVar1 / SQRT(iVar5);
            }
            else if (iVar7 == 1) {
                *arg1_00 = 4;
                arg1_00[2] = 1;
                arg1_00[3] = 0;
                arg1_00[4] = fVar2 / iVar5;
            }
            else {
                if (iVar7 != 2) {
                    *arg1_00 = 0;
                    return 0xfffffff0;
                }
                *arg1_00 = 4;
                arg1_00[2] = 0;
                arg1_00[3] = 1;
                arg1_00[4] = fVar2 / iVar5;
            }
            if (iVar4 < 6) {
                arg1_00[6] = 0;
                *arg1 = arg1_00;
                return 0;
            }
            if (iVar4 < 0xb) {
                arg4_00 = 10;
                arg2_00 = 0x18032a760;
            }
            else {
                if (in_stack_00000030 == 0) {
                    return 0xfffffff8;
                }
                arg2_00 = (-(in_stack_00000030 & 0x1f) & 0x1f) + in_stack_00000030;
                arg4_00 = arg2 & 0xffffffff;
                fcn.18005e470(arg2 & 0xffffffff,arg2_00);
            }
            iVar3 = in_stack_00000028 + 0x88 + uVar6;
            *(arg1_00 + 10) = iVar3;
            if (iVar4 < 0x12) {
                iVar3 = fcn.18005ea64(arg2 & 0xffffffff,iVar3);
                *(arg1_00 + 0xc) = iVar3;
                fcn.18005ead8(arg2 & 0xffffffff,arg2_00,arg4_00,iVar3);
                arg1_00[6] = iVar5 * 8 + 0x1fU & 0xffffffe0;
            }
            else {
                fcn.180060d1c(arg1_00,arg2 & 0xffffffff,arg2_00,arg4_00);
            }
            *arg1 = arg1_00;
            return 0;
        }
    }
    return 0xfffffff8;
}

