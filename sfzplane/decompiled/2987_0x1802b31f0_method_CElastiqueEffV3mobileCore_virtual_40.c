
uint64_t method.CElastiqueEffV3mobileCore.virtual_40(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float fVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    uint uVar6;
    uint64_t uVar7;
    float fVar8;
    float fVar9;
    double dVar10;
    float8 fVar11;
    int in_stack_00000028;
    
    iVar3 = fcn.1802b9a60(arg1 + 0xb8);
    iVar3 = iVar3 * *(arg1 + 0x34);
    *(arg1 + 0x50) = in_stack_00000028;
    if (in_stack_00000028 == 0) {
        *(arg1 + 0x70) = *(arg1 + 0x44) + *(arg1 + 0x70);
        (**(*arg1 + 0x1a8))(arg1,arg2,*(arg1 + 0x38));
        if (arg3 != 0) {
            (**(*arg1 + 0x1a8))(arg1,arg3,*(arg1 + 0x40));
        }
    }
    if (((*(arg1 + 0xa1) != '\0') && (*(arg1 + 0xa8) != 0)) && (*(arg1 + 0x50) == *(arg1 + 0x58))) {
        fcn.1802b2c90(arg1,arg2);
    }
    fcn.1802bbb50(arg1 + 0xb8,arg2,arg4,*(arg1 + 0x50));
    if (*(arg1 + 0x50) % iVar3 == iVar3 + -1) {
        if (*(arg1 + 0xa0) == '\0') {
            *(arg1 + 0xa8) = (*(arg1 + 0xa8) + 1) % *(arg1 + 0xa4);
        }
        else {
            *(arg1 + 0xa8) = 1;
        }
    }
    if (*(arg1 + 0xa8) != 0) {
        iVar4 = fcn.1802b9a60(arg1 + 0xb8);
        iVar2 = *(arg1 + 0x50);
        iVar5 = fcn.1802b9a60(arg1 + 0xb8);
        if (iVar2 % iVar4 == iVar5 + -1) {
            *(arg1 + 0x50) = *(arg1 + 0x50) + *(arg1 + 0x5b0);
        }
        if (*(arg1 + 0xa8) != 0) {
            uVar6 = *(arg1 + 0x5b0);
            goto code_r0x0001802b3335;
        }
    }
    uVar6 = 0;
code_r0x0001802b3335:
    *(arg1 + 0x58) = uVar6;
    iVar3 = (*(arg1 + 0x50) + 1) % iVar3;
    *(arg1 + 0x50) = iVar3;
    if (iVar3 == *(arg1 + 0x58)) {
        iVar3 = fcn.1802b9a60(arg1 + 0xb8);
        fVar1 = *(arg1 + 0xc);
        fVar11 = *(arg1 + 0x88) - *(arg1 + 0x90);
        *(arg1 + 0x10) = fVar1;
        *(arg1 + 0x54) = (iVar3 - *(arg1 + 0x58)) * *(arg1 + 0x34);
        fVar9 = fVar1;
        if (fVar11 != 0) {
            fVar9 = *(arg1 + 0x4c) >> 1;
            fVar8 = CONCAT44(fVar11 >> 0x20 & global.0x1802cb770._4_4_,SUB84(fVar11,0) & global.0x1802cb770._0_4_) *
                    global.0x1802f38b8;
            if (fVar9 <= fVar8) {
                fVar9 = fVar8;
            }
            fVar11 = (fVar9 + fVar11) / fVar9;
            dVar10 = global.0x1802cac80;
            if (fVar11 <= global.0x1802cac80) {
                dVar10 = fVar11;
            }
            fVar11 = global.0x1802cac78;
            if (global.0x1802cac78 <= dVar10) {
                fVar11 = dVar10;
            }
            fVar9 = fVar11 * fVar1;
            *(arg1 + 0x10) = fVar9;
        }
        *(arg1 + 0x78) = 0;
        fVar11 = *(arg1 + 0x48) / fVar1;
        *(arg1 + 0x80) = fVar11 + *(arg1 + 0x80);
        *(arg1 + 0x90) = fVar11 + *(arg1 + 0x90);
        *(arg1 + 0x88) = *(arg1 + 0x48) / fVar9 + *(arg1 + 0x88);
        (**(*arg1 + 0x1b0))(arg1,arg4);
        uVar7 = *(arg1 + 0x48);
        if (*(arg1 + 0x7a) == '\0') {
            uVar7 = (**(*arg1 + 0x38))(arg1,arg4,uVar7,arg4,*(arg1 + 0x10));
        }
    }
    else {
        uVar7 = 0;
    }
    return uVar7;
}

