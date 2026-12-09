
ulong fcn.18028dcd0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float *pfVar1;
    int64_t iVar2;
    float *pfVar3;
    int64_t *piVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    uint64_t uVar8;
    int64_t iVar9;
    float fVar10;
    
    iVar5 = arg3;
    pfVar1 = *(arg1 + 0xc0) + *(arg1 + 0x88) * 4;
    if (0 < iVar5) {
        uVar8 = arg3 & 0xffffffff;
        pfVar3 = pfVar1;
        do {
            *pfVar3 = 0.0;
            fVar10 = 0.0;
            iVar6 = 0;
            if (0 < *(arg1 + 0x78)) {
                piVar4 = arg2;
                do {
                    iVar9 = *piVar4;
                    iVar6 = iVar6 + 1;
                    piVar4 = piVar4 + 1;
                    fVar10 = fVar10 + *((iVar9 - pfVar1) + pfVar3);
                    *pfVar3 = fVar10;
                } while (iVar6 < *(arg1 + 0x78));
            }
            *(arg1 + 0x88) = *(arg1 + 0x88) + 1;
            pfVar3 = pfVar3 + 1;
            uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
    }
    if ((*(arg1 + 0x112) != '\0') && (0 < iVar5)) {
        iVar6 = *(arg1 + 0xac);
        iVar9 = 0;
        do {
            iVar7 = 0;
            *(*(arg1 + 0x108) + iVar6 * 4) = 0;
            if (0 < *(arg1 + 0x78)) {
                piVar4 = arg2;
                do {
                    iVar2 = *piVar4;
                    iVar7 = iVar7 + 1;
                    piVar4 = piVar4 + 1;
                    *(*(arg1 + 0x108) + *(arg1 + 0xac) * 4) =
                         *(iVar2 + iVar9 * 4) + *(*(arg1 + 0x108) + *(arg1 + 0xac) * 4);
                } while (iVar7 < *(arg1 + 0x78));
            }
            *(arg1 + 0xac) = *(arg1 + 0xac) + 1;
            iVar9 = iVar9 + 1;
            iVar6 = *(arg1 + 0xac);
        } while (iVar9 < iVar5);
    }
    return 0;
}

