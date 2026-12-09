
void fcn.1802b8720(int64_t arg1)

{
    int64_t iVar1;
    int iVar2;
    
    iVar2 = 0;
    if (0 < *(arg1 + 0x18)) {
        iVar1 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(*(arg1 + 8) + iVar1),0,*(arg1 + 0x1c) << 2);
            iVar2 = iVar2 + 1;
            iVar1 = iVar1 + 8;
        } while (iVar2 < *(arg1 + 0x18));
    }
    return;
}

