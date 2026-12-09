
void fcn.1802c1c20(int64_t arg1,int64_t arg2)

{
    size_t n;
    ulong *puVar1;
    int64_t iVar2;
    int64_t iVar3;
    float fVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int64_t iVar8;
    int64_t iVar9;
    
    iVar5 = *(arg1 + 0x518);
    iVar7 = 0;
    iVar8 = arg2;
    if (0 < *(arg1 + 0x300)) {
        iVar9 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar9 + *(arg1 + 0x2f0)),0,*(arg1 + 0x304) << 2);
            iVar7 = iVar7 + 1;
            iVar9 = iVar9 + 8;
        } while (iVar7 < *(arg1 + 0x300));
    }
    n = *(arg1 + 0x4fc) * 4;
    sub.VCRUNTIME140.dll_memcpy(**(arg1 + 0x2f0),*(*(arg1 + 0x10) + iVar8 * 8) + n,n);
    (*global.0x18033d408)(**(arg1 + 0x2f0),**(arg1 + 0x330) + *(arg1 + 0x4fc) * 4);
    sub.VCRUNTIME140.dll_memcpy
              (**(arg1 + 0x2f0) + (*(arg1 + 0x518) - *(arg1 + 0x4fc)) * 4,*(*(arg1 + 0x10) + iVar8 * 8),
               *(arg1 + 0x4fc) << 2);
    (*global.0x18033d408)(**(arg1 + 0x2f0) + (*(arg1 + 0x518) - *(arg1 + 0x4fc)) * 4,**(arg1 + 0x330));
    puVar1 = *(*(arg1 + 0x4f0) + 8);
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,*(*(arg1 + 0x30) + iVar8 * 8),**(arg1 + 0x2f0));
    }
    fVar4 = global.0x1802cb740;
    (*global.0x18033d410)(*(*(arg1 + 0x30) + iVar8 * 8),global.0x1802cb740 / *(arg1 + 0x518));
    if (arg2 == 0) {
        sub.VCRUNTIME140.dll_memcpy((*(arg1 + 0x2f0))[1],**(arg1 + 0x2f0),*(arg1 + 0x4f8) << 2);
        (*global.0x18033d408)(**(arg1 + 0x2f0),**(arg1 + 0x470) + *(arg1 + 0x4fc) * 4);
        (*global.0x18033d408)(**(arg1 + 0x2f0) + *(arg1 + 0x4fc) * 4,**(arg1 + 0x470));
        puVar1 = *(*(arg1 + 0x4f0) + 8);
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,**(arg1 + 0x2b0),**(arg1 + 0x2f0));
        }
        (*global.0x18033d410)(**(arg1 + 0x2b0),fVar4 / *(arg1 + 0x518));
        (*global.0x18033d408)(**(arg1 + 0x2b0),**(arg1 + 0x30),*(arg1 + 0x518));
        iVar7 = 1;
        iVar8 = iVar5 >> 1;
        if (1 < iVar8) {
            iVar9 = 1;
            do {
                iVar2 = **(arg1 + 0x2b0);
                iVar5 = (*global.0x18033d4b8)(iVar7,*(arg1 + 0x518) >> 1);
                iVar3 = **(arg1 + 0x2b0);
                iVar6 = (*global.0x18033d4c0)(iVar7,*(arg1 + 0x518) >> 1);
                iVar7 = iVar7 + 1;
                *(**(arg1 + 0x2b0) + iVar9 * 4) = *(iVar3 + iVar6 * 4) + *(iVar2 + iVar5 * 4);
                iVar9 = iVar9 + 1;
            } while (iVar9 < iVar8);
        }
    }
    return;
}

