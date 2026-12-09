
int64_t fcn.18003f310(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int iVar6;
    int64_t iVar7;
    int iVar8;
    
    iVar6 = 1 << (arg1 & 0x1f);
    iVar7 = 1 << (arg3 - arg1 & 0x1f);
    iVar8 = ((iVar6 >> 1) >> 0x1e) + iVar6 >> 2;
    iVar4 = iVar8;
    iVar5 = 2;
    if (8 < iVar6) {
        iVar5 = iVar4;
    }
    iVar5 = (-(arg4 + iVar5 * 8 & 0x1fU) & 0x1f) + arg4 + iVar5 * 8;
    if (iVar6 < 9) {
        iVar6 = 0;
        iVar3 = 0;
        iVar2 = 0;
        if (0 < iVar8) {
            do {
                *(arg4 + iVar6 * 2 * 4) = *(iVar2 + arg2 + iVar4 * iVar7 * 4);
                iVar1 = iVar3 * 4;
                iVar2 = iVar2 + iVar7 * -4;
                iVar3 = iVar3 + iVar7;
                *(arg4 + 4 + iVar6 * 2 * 4) = 0.0 - *(arg2 + iVar1);
                iVar6 = iVar6 + 1;
            } while (iVar6 < iVar8);
        }
        return iVar5;
    }
    iVar6 = 0;
    iVar2 = 0;
    if (0 < iVar8) {
        iVar4 = arg2 + iVar4 * iVar7 * 4;
        do {
            iVar1 = iVar6 * 2;
            *(arg4 + iVar1 * 4) = *(iVar7 * -4 + iVar4 + iVar2 * -4);
            iVar6 = iVar6 + 4;
            *(arg4 + 4 + iVar1 * 4) = *(iVar7 * -8 + iVar4 + iVar2 * -4);
            *(arg4 + 8 + iVar1 * 4) = *(iVar7 * -0xc + iVar4 + iVar2 * -4);
            *(arg4 + 0xc + iVar1 * 4) = *(iVar2 * -4 + iVar4 + iVar7 * -0x10);
            *(arg4 + 0x10 + iVar1 * 4) = 0.0 - *(arg2 + iVar7 * 4 + iVar2 * 4);
            *(arg4 + 0x14 + iVar1 * 4) = 0.0 - *(arg2 + iVar7 * 8 + iVar2 * 4);
            *(arg4 + 0x18 + iVar1 * 4) = 0.0 - *(arg2 + iVar7 * 0xc + iVar2 * 4);
            iVar3 = iVar2 * 4;
            iVar2 = iVar2 + iVar7 * 4;
            *(arg4 + 0x1c + iVar1 * 4) = 0.0 - *(arg2 + iVar7 * 0x10 + iVar3);
        } while (iVar6 < iVar8);
    }
    return iVar5;
}

