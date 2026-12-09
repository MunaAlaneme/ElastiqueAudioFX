
uint64_t fcn.1802b6900(int64_t arg1)

{
    float8 fVar1;
    char cVar2;
    int iVar3;
    uint64_t uVar4;
    int iVar5;
    uint32_t uVar6;
    ulong extraout_XMM0_Qb;
    uchar auVar7 [16];
    uchar auVar8 [16];
    float8 fVar9;
    
    cVar2 = (**(**(arg1 + 0x10) + 0x178))(*(arg1 + 0x10),0);
    if (cVar2 == '\0') {
        return 0;
    }
    if (*(arg1 + 0x130) == '\0') {
    //WARNING: Could not recover jumptable at 0x0001802b6a12. Too many branches
    //WARNING: Treating indirect jump as call
        uVar4 = (**(**(arg1 + 0x10) + 0xe0))();
        return uVar4;
    }
    iVar5 = 0;
    uVar6 = 0;
    fVar9 = *(arg1 + 0x118) - *(arg1 + 0x110);
    auVar8._0_4_ = (**(**(arg1 + 0x10) + 0x108))();
    auVar7._0_8_ = (**(**(arg1 + 0x10) + 0x110))();
    auVar7._8_8_ = extraout_XMM0_Qb;
    if (auVar7._0_8_ <= auVar8._0_4_) {
        auVar8._4_12_ = auVar7._4_12_;
        auVar7 = auVar8;
    }
    fVar1 = global.0x1802cb000 / auVar7._0_4_;
    while (fVar9 < 1) {
        iVar3 = (**(**(arg1 + 0x10) + 0xe8))();
        fVar9 = fVar9 + iVar3 * fVar1;
        cVar2 = (**(**(arg1 + 0x10) + 0x178))(*(arg1 + 0x10),iVar5);
        if (cVar2 != '\0') {
            iVar3 = (**(**(arg1 + 0x10) + 0xd8))();
            uVar6 = uVar6 + iVar3;
        }
        iVar5 = iVar5 + 1;
    }
    return uVar6;
}

