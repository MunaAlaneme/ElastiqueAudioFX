
uint method.CMediaSample.virtual_104(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    uint uVar2;
    
    if ((*(arg1 + 8) & 8) == 0) {
        *arg2 = 0;
        return 1;
    }
    iVar1 = fcn.1802a7b30(*(arg1 + 0x50));
    *arg2 = iVar1;
    uVar2 = 0;
    if (iVar1 == 0) {
        uVar2 = 0x8007000e;
    }
    return uVar2;
}

