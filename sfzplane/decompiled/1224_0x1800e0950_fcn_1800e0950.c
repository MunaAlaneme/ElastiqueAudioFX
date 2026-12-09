
ulong fcn.1800e0950(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint *arg1_00;
    float8 fVar1;
    float fVar2;
    int64_t iVar3;
    int iVar4;
    uint32_t arg1_01;
    int iVar5;
    int64_t arg2_00;
    uint64_t uVar6;
    uchar auVar7 [16];
    uchar extraout_var [56];
    uchar in_ZMM2 [64];
    uint64_t in_stack_00000028;
    uint64_t in_stack_00000030;
    uint32_t uStack_48;
    
    if (arg1 != 0) {
        arg1_01 = arg2;
        if (((arg1_01 < 0) || (0x1e < arg1_01)) || (iVar4 = 1 << (arg2 & 0x1f), 0xfffffff < iVar4)) {
            return 0xfffffff1;
        }
        if (in_stack_00000028 != 0) {
            uVar6 = -(in_stack_00000028 & 0x1f) & 0x1f;
            arg1_00 = in_stack_00000028 + uVar6;
            fcn.18003eed0(arg1_00,0x88);
            arg1_00[1] = arg1_01;
            arg1_00[5] = arg4;
            arg1_00[7] = 0;
            fVar2 = *0x1802e8c30;
            fVar1 = *0x1802e8c28;
            iVar5 = arg3;
            if (iVar5 == 8) {
                *arg1_00 = 4;
                arg1_00[2] = 0;
                arg1_00[3] = 0;
            }
            else if (iVar5 == 4) {
                auVar7._0_8_ = iVar4;
                auVar7._8_8_ = extraout_var._0_8_;
                auVar7 = vsqrtsd_avx(in_ZMM2._0_16_,auVar7);
                *arg1_00 = 4;
                arg1_00[2] = 1;
                arg1_00[3] = 1;
                arg1_00[4] = fVar1 / auVar7._0_8_;
            }
            else if (iVar5 == 1) {
                *arg1_00 = 4;
                arg1_00[2] = 1;
                arg1_00[3] = 0;
                arg1_00[4] = fVar2 / iVar4;
            }
            else {
                if (iVar5 != 2) {
                    *arg1_00 = 0;
                    return 0xfffffff0;
                }
                *arg1_00 = 4;
                arg1_00[2] = 0;
                arg1_00[3] = 1;
                arg1_00[4] = fVar2 / iVar4;
            }
            if (arg1_01 < 6) {
                arg1_00[6] = 0;
                *arg1 = arg1_00;
                return 0;
            }
            if (arg1_01 < 0xb) {
                uStack_48 = 10;
                arg2_00 = 0x18032a760;
            }
            else {
                if (in_stack_00000030 == 0) {
                    return 0xfffffff8;
                }
                arg2_00 = (-(in_stack_00000030 & 0x1f) & 0x1f) + in_stack_00000030;
                fcn.18003ef00(arg2 & 0xffffffff,arg2_00);
                uStack_48 = arg1_01;
            }
            iVar3 = in_stack_00000028 + 0x88 + uVar6;
            *(arg1_00 + 10) = iVar3;
            if (arg1_01 < 0x12) {
                iVar3 = fcn.18003f4e0(arg2 & 0xffffffff,iVar3);
                *(arg1_00 + 0xc) = iVar3;
                fcn.18003f560(arg1_01,arg2_00,uStack_48,iVar3);
                arg1_00[6] = iVar4 * 8 + 0x1fU & 0xffffffe0;
            }
            else {
                fcn.180046a20(arg1_00,arg2 & 0xffffffff,arg2_00,uStack_48);
            }
            *arg1 = arg1_00;
            return 0;
        }
    }
    return 0xfffffff8;
}

