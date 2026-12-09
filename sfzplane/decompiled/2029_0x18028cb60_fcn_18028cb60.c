
int fcn.18028cb60(ulong noname_0,int64_t arg1,uint64_t arg2,int64_t arg3)

{
    double dVar1;
    float *pfVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    float fVar7;
    float fVar8;
    
    dVar1 = global.0x1802cb770;
    iVar6 = 0;
    *arg2 = 0xff7fffff;
    iVar4 = arg3;
    iVar3 = 0;
    if (3 < iVar4) {
        pfVar2 = arg1 + 8;
        iVar5 = 2;
        fVar7 = global.0x1802e3f24;
        do {
            fVar8 = pfVar2[-2] & dVar1;
            if (fVar7 < fVar8) {
                *arg2 = fVar8;
                fVar7 = fVar8;
                iVar6 = iVar3;
            }
            fVar8 = pfVar2[-1] & dVar1;
            if (fVar7 < fVar8) {
                *arg2 = fVar8;
                iVar6 = iVar5 + -1;
                fVar7 = fVar8;
            }
            fVar8 = *pfVar2 & dVar1;
            if (fVar7 < fVar8) {
                *arg2 = fVar8;
                fVar7 = fVar8;
                iVar6 = iVar5;
            }
            fVar8 = pfVar2[1] & dVar1;
            if (fVar7 < fVar8) {
                *arg2 = fVar8;
                iVar6 = iVar5 + 1;
                fVar7 = fVar8;
            }
            pfVar2 = pfVar2 + 4;
            iVar3 = iVar3 + 4;
            iVar5 = iVar5 + 4;
        } while (iVar3 < iVar4 + -3);
    }
    if (iVar3 < iVar4) {
        pfVar2 = arg1 + iVar3 * 4;
        do {
            fVar7 = *pfVar2 & dVar1;
            if (*arg2 <= fVar7 && fVar7 != *arg2) {
                *arg2 = fVar7;
                iVar6 = iVar3;
            }
            pfVar2 = pfVar2 + 1;
            iVar3 = iVar3 + 1;
        } while (iVar3 < iVar4);
    }
    return iVar6;
}

