
ulong method.CElastiqueV3Direct.virtual_160(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t *piVar1;
    float fVar2;
    float fVar3;
    int iVar4;
    int iVar5;
    ulong uVar6;
    int iVar7;
    int iVar8;
    uint32_t uVar9;
    uint64_t uVar10;
    int iVar11;
    float fVar12;
    float fVar13;
    float fVar14;
    uint32_t uVar15;
    uint32_t uVar16;
    float fVar17;
    float afStackX_8 [2];
    int iStackX_10;
    uchar in_stack_00000028;
    float afStack_b8 [32];
    
    iVar8 = arg2;
    iStackX_10 = iVar8;
    iVar4 = (**(**(arg1 + 0x10) + 0xf8))();
    iVar4 = iVar4 >> 1;
    iVar5 = (**(**(arg1 + 0x10) + 0x80))();
    iVar5 = *(arg1 + 0x120) + iVar5;
    fVar13 = 0.0;
    iVar11 = iVar5 + iVar4;
    iVar7 = *(arg1 + 0x128) + iVar4;
    if (*(arg1 + 0x131) == '\0') {
        uVar6 = 0x4c4b42;
    }
    else if ((iVar8 - iVar11 < iVar4) || (arg3 - iVar7 < iVar4)) {
        uVar6 = 0x4c4b43;
    }
    else {
        if (iVar11 - iVar7 != -1) {
            iVar5 = *(arg1 + 0x128);
        }
        fVar17 = iVar8 - iVar11;
        fVar14 = ((arg3 - iVar5) - iVar4) / fVar17;
        afStack_b8[0] = *arg4 * fVar14;
        afStackX_8[0] = afStack_b8[0] * *arg4;
        (**(**(arg1 + 0x10) + 0x150))(*(arg1 + 0x10),afStackX_8);
        piVar1 = *(arg1 + 0x10);
        iVar5 = (**(*piVar1 + 0x1a0))(piVar1,afStackX_8[0]);
        iVar7 = (**(*piVar1 + 200))(piVar1);
        fVar2 = global.0x1802f4048;
        uVar15 = SUB84(global.0x1802cb770,0);
        uVar16 = global.0x1802cb770 >> 0x20;
        uVar10 = iVar7 / iVar5 & 0xffffffff;
        if (global.0x1802f4048 < CONCAT44(afStack_b8[0] - 0.0 >> 0x20 & uVar16,SUB84(afStack_b8[0] - 0.0,0) & uVar15))
        {
            fVar12 = *arg4;
            iVar8 = 0;
            do {
                fVar3 = afStack_b8[0];
                afStackX_8[0] = fVar12 * afStack_b8[0];
                (**(**(arg1 + 0x10) + 0x150))(*(arg1 + 0x10),afStack_b8);
                piVar1 = *(arg1 + 0x10);
                iVar5 = (**(*piVar1 + 0x1a0))(piVar1,afStack_b8[0]);
                iVar7 = (**(*piVar1 + 200))(piVar1);
                fVar12 = *arg4;
                iVar8 = iVar8 + 1;
                uVar9 = uVar10 + iVar7 / iVar5 >> 1;
                uVar10 = uVar9;
                fVar13 = (((afStackX_8[0] / fVar12) * 0.0 - 0.0) - (*(arg1 + 0x124) - uVar9) * (afStackX_8[0] / fVar12))
                         / fVar17;
                afStack_b8[0] = fVar14 + fVar13;
                if (0x100 < iVar8) break;
            } while (fVar2 < CONCAT44(afStack_b8[0] - fVar3 >> 0x20 & uVar16,SUB84(afStack_b8[0] - fVar3,0) & uVar15))
            ;
            iVar8 = iStackX_10;
        }
        (**(**(arg1 + 0x10) + 0x188))(*(arg1 + 0x10),iVar8 + (iVar4 - iVar11) + *(arg1 + 0x120),in_stack_00000028);
        uVar6 = (**(*arg1 + 0x68))(arg1,fVar14 + fVar13,arg4,1);
    }
    return uVar6;
}

