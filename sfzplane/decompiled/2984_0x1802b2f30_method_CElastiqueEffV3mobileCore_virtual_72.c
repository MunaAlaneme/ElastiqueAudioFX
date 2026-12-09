
int method.CElastiqueEffV3mobileCore.virtual_72(int64_t arg1,int64_t arg2)

{
    float fVar1;
    float8 fVar2;
    float8 fVar3;
    uint64_t uVar4;
    double dVar5;
    double dVar6;
    double dVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    float fVar12;
    double dVar13;
    float fVar14;
    double dVar15;
    float8 fVar16;
    float8 fVar17;
    uint32_t uVar18;
    
    dVar7 = global.0x1802f38b8;
    dVar6 = global.0x1802cac80;
    dVar5 = global.0x1802cac78;
    if (arg2 == 0) {
        return *(arg1 + 0x54);
    }
    iVar10 = 0;
    iVar11 = 0;
    fVar2 = *(arg1 + 0x90);
    fVar3 = *(arg1 + 0x88);
    fVar17 = -arg2;
    if (fVar17 < 1) {
        uVar18 = SUB84(global.0x1802cb770,0);
        uVar4 = global.0x1802cb770 >> 0x20;
        do {
            iVar8 = (**(*arg1 + 0x120))(arg1);
            iVar9 = (**(*arg1 + 0x128))(arg1);
            if ((iVar8 + iVar10) % iVar9 == 0) {
                iVar8 = (**(*arg1 + 0x168))(arg1);
            }
            else {
                iVar8 = (**(*arg1 + 0x160))();
            }
            fVar1 = *(arg1 + 0xc);
            iVar11 = iVar11 + iVar8;
            if (fVar3 - fVar2 != 0) {
                fVar16 = *(arg1 + 0x88) - *(arg1 + 0x90);
                fVar14 = *(arg1 + 0x4c) >> 1;
                fVar12 = CONCAT44(fVar16 >> 0x20 & uVar4,SUB84(fVar16,0) & uVar18) * dVar7;
                if (fVar14 <= fVar12) {
                    fVar14 = fVar12;
                }
                fVar16 = (fVar14 + fVar16) / fVar14;
                dVar15 = dVar6;
                if (fVar16 <= dVar6) {
                    dVar15 = fVar16;
                }
                dVar13 = dVar5;
                if (dVar5 <= dVar15) {
                    dVar13 = dVar15;
                }
                *(arg1 + 0x10) = dVar13 * fVar1;
            }
            fVar3 = fVar3 + *(arg1 + 0x48) / fVar1;
            fVar2 = fVar2 + *(arg1 + 0x48) / fVar1;
            iVar8 = (**(*arg1 + 0xe8))(arg1);
            iVar10 = iVar10 + 1;
            fVar17 = fVar17 + iVar8 / fVar1;
        } while (fVar17 < 1);
    }
    return iVar11;
}

