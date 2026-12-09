
ulong method.CTransformOutputPin.virtual_64(int64_t arg1,int64_t arg2)

{
    int64_t *piVar1;
    ulong uVar2;
    
    piVar1 = *(arg1 + 0xe8);
    if (*(piVar1[0x1b] + 0x30) == 0) {
        return 0x80070057;
    }
    //WARNING: Could not recover jumptable at 0x0001802ae795. Too many branches
    //WARNING: Treating indirect jump as call
    uVar2 = (**(*piVar1 + 0x58))(piVar1,piVar1[0x1b] + 0x68,arg2);
    return uVar2;
}

