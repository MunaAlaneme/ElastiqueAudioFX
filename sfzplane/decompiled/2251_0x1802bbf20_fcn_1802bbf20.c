
void fcn.1802bbf20(int64_t arg1,int64_t arg2)

{
    size_t n;
    ulong *puVar1;
    int64_t iVar2;
    int64_t iVar3;
    int iVar4;
    
    iVar4 = 0;
    iVar2 = arg2;
    if (0 < *(arg1 + 0x300)) {
        iVar3 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar3 + *(arg1 + 0x2f0)),0,*(arg1 + 0x304) << 2);
            iVar4 = iVar4 + 1;
            iVar3 = iVar3 + 8;
        } while (iVar4 < *(arg1 + 0x300));
    }
    n = *(arg1 + 0x45c) * 4;
    sub.VCRUNTIME140.dll_memcpy(**(arg1 + 0x2f0),*(*(arg1 + 0x10) + iVar2 * 8) + n,n);
    (*global.0x18033d408)(**(arg1 + 0x2f0),**(arg1 + 0x330) + *(arg1 + 0x45c) * 4);
    sub.VCRUNTIME140.dll_memcpy
              (**(arg1 + 0x2f0) + (*(arg1 + 0x478) - *(arg1 + 0x45c)) * 4,*(*(arg1 + 0x10) + iVar2 * 8),
               *(arg1 + 0x45c) << 2);
    (*global.0x18033d408)(**(arg1 + 0x2f0) + (*(arg1 + 0x478) - *(arg1 + 0x45c)) * 4,**(arg1 + 0x330));
    puVar1 = *(*(arg1 + 0x450) + 8);
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,*(*(arg1 + 0x30) + iVar2 * 8),**(arg1 + 0x2f0));
    }
    //WARNING: Could not recover jumptable at 0x0001802bc08f. Too many branches
    //WARNING: Treating indirect jump as call
    (*global.0x18033d410)(*(*(arg1 + 0x30) + iVar2 * 8),global.0x1802cb740 / *(arg1 + 0x478));
    return;
}

