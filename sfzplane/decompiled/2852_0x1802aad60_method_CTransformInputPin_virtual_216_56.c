
ulong method.CTransformInputPin.virtual_216_56(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong uVar1;
    int iVar2;
    uint32_t uVar3;
    uint64_t uVar4;
    
    uVar4 = arg3 & 0xffffffff;
    if (arg2 == 0) {
        uVar1 = 0x80004003;
    }
    else {
        uVar1 = 0;
        *arg4 = 0;
        if (0 < arg3) {
            iVar2 = 0;
            do {
                uVar3 = uVar4 - 1;
                uVar4 = uVar3;
                uVar1 = (**(*arg1 + 0x30))(arg1,*(arg2 + iVar2 * 8));
                if (uVar1 != 0) {
                    return uVar1;
                }
                *arg4 = *arg4 + 1;
                iVar2 = *arg4;
            } while (0 < uVar3);
        }
    }
    return uVar1;
}

