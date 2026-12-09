
void fcn.1802c17b0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong *puVar1;
    float fVar2;
    int iVar3;
    int64_t iVar4;
    int iVar5;
    int64_t iVar6;
    
    fVar2 = global.0x1802cb740;
    iVar4 = arg3;
    if (arg3 == 0) {
        iVar3 = 0;
        iVar5 = 0;
        if (0 < *(arg1 + 0x440)) {
            iVar6 = 0;
            do {
                sub.VCRUNTIME140.dll_memset(*(iVar6 + *(arg1 + 0x430)),0,*(arg1 + 0x444) << 2);
                iVar5 = iVar5 + 1;
                iVar6 = iVar6 + 8;
            } while (iVar5 < *(arg1 + 0x440));
        }
        ***(arg1 + 0x430) = 0x3f800000;
        *(**(arg1 + 0x430) + 4) = 0x3f800000;
        if (0 < *(arg1 + 0x460)) {
            iVar6 = 0;
            do {
                sub.VCRUNTIME140.dll_memset(*(iVar6 + *(arg1 + 0x450)),0,*(arg1 + 0x464) << 2);
                iVar3 = iVar3 + 1;
                iVar6 = iVar6 + 8;
            } while (iVar3 < *(arg1 + 0x460));
        }
        (*global.0x18033d3f8)(**(arg1 + 0x450),fVar2,*(arg1 + 0x518));
    }
    sub.VCRUNTIME140.dll_memcpy
              (*(*(arg1 + 0x50) + iVar4 * 8) + (*(arg1 + 0x4f8) >> 1) * 4,*(arg2 + iVar4 * 8),*(arg1 + 0x508) << 2);
    sub.VCRUNTIME140.dll_memcpy(**(arg1 + 0x2f0),*(*(arg1 + 0x50) + iVar4 * 8),*(arg1 + 0x4f8) << 2);
    (*global.0x18033d408)(**(arg1 + 0x2f0),**(arg1 + 0x410),*(arg1 + 0x518));
    puVar1 = *(*(arg1 + 0x4f0) + 8);
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,**(arg1 + 0x2f0),**(arg1 + 0x2f0));
    }
    //WARNING: Could not recover jumptable at 0x0001802c1972. Too many branches
    //WARNING: Treating indirect jump as call
    (*global.0x18033d410)(**(arg1 + 0x2f0),fVar2 / *(arg1 + 0x518));
    return;
}

