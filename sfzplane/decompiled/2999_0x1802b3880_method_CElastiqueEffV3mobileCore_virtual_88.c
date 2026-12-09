
ulong method.CElastiqueEffV3mobileCore.virtual_88(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    uint64_t arg2_00;
    float fVar3;
    float8 fVar4;
    double dVar5;
    float fVar6;
    double dVar7;
    float8 fVar8;
    char in_stack_00000028;
    
    fVar6 = *arg2 * *arg3;
    if (fVar6 < *(arg1 + 0x18)) {
        return 2;
    }
    if (fVar6 < *(arg1 + 0x28) || fVar6 == *(arg1 + 0x28)) {
        if ((*(arg1 + 0xa0) == '\0') && (*(arg1 + 0xa4) != 1)) {
            *(arg1 + 0xa8) = 0;
            *(arg1 + 0x50) = 0;
            iVar1 = fcn.1802b9a60(arg1 + 0xb8);
            *(arg1 + 0x54) = iVar1 * *(arg1 + 0x34);
        }
        iVar1 = 1;
    }
    else {
        iVar1 = (**(*arg1 + 0x1a0))();
        if (*(arg1 + 0xa4) != iVar1) {
            *(arg1 + 0xa8) = 0;
            *(arg1 + 0x50) = 0;
            iVar2 = fcn.1802b9a60(arg1 + 0xb8);
            *(arg1 + 0x54) = iVar2 * *(arg1 + 0x34);
        }
    }
    *(arg1 + 0xa4) = iVar1;
    fVar3 = global.0x1802cb740;
    fVar6 = *arg3;
    *(arg1 + 0xc) = fVar6;
    *(arg1 + 0x14) = fVar3 / *arg3;
    *(arg1 + 8) = (fVar6 * *arg2) / *(arg1 + 0xa4);
    (**(*arg1 + 0x150))(arg1,arg1 + 8);
    fVar6 = *(arg1 + 8);
    *(arg1 + 0x20) = fVar3 / fVar6;
    if (arg4 == '\0') {
        *arg2 = fVar6 * *(arg1 + 0x14) * *(arg1 + 0xa4);
    }
    else {
        fVar6 = (fVar6 * *(arg1 + 0xa4)) / *arg2;
        *(arg1 + 0xc) = fVar6;
        *(arg1 + 0x14) = fVar3 / fVar6;
        *arg3 = fVar6;
    }
    arg2_00 = *(arg1 + 0x4c);
    if (*(arg1 + 0x78) != '\0') {
        *(arg1 + 0x5c) = 0;
        fVar4 = -(*(arg1 + 0x4c) >> 1);
        *(arg1 + 0x70) = fVar4;
        *(arg1 + 0xac) = fVar4;
    }
    fcn.1802bd7d0(arg1 + 0xb8,arg2_00,*(arg1 + 0x38),*(arg1 + 0x40));
    (**(*arg1 + 0x68))(arg1);
    fcn.1802bd7c0(arg1 + 0xb8,CONCAT71(arg2_00 >> 8,6 < *(arg1 + 0xa4)));
    *(arg1 + 0x44) = *(arg1 + 0x38);
    *(arg1 + 0x48) = *(arg1 + 0x40);
    if ((in_stack_00000028 == '\0') || (*(arg1 + 0x78) != '\0')) {
        fVar6 = *(arg1 + 0xc);
        fVar4 = *(arg1 + 0x4c) >> 1;
        fVar4 = *(arg1 + 0x80) - ((global.0x1802cb000 / fVar6) * fVar4 - fVar4);
        *(arg1 + 0x88) = fVar4;
    }
    else {
        iVar1 = *(arg1 + 0x4c) >> 1;
        fVar4 = iVar1;
        fVar6 = iVar1;
        fVar4 = *(arg1 + 0x80) - ((global.0x1802cb000 / *(arg1 + 0xc)) * fVar4 - fVar4);
        fVar8 = *(arg1 + 0x88) - fVar4;
        fVar3 = CONCAT44(fVar8 >> 0x20 & global.0x1802cb770._4_4_,SUB84(fVar8,0) & global.0x1802cb770._0_4_) *
                global.0x1802f38b8;
        if (fVar6 <= fVar3) {
            fVar6 = fVar3;
        }
        fVar8 = (fVar6 + fVar8) / fVar6;
        dVar7 = global.0x1802cac80;
        if (fVar8 <= global.0x1802cac80) {
            dVar7 = fVar8;
        }
        dVar5 = global.0x1802cac78;
        if (global.0x1802cac78 <= dVar7) {
            dVar5 = dVar7;
        }
        fVar6 = dVar5 * *(arg1 + 0xc);
    }
    *(arg1 + 0x90) = fVar4;
    *(arg1 + 0x10) = fVar6;
    if (*(arg1 + 0xa0) != '\0') {
        *(arg1 + 0xa4) = 2;
    }
    return 0;
}

