
ulong fcn.180004620(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint *arg1_00;
    float8 fVar1;
    float fVar2;
    uint32_t arg1_01;
    uint64_t uVar3;
    int64_t iVar4;
    int iVar5;
    int iVar6;
    uint64_t arg4_00;
    int iVar7;
    int64_t arg2_00;
    uchar auVar8 [16];
    uchar extraout_var [56];
    uchar in_ZMM2 [64];
    uint64_t in_stack_00000028;
    uint64_t in_stack_00000030;
    
    if (arg1 != 0) {
        iVar5 = arg2;
        if (((iVar5 < 0) || (0x1e < iVar5)) || (iVar6 = 1 << (arg2 & 0x1f), 0xfffffff < iVar6)) {
            return 0xfffffff1;
        }
        if (in_stack_00000028 != 0) {
            uVar3 = -(in_stack_00000028 & 0x1f) & 0x1f;
            arg1_00 = in_stack_00000028 + uVar3;
            fcn.18003eed0(arg1_00,0x88);
            arg1_00[1] = iVar5;
            arg1_00[5] = arg4;
            arg1_00[7] = 0;
            fVar2 = *0x1802e58a8;
            fVar1 = *0x1802e58a0;
            iVar7 = arg3;
            if (iVar7 == 8) {
                *arg1_00 = 6;
                arg1_00[2] = 0;
                arg1_00[3] = 0;
            }
            else if (iVar7 == 4) {
                auVar8._0_8_ = iVar6;
                auVar8._8_8_ = extraout_var._0_8_;
                auVar8 = vsqrtsd_avx(in_ZMM2._0_16_,auVar8);
                *arg1_00 = 6;
                arg1_00[2] = 1;
                arg1_00[3] = 1;
                arg1_00[4] = fVar1 / auVar8._0_8_;
            }
            else if (iVar7 == 1) {
                *arg1_00 = 6;
                arg1_00[2] = 1;
                arg1_00[3] = 0;
                arg1_00[4] = fVar2 / iVar6;
            }
            else {
                if (iVar7 != 2) {
                    *arg1_00 = 0;
                    return 0xfffffff0;
                }
                *arg1_00 = 6;
                arg1_00[2] = 0;
                arg1_00[3] = 1;
                arg1_00[4] = fVar2 / iVar6;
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
                fcn.18003ef00(arg2 & 0xffffffff,arg2_00);
            }
            uVar3 = in_stack_00000028 + 0x88 + uVar3;
            arg1_01 = iVar5 - 1;
            if (arg1_01 < 6) {
                arg1_00[6] = 0;
                iVar4 = (-(uVar3 & 0x1f) & 0x1f) + uVar3;
            }
            else {
                *(arg1_00 + 10) = uVar3;
                if (arg1_01 < 0x12) {
                    iVar4 = fcn.18003f4e0(arg1_01,uVar3);
                    *(arg1_00 + 0xc) = iVar4;
                    iVar4 = fcn.18003f560(arg1_01,arg2_00,arg4_00,iVar4);
                    arg1_00[6] = (1 << (arg1_01 & 0x1f)) * 8 + 0x1fU & 0xffffffe0;
                }
                else {
                    iVar4 = fcn.180046a20(arg1_00,arg1_01,arg2_00,arg4_00);
                }
            }
            *(arg1_00 + 0x12) = iVar4;
            iVar4 = fcn.18003f0c0(arg2 & 0xffffffff,arg2_00,arg4_00,iVar4);
            *(arg1_00 + 0x14) = iVar4;
            fcn.18003f310(arg2 & 0xffffffff,arg2_00,arg4_00,iVar4);
            *arg1 = arg1_00;
            return 0;
        }
    }
    return 0xfffffff8;
}

