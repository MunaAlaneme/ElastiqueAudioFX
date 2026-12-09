
void fcn.1802b59b0(int64_t arg1)

{
    int iVar1;
    int64_t iVar2;
    
    fcn.180297250(arg1 + 0x170,0);
    fcn.180297250(arg1 + 0x1d0,0);
    iVar1 = 0;
    if (0 < *(arg1 + 0x218)) {
        iVar2 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(*(arg1 + 0x208) + iVar2),0,*(arg1 + 0x21c) << 2);
            iVar1 = iVar1 + 1;
            iVar2 = iVar2 + 8;
        } while (iVar1 < *(arg1 + 0x218));
    }
    *(arg1 + 0x150) = 0;
    *(arg1 + 0x15c) = 1;
    return;
}

