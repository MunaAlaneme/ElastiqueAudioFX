
ulong fcn.180296900(int64_t arg1,int64_t noname_1,int64_t arg2)

{
    int *piVar1;
    uint32_t *puVar2;
    uint32_t uVar3;
    ulong uVar4;
    uint64_t uVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int64_t iVar9;
    
    uVar4 = fcn.180296770(arg1,noname_1,arg2);
    if (uVar4 == '\0') {
        return uVar4;
    }
    iVar7 = arg2;
    piVar1 = **(arg1 + 0x20);
    iVar8 = piVar1[1] - *piVar1;
    if (iVar8 < 0) {
        iVar8 = iVar8 + piVar1[3];
    }
    uVar3 = *(arg1 + 8);
    uVar5 = uVar3;
    iVar6 = 0;
    if (iVar8 < iVar7) {
        if (0 < uVar3) {
            iVar9 = 0;
            do {
                iVar6 = iVar6 + 1;
                puVar2 = *(iVar9 + *(arg1 + 0x20));
                uVar3 = puVar2[3] + *puVar2 + iVar8 & puVar2[4];
                uVar5 = uVar3;
                *puVar2 = uVar3;
                iVar9 = iVar9 + 8;
            } while (iVar6 < *(arg1 + 8));
        }
        *(arg1 + 0x10) = *(arg1 + 0x10) + (iVar7 - iVar8);
    }
    else if (0 < uVar3) {
        iVar9 = 0;
        do {
            iVar6 = iVar6 + 1;
            puVar2 = *(iVar9 + *(arg1 + 0x20));
            uVar3 = puVar2[3] + *puVar2 + iVar7 & puVar2[4];
            *puVar2 = uVar3;
            iVar9 = iVar9 + 8;
        } while (iVar6 < *(arg1 + 8));
        return CONCAT71(uVar3 >> 8,1);
    }
    return CONCAT71(uVar5 >> 8,1);
}

