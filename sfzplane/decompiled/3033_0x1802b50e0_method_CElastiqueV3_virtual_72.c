
int method.CElastiqueV3.virtual_72(int64_t arg1)

{
    int *piVar1;
    int iVar2;
    
    if (*(arg1 + 0x1f0) == NULL) {
        return 0;
    }
    piVar1 = **(arg1 + 0x1f0);
    iVar2 = piVar1[1] - *piVar1;
    if (iVar2 < 0) {
        iVar2 = iVar2 + piVar1[3];
    }
    return (*(arg1 + 0x1e4) - *(arg1 + 0x1e0)) + iVar2;
}

