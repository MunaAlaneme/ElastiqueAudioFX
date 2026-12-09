
ulong fcn.180296770(int64_t arg1,int64_t arg2,uint64_t arg3)

{
    uint32_t uVar1;
    int *piVar2;
    void *s1;
    void *s2;
    int iVar3;
    uint32_t uVar4;
    uint64_t uVar5;
    int iVar6;
    int64_t iVar7;
    int iVar8;
    
    piVar2 = **(arg1 + 0x20);
    iVar3 = piVar2[1] - *piVar2;
    if (iVar3 < 0) {
        iVar3 = iVar3 + piVar2[3];
    }
    iVar8 = arg3;
    if (iVar8 < iVar3) {
        iVar3 = iVar8;
    }
    iVar6 = *(arg1 + 0x14) - *(arg1 + 0x10);
    if (iVar8 - iVar3 <= iVar6) {
        iVar6 = iVar8 - iVar3;
    }
    if (iVar3 + iVar6 != iVar8) {
        return 0;
    }
    if ((0 < iVar3) && (iVar8 = 0, 0 < *(arg1 + 8))) {
        iVar7 = 0;
        do {
            s1 = *(iVar7 + arg2);
            piVar2 = *(iVar7 + *(arg1 + 0x20));
            uVar1 = piVar2[3];
            uVar4 = *piVar2 + uVar1 & piVar2[4];
            piVar2[2] = uVar4;
            s2 = *(piVar2 + 6) + uVar4 * 4;
            if (uVar1 < uVar4 + iVar3) {
                sub.VCRUNTIME140.dll_memcpy(s1,s2,uVar1 - uVar4 << 2);
                uVar5 = (piVar2[2] - piVar2[3]) + iVar3;
                s1 = s1 + (piVar2[3] - piVar2[2]) * 4;
                s2 = *(piVar2 + 6);
            }
            else {
                uVar5 = iVar3;
            }
            sub.VCRUNTIME140.dll_memcpy(s1,s2,uVar5 << 2);
            iVar8 = iVar8 + 1;
            iVar7 = iVar7 + 8;
        } while (iVar8 < *(arg1 + 8));
    }
    iVar8 = 0;
    if ((0 < iVar6) && (0 < *(arg1 + 8))) {
        iVar7 = 0;
        do {
            sub.VCRUNTIME140.dll_memcpy
                      (iVar3 * 4 + *(iVar7 + arg2),*(iVar7 + *(arg1 + 0x18)) + *(arg1 + 0x10) * 4,iVar6 << 2);
            iVar8 = iVar8 + 1;
            iVar7 = iVar7 + 8;
        } while (iVar8 < *(arg1 + 8));
    }
    return 1;
}

