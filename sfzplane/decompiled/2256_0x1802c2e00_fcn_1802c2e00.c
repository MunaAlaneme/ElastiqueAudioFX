
void fcn.1802c2e00(int64_t arg1,int64_t arg2)

{
    int64_t *piVar1;
    void *s1;
    int64_t iVar2;
    int64_t iVar3;
    int64_t iVar4;
    
    iVar3 = arg2;
    piVar1 = *(*(arg1 + 0x4f0) + 8);
    if (*(arg1 + 0x54b) == '\0') {
        if (piVar1 != NULL) {
            (**(*piVar1 + 8))(piVar1,**(arg1 + 0x150),**(arg1 + 0x150));
        }
    }
    else if (piVar1 != NULL) {
        (**(*piVar1 + 8))(piVar1,**(arg1 + 0x150),*(*(arg1 + 0x30) + iVar3 * 8));
    }
    (*global.0x18033d408)(**(arg1 + 0x150) + (*(arg1 + 0x518) - *(arg1 + 0x4fc)) * 4,**(arg1 + 0x350));
    (*global.0x18033d3f0)(*(*(arg1 + 0x70) + iVar3 * 8),**(arg1 + 0x150) + (*(arg1 + 0x518) - *(arg1 + 0x4fc)) * 4);
    (*global.0x18033d408)(**(arg1 + 0x150),**(arg1 + 0x350) + *(arg1 + 0x4fc) * 4);
    (*global.0x18033d3f0)(*(*(arg1 + 0x70) + iVar3 * 8) + *(arg1 + 0x4fc) * 4,**(arg1 + 0x150));
    if ((arg2 == 0) && (-*(arg1 + 0x4fc) < *(arg1 + 0x52c))) {
        (*global.0x18033d3f0)(*(*(arg1 + 0x390) + 8),**(arg1 + 0x370),*(arg1 + 0x4f8));
        iVar4 = *(arg1 + 0x508);
        iVar2 = 0;
        if (3 < iVar4) {
            do {
                *(**(arg1 + 0x390) + iVar2 * 4) = 0x3f800000;
                *(**(arg1 + 0x390) + 4 + iVar2 * 4) = 0x3f800000;
                *(**(arg1 + 0x390) + 8 + iVar2 * 4) = 0x3f800000;
                *(**(arg1 + 0x390) + 0xc + iVar2 * 4) = 0x3f800000;
                iVar2 = iVar2 + 4;
            } while (iVar2 < iVar4 + -3);
        }
        for (; iVar2 < iVar4; iVar2 = iVar2 + 1) {
            *(**(arg1 + 0x390) + iVar2 * 4) = 0x3f800000;
        }
        (*global.0x18033d450)(*(*(arg1 + 0x390) + 8),global.0x1802f43a0,global.0x1802f43a0,*(arg1 + 0x508));
        (*global.0x18033d418)(**(arg1 + 0x390),(*(arg1 + 0x390))[1],*(arg1 + 0x508));
        s1 = *(*(arg1 + 0x390) + 8);
        sub.VCRUNTIME140.dll_memmove(s1,s1 + *(arg1 + 0x500) * 4,*(arg1 + 0x4f8) - *(arg1 + 0x500) << 2);
        (*global.0x18033d3b8)(*(*(arg1 + 0x390) + 8) + (*(arg1 + 0x4f8) - *(arg1 + 0x500)) * 4);
        *(arg1 + 0x52c) = *(arg1 + 0x52c) - *(arg1 + 0x500);
    }
    //WARNING: Could not recover jumptable at 0x0001802c3090. Too many branches
    //WARNING: Treating indirect jump as call
    (*global.0x18033d408)(*(*(arg1 + 0x70) + iVar3 * 8),**(arg1 + 0x390),*(arg1 + 0x508));
    return;
}

