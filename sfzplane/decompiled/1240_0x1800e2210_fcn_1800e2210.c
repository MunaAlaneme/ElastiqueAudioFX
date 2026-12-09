
ulong fcn.1800e2210(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint *arg1_00;
    uint32_t uVar1;
    uint64_t uVar2;
    int64_t iVar3;
    int iVar4;
    int iVar5;
    uint64_t arg4_00;
    int iVar6;
    int64_t arg2_00;
    uchar auVar7 [16];
    uchar extraout_var [56];
    float8 fVar8;
    uchar in_ZMM2 [64];
    uint64_t in_stack_00000028;
    uint64_t in_stack_00000030;
    
    if (arg1 != 0) {
        iVar4 = arg2;
        if (((iVar4 < 0) || (0x1e < iVar4)) || (iVar5 = 1 << (arg2 & 0x1f), 0x7ffffff < iVar5)) {
            return 0xfffffff1;
        }
        if (in_stack_00000028 != 0) {
            uVar2 = -(in_stack_00000028 & 0x1f) & 0x1f;
            arg1_00 = in_stack_00000028 + uVar2;
            fcn.18003eed0(arg1_00,0x88);
            arg1_00[1] = iVar4;
            arg1_00[6] = arg4;
            arg1_00[8] = 0;
            fVar8 = *0x1802e8c58;
            iVar6 = arg3;
            if (iVar6 == 8) {
                *arg1_00 = 9;
                arg1_00[2] = 0;
                arg1_00[3] = 0;
            }
            else if (iVar6 == 4) {
                auVar7._0_8_ = iVar5;
                auVar7._8_8_ = extraout_var._0_8_;
                auVar7 = vsqrtsd_avx(in_ZMM2._0_16_,auVar7);
                *arg1_00 = 9;
                arg1_00[2] = 1;
                arg1_00[3] = 1;
                *(arg1_00 + 4) = fVar8 / auVar7._0_8_;
            }
            else if (iVar6 == 1) {
                fVar8 = *0x1802e8c58 / iVar5;
                *arg1_00 = 9;
                arg1_00[2] = 1;
                arg1_00[3] = 0;
                *(arg1_00 + 4) = fVar8;
            }
            else {
                if (iVar6 != 2) {
                    *arg1_00 = 0;
                    return 0xfffffff0;
                }
                fVar8 = *0x1802e8c58 / iVar5;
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
                fcn.18012a150(arg2 & 0xffffffff,arg2_00);
            }
            uVar2 = in_stack_00000028 + 0x88 + uVar2;
            uVar1 = iVar4 - 1;
            if (uVar1 < 6) {
                arg1_00[7] = 0;
                iVar3 = (-(uVar2 & 0x1f) & 0x1f) + uVar2;
            }
            else {
                *(arg1_00 + 10) = uVar2;
                if (uVar1 < 0x11) {
                    iVar3 = fcn.18003f4e0(uVar1,uVar2);
                    *(arg1_00 + 0xc) = iVar3;
                    iVar3 = fcn.18012a630(uVar1,arg2_00,arg4_00,iVar3);
                    arg1_00[7] = (1 << (uVar1 & 0x1f)) * 0x10 + 0x1fU & 0xffffffe0;
                }
                else {
                    iVar3 = fcn.18012d9f0(arg1_00,uVar1,arg2_00,arg4_00);
                }
            }
            *(arg1_00 + 0x12) = iVar3;
            iVar3 = fcn.18012a330(arg2 & 0xffffffff,arg2_00,arg4_00,iVar3);
            *(arg1_00 + 0x14) = iVar3;
            fcn.18012a4c0(arg2 & 0xffffffff,arg2_00,arg4_00,iVar3);
            *arg1 = arg1_00;
            return 0;
        }
    }
    return 0xfffffff8;
}

