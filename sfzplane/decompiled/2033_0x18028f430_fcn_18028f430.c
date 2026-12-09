
ulong fcn.18028f430(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float fVar1;
    float *pfVar2;
    int64_t iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int64_t iVar6;
    float fVar7;
    
    fVar1 = global.0x1802e3800;
    iVar6 = 0;
    iVar5 = arg4;
    if (3 < iVar5) {
        pfVar2 = arg3 + 4;
        iVar4 = arg2 - arg3;
        iVar3 = (iVar5 - 4U >> 2) + 1;
        iVar6 = iVar3 * 4;
        do {
            fVar7 = *(iVar4 + -4 + pfVar2) * *(arg1 + 0x10) + *(arg1 + 0xc) * *(arg1 + 8) + fVar1;
            *(arg1 + 8) = fVar7;
            pfVar2[-1] = fVar7;
            fVar7 = *(iVar4 + pfVar2) * *(arg1 + 0x10) + *(arg1 + 0xc) * *(arg1 + 8) + fVar1;
            *(arg1 + 8) = fVar7;
            *pfVar2 = fVar7;
            fVar7 = *(iVar4 + 4 + pfVar2) * *(arg1 + 0x10) + *(arg1 + 0xc) * *(arg1 + 8) + fVar1;
            *(arg1 + 8) = fVar7;
            pfVar2[1] = fVar7;
            fVar7 = *(iVar4 + 8 + pfVar2) * *(arg1 + 0x10) + *(arg1 + 0xc) * *(arg1 + 8) + fVar1;
            *(arg1 + 8) = fVar7;
            pfVar2[2] = fVar7;
            pfVar2 = pfVar2 + 4;
            iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
    }
    if (iVar6 < iVar5) {
        pfVar2 = arg3 + iVar6 * 4;
        iVar5 = iVar5 - iVar6;
        do {
            fVar7 = *(pfVar2 + (arg2 - arg3)) * *(arg1 + 0x10) + *(arg1 + 0xc) * *(arg1 + 8) + fVar1;
            *(arg1 + 8) = fVar7;
            *pfVar2 = fVar7;
            pfVar2 = pfVar2 + 1;
            iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
    }
    return 0;
}

