
int method.CElastiqueEffV3Core.virtual_72(int64_t arg1,int64_t arg2)

{
    float8 fVar1;
    float8 fVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    float fVar7;
    float8 fVar8;
    
    if (arg2 == 0) {
        return *(arg1 + 0x54);
    }
    iVar5 = 0;
    iVar6 = 0;
    fVar1 = *(arg1 + 0x90);
    fVar2 = *(arg1 + 0x88);
    for (fVar8 = -arg2; fVar8 < 1; fVar8 = fVar8 + iVar3 / fVar7) {
        iVar3 = (**(*arg1 + 0x120))(arg1);
        iVar4 = (**(*arg1 + 0x128))(arg1);
        if ((iVar3 + iVar5) % iVar4 == 0) {
            iVar3 = (**(*arg1 + 0x168))(arg1);
        }
        else {
            iVar3 = (**(*arg1 + 0x160))();
        }
        iVar6 = iVar6 + iVar3;
        fVar7 = (**(*arg1 + 0x1b8))(arg1,fVar2 - fVar1);
        fVar2 = fVar2 + *(arg1 + 0x48) / fVar7;
        fVar1 = fVar1 + *(arg1 + 0x48) / *(arg1 + 0xc);
        iVar3 = (**(*arg1 + 0xe8))(arg1);
        iVar5 = iVar5 + 1;
    }
    return iVar6;
}

