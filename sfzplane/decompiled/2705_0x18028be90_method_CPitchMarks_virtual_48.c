
ulong method.CPitchMarks.virtual_48(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    void *s1;
    int iVar1;
    
    iVar1 = arg3;
    if (*(arg1 + 0x18) == '\0') {
        if (*(arg1 + 8) == 0) {
            *(arg1 + 8) = iVar1;
        }
        else if (*(arg1 + 8) != iVar1) {
            return 0x4c4b43;
        }
    }
    else {
        fcn.180296180(*(arg1 + 0x10));
        *(arg1 + 8) = iVar1;
    }
    s1 = fcn.1802961a0(iVar1 * 0x18);
    *(arg1 + 0x10) = s1;
    sub.VCRUNTIME140.dll_memcpy(s1,arg2,iVar1 * 0x18);
    *(arg1 + 0xc) = *(arg1 + 8);
    *(arg1 + 0x18) = 1;
    return 0;
}

