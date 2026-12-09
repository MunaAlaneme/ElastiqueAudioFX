
void fcn.18010bb18(int64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    uint64_t uVar1;
    int64_t noname_0;
    int64_t iVar2;
    int64_t arg1_00;
    int64_t iVar3;
    uint64_t arg2_00;
    int64_t arg1_01;
    int64_t iVar4;
    uint64_t uStack_30;
    
    uStack_30._0_4_ = 1 << (arg4 & 0x1f);
    if (arg2 == arg3) {
        fcn.1800e57d8(arg3,uStack_30,*(arg1 + 0x28));
    }
    else {
        fcn.1800e2530(arg2,arg3,uStack_30,*(arg1 + 0x28));
    }
    if (*(arg4 * 4 + 0x18032bebc) == 0) {
        uVar1 = uStack_30;
        arg2_00 = 0x4000;
        if (uStack_30 < 0x4000) {
            arg2_00 = uStack_30;
        }
        iVar3 = 0;
        if (0 < uVar1) {
            uStack_30 = uStack_30;
            iVar2 = arg2_00;
            arg1_00 = arg3;
            do {
                arg1_01 = arg1_00 + -0x2000 + iVar2 * 8;
                if (-1 < iVar2 + -0x400) {
                    iVar4 = iVar2 + -0x400;
                    do {
                        noname_0 = arg1_01;
                        fcn.1801095f4(arg1_01,0x400,*(arg1 + 0x30));
                        if (*(arg1 + 0xc) != 0) {
                            fcn.1800e4c08(noname_0,arg1_01,0x800);
                        }
                        arg1_01 = arg1_01 + -0x2000;
                        iVar4 = iVar4 + -0x400;
                        uStack_30 = uVar1;
                    } while (-1 < iVar4);
                }
                fcn.18010bce4(arg1_00,arg2_00,0x400,*(arg1 + 0x38));
                arg1_00 = arg1_00 + iVar2 * 8;
                iVar3 = iVar3 + iVar2;
            } while (iVar3 < uVar1);
        }
        if (arg2_00 < uVar1) {
            fcn.18010bce4(arg3,uStack_30,arg2_00,*(arg1 + 0x40));
        }
    }
    else {
        fcn.18010c128(arg1,arg3,arg4 & 0xffffffff,0);
    }
    return;
}

