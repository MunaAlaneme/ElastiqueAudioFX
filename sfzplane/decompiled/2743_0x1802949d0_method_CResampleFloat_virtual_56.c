
ulong method.CResampleFloat.virtual_56(int64_t arg1,int64_t arg2)

{
    int64_t noname_1;
    int64_t iVar1;
    int64_t iVar2;
    float fVar3;
    float fVar4;
    
    iVar2 = 1;
    iVar1 = arg2;
    **(arg1 + 0x70) = *(arg1 + 0x44);
    noname_1 = arg2;
    if (1 < iVar1) {
        do {
            fVar3 = fcn.1802943b0(arg1);
            fVar4 = fcn.180294400(arg1,noname_1,arg2 & 0xffffffff);
            *(*(arg1 + 0x70) + iVar2 * 4) = fVar3 * fVar4;
            *(*(arg1 + 0x78) + -4 + iVar2 * 4) = *(*(arg1 + 0x70) + iVar2 * 4) - *(*(arg1 + 0x70) + -4 + iVar2 * 4);
            iVar2 = iVar2 + 1;
        } while (iVar2 < iVar1);
    }
    *(*(arg1 + 0x78) + -4 + iVar1 * 4) = 0;
    return 0;
}

