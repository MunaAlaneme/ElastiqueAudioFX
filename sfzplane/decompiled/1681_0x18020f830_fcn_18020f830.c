
void fcn.18020f830(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t *piVar1;
    
    piVar1 = fcn.1801f8ac0(0x18);
    if (arg2 == 0) {
        arg2 = piVar1;
        arg3 = piVar1;
    }
    *piVar1 = arg2;
    piVar1[1] = arg3;
    return;
}

