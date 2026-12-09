
ulong fcn.1802a8ae0(int64_t arg1,uint64_t arg2)

{
    int64_t *piVar1;
    ulong uVar2;
    
    piVar1 = *(arg1 + 0x68);
    if (piVar1 == NULL) {
        return 0x80004001;
    }
    //WARNING: Could not recover jumptable at 0x0001802a8af8. Too many branches
    //WARNING: Treating indirect jump as call
    uVar2 = (**(*piVar1 + 0x18))(piVar1);
    return uVar2;
}

