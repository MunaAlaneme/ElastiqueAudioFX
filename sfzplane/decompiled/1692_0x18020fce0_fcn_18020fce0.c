
int64_t fcn.18020fce0(uint64_t arg1,uint64_t arg2,int64_t arg3)

{
    uint64_t *puVar1;
    uint16_t uVar2;
    uint16_t uVar3;
    uint16_t *puVar4;
    uint64_t uVar5;
    int64_t iVar6;
    uint16_t *puVar7;
    uint64_t uVar8;
    uint64_t uVar9;
    bool bVar10;
    bool bVar11;
    
    uVar8 = 0xffffffffffffffff;
    do {
        uVar8 = uVar8 + 1;
    } while (*(arg2 + uVar8 * 2) != 0);
    puVar1 = arg1 + 0x10;
    if (7 < *(arg1 + 0x18)) {
        arg1 = *arg1;
    }
    if ((*puVar1 < uVar8) || (uVar5 = *puVar1 - uVar8, uVar5 < arg3)) {
        return -1;
    }
    if (uVar8 == 0) {
        return arg3;
    }
    uVar2 = *arg2;
    puVar4 = arg1 + arg3 * 2;
    do {
        iVar6 = (arg1 + (uVar5 + 1) * 2) - puVar4 >> 1;
        puVar7 = NULL;
        if (iVar6 != 0) {
            uVar3 = *puVar4;
            while (uVar3 != uVar2) {
                if (iVar6 == 1) goto code_r0x00018020fd8c;
                puVar4 = puVar4 + 1;
                iVar6 = iVar6 + -1;
                uVar3 = *puVar4;
            }
            puVar7 = puVar4;
        }
code_r0x00018020fd8c:
        if (puVar7 == NULL) {
            return -1;
        }
        uVar3 = *puVar7;
        if (uVar2 <= uVar3) {
            bVar10 = uVar3 < uVar2;
            bVar11 = uVar3 == uVar2;
            puVar4 = arg2;
            uVar9 = uVar8;
            do {
                if (!bVar10 && !bVar11) break;
                if (uVar9 == 1) {
                    return puVar7 - arg1 >> 1;
                }
                uVar3 = *(puVar7 + (2 - arg2) + puVar4);
                puVar4 = puVar4 + 1;
                uVar9 = uVar9 - 1;
                bVar10 = uVar3 < *puVar4;
                bVar11 = uVar3 == *puVar4;
            } while (!bVar10);
        }
        puVar4 = puVar7 + 1;
    } while( true );
}

