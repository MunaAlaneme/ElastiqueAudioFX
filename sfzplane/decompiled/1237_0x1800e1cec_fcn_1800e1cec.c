
ulong fcn.1800e1cec(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint *arg1_00;
    double dVar1;
    uint32_t uVar2;
    uint64_t uVar3;
    int iVar4;
    int64_t iVar5;
    int iVar6;
    uint64_t arg4_00;
    int iVar7;
    int64_t arg2_00;
    float8 fVar8;
    uint64_t in_stack_00000028;
    uint64_t in_stack_00000030;
    
    if (arg1 != 0) {
        iVar4 = arg2;
        if (((iVar4 < 0) || (0x1e < iVar4)) || (iVar6 = 1 << (arg2 & 0x1f), 0x7ffffff < iVar6)) {
            return 0xfffffff1;
        }
        if (in_stack_00000028 != 0) {
            uVar3 = -(in_stack_00000028 & 0x1f) & 0x1f;
            arg1_00 = in_stack_00000028 + uVar3;
            fcn.18005e440(arg1_00,0x88);
            arg1_00[1] = iVar4;
            iVar7 = arg3;
            arg1_00[6] = arg4;
            arg1_00[8] = 0;
            dVar1 = global.0x1802e8c50;
            if (iVar7 == 8) {
                *arg1_00 = 9;
                arg1_00[2] = 0;
                arg1_00[3] = 0;
            }
            else if (iVar7 == 4) {
                *arg1_00 = 9;
                arg1_00[2] = 1;
                arg1_00[3] = 1;
                *(arg1_00 + 4) = dVar1 / SQRT(iVar6);
            }
            else if (iVar7 == 1) {
                fVar8 = global.0x1802e8c50 / iVar6;
                *arg1_00 = 9;
                arg1_00[2] = 1;
                arg1_00[3] = 0;
                *(arg1_00 + 4) = fVar8;
            }
            else {
                if (iVar7 != 2) {
                    *arg1_00 = 0;
                    return 0xfffffff0;
                }
                fVar8 = global.0x1802e8c50 / iVar6;
                *arg1_00 = 9;
                arg1_00[2] = 0;
                arg1_00[3] = 1;
                *(arg1_00 + 4) = fVar8;
            }
            if (iVar4 < 6) {
                arg1_00[7] = 0;
                *arg1 = arg1_00;
                return 0;
            }
            if (iVar4 < 0xb) {
                arg4_00 = 10;
                arg2_00 = 0x18032c2a0;
            }
            else {
                if (in_stack_00000030 == 0) {
                    return 0xfffffff8;
                }
                arg2_00 = (-(in_stack_00000030 & 0x1f) & 0x1f) + in_stack_00000030;
                arg4_00 = arg2 & 0xffffffff;
                fcn.1801260b8(arg2 & 0xffffffff,arg2_00);
            }
            uVar3 = in_stack_00000028 + 0x88 + uVar3;
            uVar2 = iVar4 - 1;
            if (uVar2 < 6) {
                arg1_00[7] = 0;
                iVar5 = (-(uVar3 & 0x1f) & 0x1f) + uVar3;
            }
            else {
                *(arg1_00 + 10) = uVar3;
                if (uVar2 < 0x11) {
                    iVar5 = fcn.18005ea64(uVar2,uVar3);
                    *(arg1_00 + 0xc) = iVar5;
                    iVar5 = fcn.1801265b8(uVar2,arg2_00,arg4_00,iVar5);
                    arg1_00[7] = (1 << (uVar2 & 0x1f)) * 0x10 + 0x1fU & 0xffffffe0;
                }
                else {
                    iVar5 = fcn.180127a94(arg1_00,uVar2,arg2_00,arg4_00);
                }
            }
            *(arg1_00 + 0x12) = iVar5;
            iVar5 = fcn.18012628c(arg2 & 0xffffffff,arg2_00,arg4_00,iVar5);
            *(arg1_00 + 0x14) = iVar5;
            fcn.180126440(arg2 & 0xffffffff,arg2_00,arg4_00,iVar5);
            *arg1 = arg1_00;
            return 0;
        }
    }
    return 0xfffffff8;
}

