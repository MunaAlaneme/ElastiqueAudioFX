
ulong fcn.180293080(int64_t arg1,int64_t arg2)

{
    int64_t *piVar1;
    void *s;
    int iVar2;
    int64_t iVar3;
    ulong uVar4;
    int iVar5;
    
    *(arg1 + 0x3c) = arg2;
    iVar3 = fcn.1802961a0(*(arg1 + 0x38) * 8);
    *(arg1 + 8) = iVar3;
    if (iVar3 == 0) {
        return 0xf4241;
    }
    iVar2 = *(arg1 + 0x38);
    iVar5 = 0;
    if (0 < iVar2) {
        iVar3 = 0;
        do {
            iVar5 = iVar5 + 1;
            *(iVar3 + *(arg1 + 8)) = 0;
            iVar2 = *(arg1 + 0x38);
            iVar3 = iVar3 + 8;
        } while (iVar5 < iVar2);
    }
    iVar5 = 0;
    if (0 < iVar2) {
        iVar3 = 0;
        do {
            uVar4 = fcn.1802961a0(*(arg1 + 0x3c) * 4 + 0x10);
            *(iVar3 + *(arg1 + 8)) = uVar4;
            s = *(iVar3 + *(arg1 + 8));
            if (s == NULL) {
                return 0xf4241;
            }
            sub.VCRUNTIME140.dll_memset(s,0,*(arg1 + 0x3c) + 4 << 2);
            iVar5 = iVar5 + 1;
            piVar1 = *(arg1 + 8) + iVar3;
            *piVar1 = *piVar1 + 0x10;
            iVar3 = iVar3 + 8;
        } while (iVar5 < *(arg1 + 0x38));
    }
    return 0;
}

