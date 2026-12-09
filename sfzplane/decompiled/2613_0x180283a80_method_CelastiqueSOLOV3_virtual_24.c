
void method.CelastiqueSOLOV3.virtual_24(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int iVar2;
    int iVar3;
    
    iVar2 = *(arg1 + 0x2c);
    iVar3 = arg2 * 2;
    *(arg1 + 0x20) = arg2;
    iVar1 = (iVar2 >> 1) + iVar2;
    if (iVar3 < iVar1) {
        iVar3 = iVar1;
    }
    iVar2 = (iVar2 >> 1) + iVar2 * 2;
    if (iVar3 < iVar2) {
        iVar3 = iVar2;
    }
    *(arg1 + 0x28) = iVar3;
    //WARNING: Could not recover jumptable at 0x000180283aad. Too many branches
    //WARNING: Treating indirect jump as call
    (**(*arg1 + 0x10))();
    return;
}

