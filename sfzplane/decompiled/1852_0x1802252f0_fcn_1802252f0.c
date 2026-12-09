
int fcn.1802252f0(uint64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    uint32_t uVar6;
    uint64_t uVar7;
    int iVar8;
    float8 fVar9;
    
    iVar8 = *(arg1 + 0xd8);
    if (iVar8 < 2) {
        return *(arg1 + 0x68);
    }
    if (*(arg1 + 0x2c) == 0) {
        iVar5 = *(arg1 + 200);
        iVar2 = *(arg1 + 0xd0);
    }
    else {
        iVar5 = *(arg1 + 0xcc);
        iVar2 = *(arg1 + 0xd4);
    }
    iVar4 = iVar5;
    if (*(arg1 + 0x28) == 0) {
        iVar4 = 0;
    }
    iVar3 = fcn.180225250(arg1,*(arg1 + 0x80));
    iVar3 = ((iVar2 - iVar5) / 2 + iVar4) - iVar3;
    iVar5 = iVar8 + iVar3;
    iVar2 = arg2;
    if (*(arg1 + 0x2c) == 0) {
        if (iVar3 <= iVar2) {
            if (iVar2 <= iVar5) {
                iVar5 = iVar2 - iVar3;
                goto code_r0x0001802253a0;
            }
            goto code_r0x000180225394;
        }
    }
    else {
        if (iVar2 < iVar3) {
code_r0x000180225394:
            return *(arg1 + 0x6c);
        }
        if (iVar2 <= iVar5) {
            iVar5 = iVar5 - iVar2;
code_r0x0001802253a0:
            fVar9 = *(arg1 + 0x6c) - *(arg1 + 0x68);
            iVar8 = (iVar5 * fVar9) / iVar8 + *(arg1 + 0x68);
            if ((*arg1 & 0x80) != 0) {
                iVar5 = ((iVar8 - *(arg1 + 0x78)) * *(arg1 + 0x7c)) / fVar9;
                iVar8 = -iVar5;
                if (-1 < iVar5) {
                    iVar8 = iVar5;
                }
                if (iVar8 <= global.0x18032617c) {
                    uVar7 = 1;
                    uVar6 = 1;
                    uVar1 = global.0x18032614c;
                    while (uVar1 < iVar8) {
                        uVar6 = uVar7 + 1;
                        uVar7 = uVar6;
                        uVar1 = *(uVar7 * 8 + 0x180326144);
                    }
                    iVar2 = *((uVar6 - 1) * 8 + 0x180326144);
                    iVar4 = *((uVar6 - 1) * 8 + 0x180326140);
                    iVar8 = ((*(uVar6 * 8 + 0x180326140) - iVar4) * (iVar8 - iVar2)) /
                            (*(uVar6 * 8 + 0x180326144) - iVar2) + iVar4;
                }
                iVar8 = ((iVar5 >> 0x1f & 0xfffffffeU) + 1) * iVar8;
            }
            return iVar8;
        }
    }
    return *(arg1 + 0x68);
}

