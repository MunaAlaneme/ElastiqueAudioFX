
ulong fcn.180296f00(int64_t arg1,int64_t arg2)

{
    int *piVar1;
    uint32_t *puVar2;
    uint32_t uVar3;
    uint64_t uVar4;
    int iVar5;
    int iVar6;
    int64_t iVar7;
    int iVar8;
    
    piVar1 = **(arg1 + 0x20);
    iVar6 = piVar1[1] - *piVar1;
    if (iVar6 < 0) {
        iVar6 = iVar6 + piVar1[3];
    }
    uVar3 = *(arg1 + 8);
    uVar4 = uVar3;
    iVar5 = 0;
    iVar8 = arg2;
    if (iVar6 < iVar8) {
        if (0 < uVar3) {
            iVar7 = 0;
            do {
                iVar5 = iVar5 + 1;
                puVar2 = *(iVar7 + *(arg1 + 0x20));
                uVar3 = puVar2[3] + *puVar2 + iVar6 & puVar2[4];
                uVar4 = uVar3;
                *puVar2 = uVar3;
                iVar7 = iVar7 + 8;
            } while (iVar5 < *(arg1 + 8));
        }
        *(arg1 + 0x10) = *(arg1 + 0x10) + (iVar8 - iVar6);
    }
    else if (0 < uVar3) {
        iVar7 = 0;
        do {
            iVar5 = iVar5 + 1;
            puVar2 = *(iVar7 + *(arg1 + 0x20));
            uVar3 = puVar2[3] + *puVar2 + iVar8 & puVar2[4];
            *puVar2 = uVar3;
            iVar7 = iVar7 + 8;
        } while (iVar5 < *(arg1 + 8));
        return CONCAT71(uVar3 >> 8,1);
    }
    return CONCAT71(uVar4 >> 8,1);
}

