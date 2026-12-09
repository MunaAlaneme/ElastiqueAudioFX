
ulong fcn.18028f090(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float fVar1;
    float fVar2;
    float *pfVar3;
    int64_t iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    
    iVar6 = arg4;
    iVar7 = 0;
    if (3 < iVar6) {
        pfVar3 = arg3 + 4;
        iVar5 = arg2 - arg3;
        iVar4 = (iVar6 - 4U >> 2) + 1;
        iVar7 = iVar4 * 4;
        do {
            fVar1 = *(iVar5 + -4 + pfVar3);
            fVar2 = *(arg1 + 8);
            *(arg1 + 8) = fVar1;
            pfVar3[-1] = fVar1 * *(arg1 + 0x10) + *(arg1 + 0xc) * fVar2;
            fVar1 = *(iVar5 + pfVar3);
            fVar2 = *(arg1 + 8);
            *(arg1 + 8) = fVar1;
            *pfVar3 = fVar1 * *(arg1 + 0x10) + *(arg1 + 0xc) * fVar2;
            fVar1 = *(iVar5 + 4 + pfVar3);
            fVar2 = *(arg1 + 8);
            *(arg1 + 8) = fVar1;
            pfVar3[1] = fVar1 * *(arg1 + 0x10) + *(arg1 + 0xc) * fVar2;
            fVar1 = *(iVar5 + 8 + pfVar3);
            fVar2 = *(arg1 + 8);
            *(arg1 + 8) = fVar1;
            pfVar3[2] = fVar1 * *(arg1 + 0x10) + *(arg1 + 0xc) * fVar2;
            pfVar3 = pfVar3 + 4;
            iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
    }
    if (iVar7 < iVar6) {
        pfVar3 = arg3 + iVar7 * 4;
        iVar6 = iVar6 - iVar7;
        do {
            fVar1 = *(pfVar3 + (arg2 - arg3));
            fVar2 = *(arg1 + 8);
            *(arg1 + 8) = fVar1;
            *pfVar3 = fVar1 * *(arg1 + 0x10) + *(arg1 + 0xc) * fVar2;
            pfVar3 = pfVar3 + 1;
            iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
    }
    return 0;
}

