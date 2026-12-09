
void fcn.1801ac228(int64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    uint64_t uVar2;
    int64_t arg1_00;
    int64_t noname_0;
    int64_t iVar3;
    int64_t arg1_01;
    int64_t iVar4;
    uint64_t arg2_00;
    int64_t iVar5;
    uint64_t uStack_28;
    
    uStack_28._0_4_ = 1 << (arg4 & 0x1f);
    if (arg2 == arg3) {
        fcn.180134904(arg3,uStack_28,*(arg1 + 0x28));
    }
    else {
        fcn.180131330(arg2,arg3,uStack_28,*(arg1 + 0x28));
    }
    if (*(arg4 * 4 + 0x18032d5dc) == 0) {
        uVar2 = uStack_28;
        arg2_00 = 0x4000;
        if (uStack_28 < 0x4000) {
            arg2_00 = uStack_28;
        }
        if (0 < uVar2) {
            uStack_28 = uStack_28;
            iVar3 = arg2_00;
            iVar1 = iVar3 + -0x400;
            iVar4 = 0;
            arg1_01 = arg3;
            do {
                arg1_00 = iVar1 * 0x10 + arg1_01;
                if (-1 < iVar1) {
                    iVar5 = iVar1;
                    do {
                        noname_0 = arg1_00;
                        fcn.1801a9c3c(arg1_00,0x400,*(arg1 + 0x30));
                        if (*(arg1 + 0xc) != 0) {
                            fcn.180133aec(noname_0,arg1_00,0x800);
                        }
                        arg1_00 = arg1_00 + -0x4000;
                        iVar5 = iVar5 + -0x400;
                        uStack_28 = uVar2;
                    } while (-1 < iVar5);
                }
                fcn.1801ac410(arg1_01,arg2_00,0x400,*(arg1 + 0x38));
                arg1_01 = arg1_01 + iVar3 * 0x10;
                iVar4 = iVar4 + iVar3;
            } while (iVar4 < uVar2);
        }
        if (arg2_00 < uVar2) {
            fcn.1801ac410(arg3,uStack_28,arg2_00,*(arg1 + 0x40));
        }
    }
    else {
        fcn.1801ac854(arg1,arg3,arg4 & 0xffffffff,0);
    }
    return;
}

