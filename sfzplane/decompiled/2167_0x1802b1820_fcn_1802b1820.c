
void fcn.1802b1820(int64_t arg1)

{
    int64_t iVar1;
    int64_t arg1_00;
    
    arg1_00 = *arg1;
    while (arg1_00 != 0) {
        iVar1 = *(arg1_00 + 8);
        fcn.1802a29ec(arg1_00);
        arg1_00 = iVar1;
    }
    *(arg1 + 0x10) = 0;
    *(arg1 + 8) = 0;
    *arg1 = 0;
    return;
}

