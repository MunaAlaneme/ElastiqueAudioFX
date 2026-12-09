
ulong method.CElastiqueProCore.virtual_88(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t *piVar1;
    uchar auVar2 [16];
    float8 fVar3;
    float fVar4;
    uint8_t uVar5;
    int iVar6;
    uint uVar7;
    int iVar8;
    int64_t iVar9;
    float fVar10;
    char in_stack_00000028;
    
    fVar4 = global.0x1802cb740;
    fVar10 = *arg3;
    if (*(arg1 + 0x18) <= fVar10 * *arg2) {
        *(arg1 + 0xc) = fVar10;
        *(arg1 + 0x14) = fVar4 / *arg3;
        *(arg1 + 8) = fVar10 * *arg2;
        iVar9 = arg2;
        uVar5 = fcn.1802b3e60(*(*(arg1 + 0xb8) + 0x10));
        fcn.1802b4690(*(*(arg1 + 0xb8) + 0x10),CONCAT71(iVar9 >> 8,1));
        iVar6 = (**(**(arg1 + 0xb8) + 0x60))(*(arg1 + 0xb8),arg1 + 8,fVar4,0);
        if (iVar6 == 0) {
            fcn.1802b4690(*(*(arg1 + 0xb8) + 0x10),uVar5);
            uVar7 = (**(**(*(arg1 + 0xb8) + 0x10) + 200))();
            *(arg1 + 0x38) = uVar7;
            uVar7 = (**(**(*(arg1 + 0xb8) + 0x10) + 0xd0))();
            fVar10 = *(arg1 + 8);
            *(arg1 + 0x40) = uVar7;
            *(arg1 + 0x20) = fVar4 / fVar10;
            if (arg4 == '\0') {
                *arg2 = fVar10 * *(arg1 + 0x14);
            }
            else {
                fVar10 = fVar10 / *arg2;
                *(arg1 + 0xc) = fVar10;
                *(arg1 + 0x14) = fVar4 / fVar10;
                *arg3 = fVar10;
            }
            (**(**(arg1 + 0xd0) + 0x48))(*(arg1 + 0xd0),*(arg1 + 8));
            (**(*arg1 + 0x68))(arg1,*(arg1 + 0x1c) * global.0x1802cd978 * *(arg1 + 0x14),0);
            iVar6 = (**(**(*(arg1 + 0xb8) + 0x10) + 200))();
            iVar8 = fcn.180286b40(*(arg1 + 0x130));
            if (iVar6 < iVar8) {
                iVar6 = iVar8;
            }
            *(arg1 + 0x44) = iVar6;
            piVar1 = *(*(arg1 + 0xb8) + 0x10);
            iVar6 = (**(*piVar1 + 200))(piVar1);
            iVar6 = *(arg1 + 0x44) / iVar6;
            iVar9 = *piVar1;
            iVar8 = (**(iVar9 + 0xd0))(piVar1);
            if (iVar6 < 1) {
                iVar6 = 1;
            }
            *(arg1 + 0x48) = iVar8 * iVar6;
            fcn.1802b46a0(*(*(arg1 + 0xb8) + 0x10),iVar9);
            if ((in_stack_00000028 == '\0') || (*(arg1 + 0x78) != '\0')) {
                fVar10 = ((*(arg1 + 0x4c) >> 1) - *(arg1 + 0x3c)) + *(arg1 + 0x38);
                fVar3 = *(arg1 + 0x80) - (fVar10 * *(arg1 + 0x14) - fVar10);
                uVar7 = *(arg1 + 0xc);
                auVar2._8_4_ = SUB84(fVar3,0);
                auVar2._0_8_ = fVar3;
                auVar2._12_4_ = fVar3 >> 0x20;
                *(arg1 + 0x88) = auVar2;
            }
            else {
                fVar10 = ((*(arg1 + 0x4c) >> 1) - *(arg1 + 0x3c)) + *(arg1 + 0x38);
                fVar3 = *(arg1 + 0x80) - (fVar10 * *(arg1 + 0x14) - fVar10);
                *(arg1 + 0x90) = fVar3;
                uVar7 = (**(*arg1 + 0x1b8))(arg1,*(arg1 + 0x88) - fVar3);
            }
            *(arg1 + 0x10) = uVar7;
            uVar7 = (**(**(arg1 + 0xb8) + 0x38))();
            *(arg1 + 0x14c) = uVar7;
            uVar7 = fcn.1802841f0(arg1);
            *(arg1 + 0x150) = uVar7;
            uVar7 = (**(**(*(arg1 + 0xb8) + 0x10) + 0x100))();
            *(arg1 + 8) = uVar7;
            return 0;
        }
    }
    return 2;
}

