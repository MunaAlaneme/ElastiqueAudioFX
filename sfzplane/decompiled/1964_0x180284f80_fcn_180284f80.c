
void fcn.180284f80(uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    void *s;
    ulong uVar1;
    int64_t iVar2;
    int iVar3;
    
    if (*(arg1 + 0x18) != 0) {
        fcn.1802844f0(arg1);
    }
    *(arg1 + 0x18) = arg2;
    *(arg1 + 0x1c) = arg3;
    s = fcn.1802961a0(arg2 * 8);
    *(arg1 + 8) = s;
    sub.VCRUNTIME140.dll_memset(s,0,*(arg1 + 0x18) << 3);
    uVar1 = fcn.1802961a0(*(arg1 + 0x18) << 3);
    iVar3 = 0;
    *(arg1 + 0x10) = uVar1;
    if (0 < *(arg1 + 0x18)) {
        iVar2 = 0;
        do {
            uVar1 = (*global.0x18033d3a8)(arg3 & 0xffffffff);
            *(iVar2 + *(arg1 + 8)) = uVar1;
            if (arg4 != '\0') {
                sub.VCRUNTIME140.dll_memset(*(*(arg1 + 8) + iVar2),0,arg3 << 2);
            }
            iVar3 = iVar3 + 1;
            iVar2 = iVar2 + 8;
        } while (iVar3 < *(arg1 + 0x18));
    }
    return;
}

