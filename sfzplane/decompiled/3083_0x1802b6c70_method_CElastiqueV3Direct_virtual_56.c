
void method.CElastiqueV3Direct.virtual_56(uint64_t arg1)

{
    int64_t *piVar1;
    
    piVar1 = *(arg1 + 0x10);
    if (*(arg1 + 0x130) == '\0') {
    //WARNING: Could not recover jumptable at 0x0001802b6c9b. Too many branches
    //WARNING: Treating indirect jump as call
        (**(*piVar1 + 0x48))(piVar1,0);
        return;
    }
    //WARNING: Could not recover jumptable at 0x0001802b6c93. Too many branches
    //WARNING: Treating indirect jump as call
    (**(*piVar1 + 0x48))(piVar1,*(arg1 + 0x110) - *(arg1 + 0x118));
    return;
}

