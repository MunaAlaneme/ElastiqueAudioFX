
int method.CElastiqueProCore.virtual_360(int64_t arg1)

{
    int64_t *piVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    
    piVar1 = *(*(arg1 + 0xb8) + 0x10);
    iVar2 = fcn.180286b40(*(arg1 + 0x130));
    iVar3 = (**(*piVar1 + 0x170))(piVar1);
    iVar4 = (**(*piVar1 + 0x168))(piVar1);
    return (iVar4 + 1) * (iVar2 / iVar3) + *(arg1 + 0x54);
}

