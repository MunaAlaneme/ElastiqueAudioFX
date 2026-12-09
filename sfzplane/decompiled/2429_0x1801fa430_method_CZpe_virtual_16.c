
void method.CZpe.virtual_16(int64_t arg1)

{
    if (*(arg1 + 0x18) == NULL) {
        return;
    }
    //WARNING: Could not recover jumptable at 0x0001801fa43c. Too many branches
    //WARNING: Treating indirect jump as call
    (**(**(arg1 + 0x18) + 0x48))();
    return;
}

