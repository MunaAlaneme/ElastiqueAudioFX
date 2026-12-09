
void method.CElastiqueProV3.virtual_64(int64_t arg1,int64_t arg2)

{
    int64_t *piVar1;
    
    piVar1 = (**(*arg1 + 0x88))();
    //WARNING: Could not recover jumptable at 0x0001802837fe. Too many branches
    //WARNING: Treating indirect jump as call
    (**(*piVar1 + 0xa8))(piVar1,arg2 & 0xffffffff);
    return;
}

