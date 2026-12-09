
ulong fcn.18028ed60(int64_t arg1,int64_t noname_1,int64_t arg2,int64_t arg3)

{
    float fVar1;
    int iVar2;
    int *piVar3;
    uint32_t *puVar4;
    int iVar5;
    uint32_t uVar6;
    int64_t iVar7;
    int aiStackX_18 [2];
    
    aiStackX_18[0] = arg2;
    if (0x4000 < aiStackX_18[0]) {
        return 0x4c4b43;
    }
    fcn.180291770(*(arg1 + 8),noname_1,*(arg1 + 0x18),aiStackX_18);
    while( true ) {
        piVar3 = *(arg1 + 0x18);
        iVar2 = *piVar3;
        iVar5 = piVar3[1] - iVar2;
        if (iVar5 < 0) {
            iVar5 = iVar5 + piVar3[3];
        }
        if (iVar5 < *(arg1 + 0x28)) break;
        iVar5 = 0;
        if (0 < *(arg1 + 0x28)) {
            iVar7 = 0;
            do {
                piVar3 = *(arg1 + 0x18);
                uVar6 = piVar3[3] + *piVar3 + iVar5;
                iVar5 = iVar5 + 1;
                *(iVar7 + *(arg1 + 0x30)) = *(*(piVar3 + 6) + (uVar6 & piVar3[4]) * 4);
                iVar7 = iVar7 + 4;
            } while (iVar5 < *(arg1 + 0x28));
        }
        fcn.18028fe90(*(arg1 + 0x10),*(arg1 + 0x30),arg1 + 0x3c);
        fVar1 = *(arg1 + 0x44);
        if (*(arg1 + 0x38) <= fVar1 && fVar1 != *(arg1 + 0x38)) {
            *(arg1 + 0x38) = fVar1;
        }
        *arg3 = *(arg1 + 0x3c);
        *(arg3 + 8) = *(arg1 + 0x44);
        *(arg3 + 0xc) = *(arg1 + 0x48);
        *(arg3 + 4) = *(arg1 + 0x40);
        *(arg3 + 0x10) = *(arg1 + 0x4c);
        puVar4 = *(arg1 + 0x18);
        *puVar4 = puVar4[3] + *(arg1 + 0x24) + iVar2 & puVar4[4];
    }
    return 0;
}

