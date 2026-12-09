
int64_t fcn.18003f0c0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uchar auVar1 [16];
    int iVar2;
    float8 fVar3;
    float fVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    int64_t iVar9;
    int iVar10;
    int64_t iVar11;
    int iVar12;
    
    fVar4 = *0x1802e6278;
    fVar3 = *0x1802e6270;
    iVar10 = 1 << (arg1 & 0x1f);
    iVar11 = 1 << (arg3 - arg1 & 0x1f);
    iVar12 = ((iVar10 >> 1) >> 0x1e) + iVar10 >> 2;
    iVar8 = iVar12;
    iVar9 = 2;
    if (8 < iVar10) {
        iVar9 = iVar8;
    }
    iVar9 = (-(arg4 + iVar9 * 8 & 0x1fU) & 0x1f) + arg4 + iVar9 * 8;
    if (iVar10 < 9) {
        iVar10 = 0;
        iVar7 = 0;
        iVar6 = 0;
        if (0 < iVar12) {
            do {
                iVar2 = iVar10 * 2;
                *(arg4 + iVar2 * 4) = fVar4 * *(iVar6 + arg2 + iVar8 * iVar11 * 4);
                auVar1 = vcvtps2pd_avx(ZEXT416(*(arg2 + iVar7 * 4)));
                iVar6 = iVar6 + iVar11 * -4;
                iVar7 = iVar7 + iVar11;
                iVar10 = iVar10 + 1;
                *(arg4 + 4 + iVar2 * 4) = fVar3 - fVar3 * auVar1._0_8_;
            } while (iVar10 < iVar12);
        }
        return iVar9;
    }
    iVar10 = 0;
    iVar6 = 0;
    if (0 < iVar12) {
        iVar8 = arg2 + iVar8 * iVar11 * 4;
        do {
            iVar5 = iVar10 * 2;
            *(arg4 + iVar5 * 4) = fVar4 * *(iVar11 * -4 + iVar8 + iVar6 * -4);
            *(arg4 + 4 + iVar5 * 4) = fVar4 * *(iVar11 * -8 + iVar8 + iVar6 * -4);
            *(arg4 + 8 + iVar5 * 4) = fVar4 * *(iVar11 * -0xc + iVar8 + iVar6 * -4);
            iVar10 = iVar10 + 4;
            *(arg4 + 0xc + iVar5 * 4) = fVar4 * *(iVar6 * -4 + iVar8 + iVar11 * -0x10);
            auVar1 = vcvtps2pd_avx(ZEXT416(*(arg2 + iVar11 * 4 + iVar6 * 4)));
            *(arg4 + 0x10 + iVar5 * 4) = fVar3 - fVar3 * auVar1._0_8_;
            auVar1 = vcvtps2pd_avx(ZEXT416(*(arg2 + iVar11 * 8 + iVar6 * 4)));
            *(arg4 + 0x14 + iVar5 * 4) = fVar3 - fVar3 * auVar1._0_8_;
            auVar1 = vcvtps2pd_avx(ZEXT416(*(arg2 + iVar11 * 0xc + iVar6 * 4)));
            *(arg4 + 0x18 + iVar5 * 4) = fVar3 - fVar3 * auVar1._0_8_;
            iVar7 = iVar6 * 4;
            iVar6 = iVar6 + iVar11 * 4;
            auVar1 = vcvtps2pd_avx(ZEXT416(*(arg2 + iVar11 * 0x10 + iVar7)));
            *(arg4 + 0x1c + iVar5 * 4) = fVar3 - fVar3 * auVar1._0_8_;
        } while (iVar10 < iVar12);
    }
    return iVar9;
}

