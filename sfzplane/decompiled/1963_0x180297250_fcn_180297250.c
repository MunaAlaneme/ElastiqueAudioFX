
ulong fcn.180297250(int64_t arg1,int64_t arg2)

{
    ulong *puVar1;
    int64_t iVar2;
    int iVar3;
    
    fcn.1802970e0(arg1);
    if ((*(arg1 + 0x20) != 0) && (iVar3 = 0, 0 < *(arg1 + 8))) {
        iVar2 = 0;
        do {
            puVar1 = *(iVar2 + *(arg1 + 0x20));
            if (puVar1 != NULL) {
                *puVar1 = 0;
                *(puVar1 + 1) = 0;
                if (puVar1[3] != NULL) {
                    sub.VCRUNTIME140.dll_memset(puVar1[3],0,*(puVar1 + 0xc) << 2);
                }
            }
            iVar3 = iVar3 + 1;
            iVar2 = iVar2 + 8;
        } while (iVar3 < *(arg1 + 8));
    }
    if (arg2 != '\0') {
        fcn.180296610(arg1);
    }
    return 1;
}

