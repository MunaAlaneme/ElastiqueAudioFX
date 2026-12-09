
void fcn.180204b10(ulong noname_0,int64_t arg1,uint64_t arg2)

{
    uint64_t uVar1;
    ulong uVar2;
    void *s1;
    SIZE_T dwBytes;
    uint64_t uVar3;
    ulong *s2;
    
    *(arg1 + 0x10) = 0;
    *(arg1 + 0x18) = 0;
    uVar1 = *(arg2 + 0x10);
    s2 = arg2;
    if (7 < *(arg2 + 0x18)) {
        s2 = *arg2;
    }
    if (uVar1 < 8) {
        uVar2 = s2[1];
        uVar3 = 7;
        *arg1 = *s2;
        *(arg1 + 8) = uVar2;
    }
    else {
        uVar3 = uVar1 | 7;
        if (0x7ffffffffffffffe < uVar3) {
            uVar3 = 0x7ffffffffffffffe;
        }
        dwBytes = (uVar3 + 1) * 2;
        if (0x7fffffffffffffff < uVar3 + 1) {
            dwBytes = 0xffffffffffffffff;
        }
        s1 = fcn.1801f8ac0(dwBytes);
        *arg1 = s1;
        sub.VCRUNTIME140.dll_memcpy(s1,s2,uVar1 * 2 + 2);
    }
    *(arg1 + 0x10) = uVar1;
    *(arg1 + 0x18) = uVar3;
    *(arg1 + 0x20) = *(arg2 + 0x20);
    *(arg1 + 0x24) = *(arg2 + 0x24);
    *(arg1 + 0x25) = *(arg2 + 0x25);
    return;
}

