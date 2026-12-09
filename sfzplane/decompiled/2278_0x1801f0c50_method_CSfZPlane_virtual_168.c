
//WARNING: Variable defined which should be unmapped: var_9h

void method.CSfZPlane.virtual_168(int64_t arg1,int64_t arg2)

{
    float8 fVar1;
    float8 fVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    uint32_t uVar6;
    int64_t iVar7;
    uint64_t uVar8;
    uint64_t uVar9;
    uint64_t arg2_00;
    uchar auStack_128 [32];
    ulong uStack_108;
    uint32_t *puStack_100;
    int64_t *piStack_f8;
    uint32_t uStack_f0;
    uint32_t uStack_ec;
    int aiStack_e8 [2];
    int64_t iStack_e0;
    uint64_t uStack_d8;
    uchar auStack_c8 [71];
    int64_t var_79h;
    int64_t var_69h;
    uint64_t uStack_68;
    int64_t var_9h;
    
    uStack_68 = global.hTemplateFile.0x180327f38 ^ auStack_128;
    (**(*arg2 + 0x28))(arg2,arg1 + 0x158,arg1 + 0x160);
    *(arg1 + 0x168) = *(arg1 + 0x158);
    uStack_108 = uStack_108._4_4_ << 0x20;
    iVar3 = (**(**(arg1 + 0xe0) + 0x80))(*(arg1 + 0xe0),&piStack_f8,0,0);
    if (-1 < iVar3) {
        iVar4 = (**(*arg2 + 0x78))(arg2);
        arg2_00 = iVar4 != 0;
        iVar5 = (**(*arg2 + 0x38))(arg2);
        *(arg1 + 0x2f4) = *(arg1 + 0x2f4) | iVar5 == 0;
        if (iVar4 == 0) {
            *(arg1 + 0x2f0) = 1;
            (**(*arg2 + 0x28))(arg2,arg1 + 0x2f8,arg1 + 0x300);
            (**(*arg2 + 0x88))(arg2,arg1 + 0x308,arg1 + 0x310);
        }
        uStack_ec = (**(*arg2 + 0x58))(arg2);
        uVar9 = uStack_ec;
        (**(*arg2 + 0x18))(arg2,&iStack_e0);
        iVar4 = fcn.1801f8360(arg1 + 0xe8,arg1 + 0x2c4,arg1 + 0x2d6);
        fVar1 = global.0x1802cacb0;
        fVar2 = global.0x1802cac78;
        if (iVar4 != 0) {
            fcn.1802a73d0(auStack_c8);
            (**(*arg1 + 0x68))(arg1,0,auStack_c8);
            (**(*piStack_f8 + 0x70))(piStack_f8,auStack_c8);
            fcn.1802a7380(auStack_c8);
            fVar1 = global.0x1802cacb0;
            fVar2 = global.0x1802cac78;
        }
        do {
            do {
                uVar6 = (**(*piStack_f8 + 0x20))();
                (**(*piStack_f8 + 0x18))();
                uVar8 = uVar6 / *(arg1 + 0x2e2);
                uStack_f0 = uVar8;
                aiStack_e8[0] = uVar9 / *(arg1 + 0x2d0);
                if (*(arg1 + 0x2c4) == 3) {
                    puStack_100 = &uStack_f0;
                    uStack_108 = uStack_d8;
                    if (*(arg1 + 0x2d2) == 0x40) {
                        iVar3 = fcn.1801f85f0();
                    }
                    else {
                        iVar3 = fcn.1801f8450(arg1 + 0xe8,arg2_00,iStack_e0,aiStack_e8);
                    }
                    uVar8 = uStack_f0;
                }
                uVar6 = *(arg1 + 0x2d0) * aiStack_e8[0];
                iVar4 = *(arg1 + 0x2e2) * uVar8;
                if (iVar3 < 0) goto code_r0x0001801f1053;
                if (iVar4 != 0) {
                    if (*(arg1 + 0x2f0) == 0) {
                        *(arg1 + 0x2f8) = *(arg1 + 0x300);
                        *(arg1 + 0x308) = *(arg1 + 0x310);
                    }
                    else {
                        (**(*piStack_f8 + 0x80))(piStack_f8,1);
                        uVar8 = uStack_f0;
                        *(arg1 + 0x2f0) = 0;
                    }
                    if (*(arg1 + 0x2da) == 0) {
                        iVar7 = 0;
                    }
                    else {
                        iVar7 = (uVar8 / *(arg1 + 0x2da)) * fVar1 + fVar2;
                    }
                    *(arg1 + 0x300) = iVar7 + *(arg1 + 0x2f8);
                    *(arg1 + 0x310) = uVar8 + *(arg1 + 0x308);
                    (**(*piStack_f8 + 0x30))(piStack_f8,arg1 + 0x2f8,arg1 + 0x300);
                    (**(*piStack_f8 + 0x90))(piStack_f8,arg1 + 0x308,arg1 + 0x310);
                    *(arg1 + 0x2f8) = *(arg1 + 0x300);
                    *(arg1 + 0x308) = *(arg1 + 0x310);
                    if (*(arg1 + 0x2f4) != 0) {
                        (**(*piStack_f8 + 0x40))(piStack_f8,1);
                        *(arg1 + 0x2f4) = 0;
                    }
                    (**(*piStack_f8 + 0x60))(piStack_f8,iVar4);
                    iVar3 = (**(**(arg1 + 0xe0) + 0x88))();
                    if (iVar3 < 0) goto code_r0x0001801f1053;
                }
                if (uStack_ec <= uVar6) goto code_r0x0001801f1053;
                uStack_ec = uStack_ec - uVar6;
                iStack_e0 = iStack_e0 + uVar6;
                arg2_00 = 1;
                uVar9 = uStack_ec;
            } while (iVar4 == 0);
            (**(*piStack_f8 + 0x10))();
            piStack_f8 = NULL;
            uStack_108 = uStack_108 & 0xffffffff00000000;
            iVar3 = (**(**(arg1 + 0xe0) + 0x80))(*(arg1 + 0xe0),&piStack_f8,0,0);
        } while (-1 < iVar3);
code_r0x0001801f1053:
        if (piStack_f8 != NULL) {
            (**(*piStack_f8 + 0x10))();
        }
    }
    fcn.1802a2a80(uStack_68 ^ auStack_128);
    return;
}

