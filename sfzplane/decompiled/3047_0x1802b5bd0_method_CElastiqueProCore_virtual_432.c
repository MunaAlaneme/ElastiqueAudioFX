
void method.CElastiqueProCore.virtual_432(uint64_t arg1,int64_t arg2)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float *pfVar4;
    int64_t iVar5;
    int64_t *piVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    
    fVar3 = global.0x1802f3e2c;
    fVar2 = global.0x1802f3e28;
    iVar8 = *(arg1 + 0x34);
    if (1 < iVar8) {
        if (iVar8 == 2) {
            if ((*(arg1 + 0xb0) == 0) && (iVar8 = 0, 0 < *(arg1 + 0x40))) {
                pfVar4 = *(arg2 + 8);
                iVar5 = *arg2 - pfVar4;
                do {
                    fVar1 = *(iVar5 + pfVar4);
                    iVar8 = iVar8 + 1;
                    *(iVar5 + pfVar4) = (fVar1 + *pfVar4) / fVar3;
                    *pfVar4 = (fVar1 - *pfVar4) / fVar2;
                    pfVar4 = pfVar4 + 1;
                } while (iVar8 < *(arg1 + 0x40));
                return;
            }
        }
        else if ((2 < iVar8) && (iVar9 = 0, 0 < *(arg1 + 0x40))) {
            iVar5 = 0;
            do {
                iVar7 = 1;
                if (1 < iVar8) {
                    piVar6 = arg2;
                    do {
                        iVar7 = iVar7 + 1;
                        *(*piVar6 + iVar5) = *(*piVar6 + iVar5) - *(piVar6[1] + iVar5);
                        iVar8 = *(arg1 + 0x34);
                        piVar6 = piVar6 + 1;
                    } while (iVar7 < iVar8);
                }
                iVar9 = iVar9 + 1;
                iVar5 = iVar5 + 4;
            } while (iVar9 < *(arg1 + 0x40));
        }
    }
    return;
}

