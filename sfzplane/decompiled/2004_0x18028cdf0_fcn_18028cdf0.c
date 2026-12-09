
ulong fcn.18028cdf0(uint64_t arg1)

{
    int iVar1;
    void *pvVar2;
    ulong uVar3;
    
    if (*(arg1 + 0x112) != '\0') {
        iVar1 = fcn.18028e9c0(arg1 + 0x118,*(arg1 + 0xf8),1,1);
        if (iVar1 != 0) {
            return 0xf4241;
        }
        pvVar2 = fcn.1802961a0(*(arg1 + 0x54) * 4);
        *(arg1 + 0x108) = pvVar2;
        if (pvVar2 == NULL) {
            return 0xf4241;
        }
        sub.VCRUNTIME140.dll_memset(pvVar2,0,*(arg1 + 0x54) << 2);
    }
    pvVar2 = fcn.1802961a0(*(arg1 + 0x54) * 4);
    *(arg1 + 0xc0) = pvVar2;
    if (pvVar2 != NULL) {
        sub.VCRUNTIME140.dll_memset(pvVar2,0,*(arg1 + 0x54) << 2);
        pvVar2 = fcn.1802961a0(*(arg1 + 0x50) << 4);
        *(arg1 + 200) = pvVar2;
        if (pvVar2 != NULL) {
            sub.VCRUNTIME140.dll_memset(pvVar2,0,(*(arg1 + 0x50) << 2) << 2);
            if (*(arg1 + 0x112) == '\0') {
                iVar1 = fcn.18028c990(arg1 + 0x10,*(arg1 + 0x50) * 2);
            }
            else {
                iVar1 = fcn.18028c990(arg1 + 0x18,*(arg1 + 0x50) >> 2);
                if (iVar1 != 0) {
                    return 0xf4241;
                }
                iVar1 = fcn.18028c990(arg1 + 0x20,*(arg1 + 0x50) >> 1);
                if (iVar1 != 0) {
                    return 0xf4241;
                }
                iVar1 = fcn.18028c990(arg1 + 0x28,*(arg1 + 0x50));
                if (iVar1 != 0) {
                    return 0xf4241;
                }
                iVar1 = fcn.18028c990(arg1 + 0x30,*(arg1 + 0x50) * 2);
                if (iVar1 != 0) {
                    return 0xf4241;
                }
                iVar1 = fcn.18028c990(arg1 + 0x38,*(arg1 + 0x50) << 2);
            }
            if (((iVar1 == 0) && (iVar1 = fcn.18028eff0(arg1 + 0x48), iVar1 == 0)) &&
               (uVar3 = fcn.18028f390(arg1 + 0x40), uVar3 == 0)) {
                return uVar3;
            }
        }
    }
    return 0xf4241;
}

