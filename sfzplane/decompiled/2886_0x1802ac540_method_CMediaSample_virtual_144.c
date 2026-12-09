
ulong method.CMediaSample.virtual_144(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    
    if (arg2 == 0) {
        *(arg1 + 8) = *(arg1 + 8) & 0xffffffdf;
        return 0;
    }
    *(arg1 + 0x40) = *arg2;
    iVar1 = *arg3;
    iVar2 = *arg2;
    *(arg1 + 8) = *(arg1 + 8) | 0x20;
    *(arg1 + 0x48) = iVar1 - iVar2;
    return 0;
}

