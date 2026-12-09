
void fcn.1802844f0(int64_t arg1)

{
    int64_t iVar1;
    int iVar2;
    
    iVar1 = *(arg1 + 8);
    if ((iVar1 != 0) && (iVar2 = 0, 0 < *(arg1 + 0x18))) {
        iVar1 = 0;
        do {
            fcn.180296180(*(iVar1 + *(arg1 + 8)));
            iVar2 = iVar2 + 1;
            *(iVar1 + *(arg1 + 8)) = 0;
            iVar1 = iVar1 + 8;
        } while (iVar2 < *(arg1 + 0x18));
        iVar1 = *(arg1 + 8);
    }
    fcn.180296180(iVar1);
    *(arg1 + 8) = 0;
    fcn.180296180(*(arg1 + 0x10));
    *(arg1 + 0x10) = 0;
    *(arg1 + 0x18) = 0;
    return;
}

