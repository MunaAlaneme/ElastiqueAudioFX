
void fcn.1801fd910(int64_t arg1,uint64_t arg2)

{
    char cVar1;
    int64_t *piVar2;
    
    cVar1 = *(arg2 + 0x19);
    while (cVar1 == '\0') {
        fcn.1801fd910(arg1,*(arg2 + 0x10));
        piVar2 = *arg2;
        fcn.1802a29ec(arg2);
        arg2 = piVar2;
        cVar1 = *(piVar2 + 0x19);
    }
    return;
}

