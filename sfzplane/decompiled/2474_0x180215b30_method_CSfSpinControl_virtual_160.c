
void method.CSfSpinControl.virtual_160(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int iVar3;
    uint uVar4;
    
    iVar2 = arg4;
    iVar1 = iVar2 / 3;
    iVar3 = iVar1;
    if (iVar2 != iVar1 * 3) {
        iVar3 = iVar1 + 1;
        iVar1 = iVar2 + iVar3 * -2;
    }
    uVar4 = arg3;
    *(arg1 + 200) = uVar4;
    *(arg1 + 0xc0) = 0;
    *(arg1 + 0xd0) = 0;
    *(arg1 + 0xe0) = 0;
    *(arg1 + 0xe4) = iVar3 + iVar1;
    *(arg1 + 0xcc) = iVar3;
    *(arg1 + 0xd8) = uVar4;
    *(arg1 + 0xd4) = iVar3;
    *(arg1 + 0xdc) = iVar1;
    *(arg1 + 0xe8) = uVar4;
    *(arg1 + 0xec) = iVar3;
    return;
}

