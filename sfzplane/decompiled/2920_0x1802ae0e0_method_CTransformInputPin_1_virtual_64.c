
ulong method.CTransformInputPin.1.virtual_64(int64_t arg1,int64_t arg2)

{
    int64_t *piVar1;
    int64_t iVar2;
    ulong uVar3;
    
    uVar3 = (**(**(arg1 + 0x130) + 0x50))();
    if (uVar3 == 0) {
        piVar1 = *(arg1 + 0x130);
        iVar2 = piVar1[0x1c];
        if ((iVar2 != 0) && (*(iVar2 + 0x30) != 0)) {
    //WARNING: Could not recover jumptable at 0x0001802ae12f. Too many branches
    //WARNING: Treating indirect jump as call
            uVar3 = (**(*piVar1 + 0x58))(piVar1,arg2,iVar2 + 0x68);
            return uVar3;
        }
        uVar3 = 0;
    }
    return uVar3;
}

