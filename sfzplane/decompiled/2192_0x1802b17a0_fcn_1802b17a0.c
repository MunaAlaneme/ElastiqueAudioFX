
void fcn.1802b17a0(int64_t arg1)

{
    int64_t iVar1;
    int64_t iVar2;
    
    iVar2 = *arg1;
    while (iVar2 != 0) {
        iVar1 = *(iVar2 + 8);
        fcn.1802a29ec(iVar2);
        iVar2 = iVar1;
    }
    *(arg1 + 0x10) = 0;
    *(arg1 + 8) = 0;
    *arg1 = 0;
    iVar2 = *(arg1 + 0x20);
    while (iVar2 != 0) {
        iVar1 = *(iVar2 + 8);
        fcn.1802a29ec(iVar2);
        iVar2 = iVar1;
    }
    return;
}

