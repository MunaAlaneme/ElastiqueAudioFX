
uint64_t fcn.1800cb228(int64_t arg1)

{
    int64_t iVar1;
    uint64_t uVar2;
    
    if (0 < arg1) {
        iVar1 = (**0x18032bb58)(arg1 + 0x28);
        if (iVar1 != 0) {
            uVar2 = iVar1 + 0x27U & 0xffffffffffffffe0;
            *(uVar2 - 8) = iVar1;
            return uVar2;
        }
    }
    return 0;
}

