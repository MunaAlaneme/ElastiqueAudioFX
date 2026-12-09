
uint64_t method.CElastiqueEffV3Core.virtual_40(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    uint uVar5;
    uint64_t uVar6;
    float fVar7;
    float8 fVar8;
    int in_stack_00000028;
    
    iVar2 = fcn.1802bf090(arg1 + 0xb8);
    iVar2 = iVar2 * *(arg1 + 0x34);
    *(arg1 + 0x50) = in_stack_00000028;
    if (in_stack_00000028 == 0) {
        *(arg1 + 0x70) = *(arg1 + 0x44) + *(arg1 + 0x70);
        (**(*arg1 + 0x1a8))(arg1,arg2,*(arg1 + 0x38));
        if (arg3 != 0) {
            (**(*arg1 + 0x1a8))(arg1,arg3,*(arg1 + 0x40));
        }
    }
    if (((*(arg1 + 0xa1) != '\0') && (*(arg1 + 0xa8) != 0)) && (*(arg1 + 0x50) == *(arg1 + 0x58))) {
        fcn.1802b3dd0(arg1,arg2);
    }
    fcn.1802c1360(arg1 + 0xb8,arg2,arg3,arg4);
    if (*(arg1 + 0x50) % iVar2 == iVar2 + -1) {
        if (*(arg1 + 0xa0) == '\0') {
            *(arg1 + 0xa8) = (*(arg1 + 0xa8) + 1) % *(arg1 + 0xa4);
        }
        else {
            *(arg1 + 0xa8) = 1;
        }
    }
    if (*(arg1 + 0xa8) != 0) {
        iVar3 = fcn.1802bf090(arg1 + 0xb8);
        iVar1 = *(arg1 + 0x50);
        iVar4 = fcn.1802bf090(arg1 + 0xb8);
        if (iVar1 % iVar3 == iVar4 + -1) {
            *(arg1 + 0x50) = *(arg1 + 0x50) + *(arg1 + 0x660);
        }
        if (*(arg1 + 0xa8) != 0) {
            uVar5 = *(arg1 + 0x660);
            goto code_r0x0001802b43ab;
        }
    }
    uVar5 = 0;
code_r0x0001802b43ab:
    *(arg1 + 0x58) = uVar5;
    iVar2 = (*(arg1 + 0x50) + 1) % iVar2;
    *(arg1 + 0x50) = iVar2;
    if (iVar2 == *(arg1 + 0x58)) {
        iVar2 = fcn.1802bf090(arg1 + 0xb8);
        *(arg1 + 0x54) = (iVar2 - *(arg1 + 0x58)) * *(arg1 + 0x34);
        fVar7 = (**(*arg1 + 0x1b8))(arg1,*(arg1 + 0x88) - *(arg1 + 0x90));
        *(arg1 + 0x78) = 0;
        *(arg1 + 0x10) = fVar7;
        fVar8 = *(arg1 + 0x48) / *(arg1 + 0xc);
        *(arg1 + 0x80) = fVar8 + *(arg1 + 0x80);
        *(arg1 + 0x90) = fVar8 + *(arg1 + 0x90);
        *(arg1 + 0x88) = *(arg1 + 0x48) / fVar7 + *(arg1 + 0x88);
        (**(*arg1 + 0x1b0))(arg1,arg4);
        uVar6 = *(arg1 + 0x48);
        if (*(arg1 + 0x7a) == '\0') {
            uVar6 = (**(*arg1 + 0x38))(arg1,arg4,uVar6,arg4,*(arg1 + 0x10));
        }
    }
    else {
        uVar6 = 0;
    }
    return uVar6;
}

