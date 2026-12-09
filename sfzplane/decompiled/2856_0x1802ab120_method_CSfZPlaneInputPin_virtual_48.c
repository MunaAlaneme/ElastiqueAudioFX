
ulong method.CSfZPlaneInputPin.virtual_48(int64_t arg1)

{
    int64_t *piVar1;
    ulong uVar2;
    
    piVar1 = *(arg1 + 0xe0);
    *(arg1 + 0x48) = 0;
    if (piVar1 == NULL) {
        return 0x8004020a;
    }
    *(arg1 + 0xe9) = 0;
    //WARNING: Could not recover jumptable at 0x0001802ab143. Too many branches
    //WARNING: Treating indirect jump as call
    uVar2 = (**(*piVar1 + 0x30))(piVar1);
    return uVar2;
}

