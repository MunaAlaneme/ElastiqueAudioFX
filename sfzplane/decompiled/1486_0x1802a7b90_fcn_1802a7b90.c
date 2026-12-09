
ulong fcn.1802a7b90(int64_t arg1,int64_t arg2)

{
    uint uVar1;
    uint uVar2;
    uint uVar3;
    ulong uVar4;
    void *s1;
    
    uVar4 = *(arg2 + 8);
    *arg1 = *arg2;
    *(arg1 + 8) = uVar4;
    uVar4 = *(arg2 + 0x18);
    *(arg1 + 0x10) = *(arg2 + 0x10);
    *(arg1 + 0x18) = uVar4;
    uVar4 = *(arg2 + 0x28);
    *(arg1 + 0x20) = *(arg2 + 0x20);
    *(arg1 + 0x28) = uVar4;
    uVar4 = *(arg2 + 0x38);
    *(arg1 + 0x30) = *(arg2 + 0x30);
    *(arg1 + 0x38) = uVar4;
    uVar1 = *(arg2 + 0x44);
    uVar2 = *(arg2 + 0x48);
    uVar3 = *(arg2 + 0x4c);
    *(arg1 + 0x40) = *(arg2 + 0x40);
    *(arg1 + 0x44) = uVar1;
    *(arg1 + 0x48) = uVar2;
    *(arg1 + 0x4c) = uVar3;
    *(arg1 + 0x50) = *(arg2 + 0x50);
    if (*(arg2 + 0x48) != 0) {
        s1 = (*_sym.imp.ole32.dll_CoTaskMemAlloc)(*(arg2 + 0x48));
        *(arg1 + 0x50) = s1;
        if (s1 == NULL) {
            *(arg1 + 0x48) = 0;
            return 0x8007000e;
        }
        sub.VCRUNTIME140.dll_memcpy(s1,*(arg2 + 0x50),*(arg1 + 0x48));
    }
    if (*(arg1 + 0x40) != NULL) {
        (**(**(arg1 + 0x40) + 8))();
    }
    return 0;
}

