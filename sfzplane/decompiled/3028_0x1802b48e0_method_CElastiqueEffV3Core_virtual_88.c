
ulong method.CElastiqueEffV3Core.virtual_88(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float fVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    uint64_t arg2_00;
    int64_t arg2_01;
    uint uVar5;
    float8 fVar6;
    float fVar7;
    char in_stack_00000028;
    
    fVar7 = *arg2 * *arg3;
    if (fVar7 < *(arg1 + 0x18)) {
        return 2;
    }
    if (fVar7 < *(arg1 + 0x28) || fVar7 == *(arg1 + 0x28)) {
        if ((*(arg1 + 0xa0) == '\0') && (*(arg1 + 0xa4) != 1)) {
            *(arg1 + 0xa8) = 0;
            *(arg1 + 0x50) = 0;
            iVar2 = fcn.1802bf090(arg1 + 0xb8);
            *(arg1 + 0x54) = iVar2 * *(arg1 + 0x34);
        }
        iVar2 = 1;
    }
    else {
        iVar2 = (**(*arg1 + 0x1a0))();
        if (*(arg1 + 0xa4) != iVar2) {
            *(arg1 + 0xa8) = 0;
            *(arg1 + 0x50) = 0;
            iVar3 = fcn.1802bf090(arg1 + 0xb8);
            *(arg1 + 0x54) = iVar3 * *(arg1 + 0x34);
        }
    }
    iVar3 = 0;
    *(arg1 + 0xa4) = iVar2;
    fVar1 = global.0x1802cb740;
    fVar7 = *arg3;
    *(arg1 + 0xc) = fVar7;
    *(arg1 + 0x14) = fVar1 / *arg3;
    *(arg1 + 8) = (fVar7 * *arg2) / *(arg1 + 0xa4);
    (**(*arg1 + 0x150))(arg1,arg1 + 8);
    fVar7 = *(arg1 + 8);
    *(arg1 + 0x20) = fVar1 / fVar7;
    if (arg4 == '\0') {
        *arg2 = fVar7 * *(arg1 + 0x14) * *(arg1 + 0xa4);
    }
    else {
        fVar7 = (fVar7 * *(arg1 + 0xa4)) / *arg2;
        *(arg1 + 0xc) = fVar7;
        *(arg1 + 0x14) = fVar1 / fVar7;
        *arg3 = fVar7;
    }
    arg2_00 = *(arg1 + 0x4c);
    if (*(arg1 + 0x78) != '\0') {
        *(arg1 + 0x5c) = 0;
        *(arg1 + 0x3c) = *(arg1 + 0x38);
        fVar6 = -(*(arg1 + 0x4c) >> 1);
        *(arg1 + 0x70) = fVar6;
        *(arg1 + 0xac) = fVar6;
    }
    fcn.1802c4340(arg1 + 0xb8,arg2_00,*(arg1 + 0x38),*(arg1 + 0x40));
    (**(*arg1 + 0x68))(arg1);
    if ((*(arg1 + 0xa4) < 7) && (*(arg1 + 0xa0) == '\0')) {
        arg2_01 = 0;
    }
    else {
        arg2_01 = CONCAT71(arg2_00 >> 8,1);
    }
    fcn.1802c42e0(arg1 + 0xb8,arg2_01);
    iVar2 = *(arg1 + 0x38);
    *(arg1 + 0x44) = iVar2;
    *(arg1 + 0x48) = *(arg1 + 0x40);
    if ((in_stack_00000028 == '\0') || (*(arg1 + 0x78) != '\0')) {
        iVar4 = *(arg1 + 0x4c) >> 1;
        fVar7 = (iVar4 - *(arg1 + 0x3c)) + iVar2;
        *(arg1 + 0x88) = *(arg1 + 0x80) - (fVar7 * *(arg1 + 0x14) - fVar7);
        fVar7 = fVar7 - iVar4 * *(arg1 + 0x20);
        if (*(arg1 + 0x78) == '\0') {
            iVar3 = fVar7 - *(arg1 + 0x68);
        }
        else {
            *(arg1 + 0x68) = fVar7;
        }
        *(arg1 + 100) = iVar3;
        uVar5 = *(arg1 + 0xc);
        *(arg1 + 0x90) = *(arg1 + 0x88);
    }
    else {
        iVar3 = *(arg1 + 0x4c) >> 1;
        fVar7 = (iVar2 - *(arg1 + 0x3c)) + iVar3;
        fVar6 = *(arg1 + 0x80) - (fVar7 * *(arg1 + 0x14) - fVar7);
        *(arg1 + 0x90) = fVar6;
        *(arg1 + 100) = (fVar7 - iVar3 * *(arg1 + 0x20)) - *(arg1 + 0x68);
        uVar5 = (**(*arg1 + 0x1b8))(arg1,*(arg1 + 0x88) - fVar6);
    }
    *(arg1 + 0x10) = uVar5;
    if (*(arg1 + 0xa0) != '\0') {
        *(arg1 + 0xa4) = 2;
    }
    return 0;
}

