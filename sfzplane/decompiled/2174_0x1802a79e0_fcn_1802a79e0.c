
ulong fcn.1802a79e0(int64_t arg1,uint64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    
    if ((((*arg2 != global.0x1802edfe0) || (*(arg2 + 8) != global.0x1802edfe8)) &&
        ((*arg1 != *arg2 || (*(arg1 + 8) != *(arg2 + 8))))) ||
       (((*(arg2 + 0x10) != global.0x1802edfe0 || (*(arg2 + 0x18) != global.0x1802edfe8)) &&
        ((*(arg1 + 0x10) != *(arg2 + 0x10) || (*(arg1 + 0x18) != *(arg2 + 0x18))))))) {
        return 0;
    }
    if ((*(arg2 + 0x2c) != global.0x1802edfe0) || (*(arg2 + 0x34) != global.0x1802edfe8)) {
        if (*(arg1 + 0x2c) != *(arg2 + 0x2c)) {
            return 0;
        }
        if (*(arg1 + 0x34) != *(arg2 + 0x34)) {
            return 0;
        }
        uVar1 = *(arg1 + 0x48);
        if (uVar1 != *(arg2 + 0x48)) {
            return 0;
        }
        if ((uVar1 != 0) && (iVar2 = sub.VCRUNTIME140.dll_memcmp(*(arg1 + 0x50),*(arg2 + 0x50),uVar1), iVar2 != 0)) {
            return 0;
        }
    }
    return 1;
}

