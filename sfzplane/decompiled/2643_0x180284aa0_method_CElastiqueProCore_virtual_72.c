
int method.CElastiqueProCore.virtual_72(int64_t arg1,int64_t arg2)

{
    float8 fVar1;
    float8 fVar2;
    int64_t iVar3;
    uint64_t uVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    float fVar10;
    float8 fVar11;
    
    if (arg2 == 0) {
        return *(arg1 + 0x150) + *(arg1 + 0x54);
    }
    iVar8 = 0;
    iVar9 = 0;
    fVar1 = *(arg1 + 0x90);
    fVar2 = *(arg1 + 0x88);
    for (fVar11 = -arg2; fVar11 < 1; fVar11 = fVar11 + iVar5 / fVar10) {
        iVar5 = *(arg1 + 0x38);
        iVar7 = 0;
        iVar6 = iVar5;
        if (iVar5 < *(arg1 + 0x44)) {
            iVar6 = *(arg1 + 0x44);
        }
        uVar4 = iVar6 % iVar5;
        if (0 < iVar6 / iVar5) {
            do {
                iVar5 = (**(*arg1 + 0x120))(arg1,uVar4 & 0xffffffff);
                iVar6 = (**(*arg1 + 0x128))(arg1);
                iVar3 = **(*(arg1 + 0xb8) + 0x10);
                if ((iVar5 + iVar9) % iVar6 == 0) {
                    iVar5 = (**(iVar3 + 0x168))();
                }
                else {
                    iVar5 = (**(iVar3 + 0x160))();
                }
                iVar6 = *(arg1 + 0x38);
                iVar9 = iVar9 + 1;
                iVar7 = iVar7 + 1;
                iVar8 = iVar5 + iVar8 + 1;
                iVar5 = iVar6;
                if (iVar6 < *(arg1 + 0x44)) {
                    iVar5 = *(arg1 + 0x44);
                }
                uVar4 = iVar5 % iVar6;
            } while (iVar7 < iVar5 / iVar6);
        }
        iVar8 = iVar8 + *(arg1 + 0x54);
        fVar10 = (**(*arg1 + 0x1b8))(arg1,fVar2 - fVar1);
        fVar2 = fVar2 + *(arg1 + 0x48) / fVar10;
        fVar1 = fVar1 + *(arg1 + 0x48) / *(arg1 + 0xc);
        iVar5 = (**(*arg1 + 0xe8))(arg1);
    }
    return iVar8;
}

