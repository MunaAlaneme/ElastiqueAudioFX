
ulong fcn.180004ffc(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint *arg1_00;
    double dVar1;
    float fVar2;
    uint32_t uVar3;
    uint64_t uVar4;
    int iVar5;
    int64_t iVar6;
    int iVar7;
    uint64_t arg4_00;
    int iVar8;
    int64_t arg2_00;
    uint64_t in_stack_00000028;
    uint64_t in_stack_00000030;
    
    if (arg1 != 0) {
        iVar5 = arg2;
        if (((iVar5 < 0) || (0x1e < iVar5)) || (iVar7 = 1 << (arg2 & 0x1f), 0xfffffff < iVar7)) {
            return 0xfffffff1;
        }
        if (in_stack_00000028 != 0) {
            uVar4 = -(in_stack_00000028 & 0x1f) & 0x1f;
            arg1_00 = in_stack_00000028 + uVar4;
            fcn.18005e440(arg1_00,0x88);
            arg1_00[1] = iVar5;
            iVar8 = arg3;
            arg1_00[5] = arg4;
            arg1_00[7] = 0;
            fVar2 = global.0x1802e5a38;
            dVar1 = global.0x1802e5a30;
            if (iVar8 == 8) {
                *arg1_00 = 6;
                arg1_00[2] = 0;
                arg1_00[3] = 0;
            }
            else if (iVar8 == 4) {
                *arg1_00 = 6;
                arg1_00[2] = 1;
                arg1_00[3] = 1;
                arg1_00[4] = dVar1 / SQRT(iVar7);
            }
            else if (iVar8 == 1) {
                *arg1_00 = 6;
                arg1_00[2] = 1;
                arg1_00[3] = 0;
                arg1_00[4] = fVar2 / iVar7;
            }
            else {
                if (iVar8 != 2) {
                    *arg1_00 = 0;
                    return 0xfffffff0;
                }
                *arg1_00 = 6;
                arg1_00[2] = 0;
                arg1_00[3] = 1;
                arg1_00[4] = fVar2 / iVar7;
            }
            if (iVar5 < 5) {
                arg1_00[6] = 0;
                *arg1 = arg1_00;
                return 0;
            }
            if (iVar5 < 0xb) {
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
            uVar4 = in_stack_00000028 + 0x88 + uVar4;
            uVar3 = iVar5 - 1;
            if (uVar3 < 6) {
                arg1_00[6] = 0;
                iVar6 = (-(uVar4 & 0x1f) & 0x1f) + uVar4;
            }
            else {
                *(arg1_00 + 10) = uVar4;
                if (uVar3 < 0x12) {
                    iVar6 = fcn.18005ea64(uVar3,uVar4);
                    *(arg1_00 + 0xc) = iVar6;
                    iVar6 = fcn.18005ead8(uVar3,arg2_00,arg4_00,iVar6);
                    arg1_00[6] = (1 << (uVar3 & 0x1f)) * 8 + 0x1fU & 0xffffffe0;
                }
                else {
                    iVar6 = fcn.180060d1c(arg1_00,uVar3,arg2_00,arg4_00);
                }
            }
            *(arg1_00 + 0x12) = iVar6;
            iVar6 = fcn.18005e648(arg2 & 0xffffffff,arg2_00,arg4_00,iVar6);
            *(arg1_00 + 0x14) = iVar6;
            fcn.18005e8a0(arg2 & 0xffffffff,arg2_00,arg4_00,iVar6);
            *arg1 = arg1_00;
            return 0;
        }
    }
    return 0xfffffff8;
}

