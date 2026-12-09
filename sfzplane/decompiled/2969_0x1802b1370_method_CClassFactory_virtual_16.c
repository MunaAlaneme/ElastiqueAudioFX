
int method.CClassFactory.virtual_16(int64_t arg1)

{
    int iVar1;
    
    iVar1 = *(arg1 + 0x10) + -1;
    *(arg1 + 0x10) = iVar1;
    if (iVar1 == 0) {
        fcn.1802a7130(arg1 + 8);
        fcn.1802a29ec(arg1);
        iVar1 = 0;
    }
    return iVar1;
}

