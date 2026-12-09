
ulong fcn.1802880b0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    void *s1;
    int iVar2;
    int64_t iVar3;
    int iVar4;
    int iVar5;
    
    iVar1 = *(arg1 + 0x80);
    iVar4 = 0;
    iVar5 = arg3;
    *(arg1 + 0x94) = *(arg1 + 0x94) - iVar5;
    iVar2 = 0;
    *(arg1 + 0x98) = *(arg1 + 0x98) - iVar5;
    if (0 < iVar1) {
        iVar3 = 0;
        do {
            sub.VCRUNTIME140.dll_memcpy(*(iVar3 + arg2),*(iVar3 + *(arg1 + 0x20)),iVar5 * 4);
            iVar1 = *(arg1 + 0x80);
            iVar3 = iVar3 + 8;
            iVar2 = iVar2 + 1;
        } while (iVar2 < iVar1);
    }
    if (0 < iVar1) {
        iVar3 = 0;
        do {
            s1 = *(iVar3 + *(arg1 + 0x20));
            sub.VCRUNTIME140.dll_memmove(s1,s1 + iVar5 * 4,*(arg1 + 0x94) << 2);
            iVar4 = iVar4 + 1;
            iVar3 = iVar3 + 8;
        } while (iVar4 < *(arg1 + 0x80));
    }
    return 0;
}

