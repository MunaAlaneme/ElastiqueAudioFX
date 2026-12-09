
ulong method.zplSPAdapter::CKKF.virtual_8(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    int64_t iVar2;
    
    *(arg1 + 8) = arg2;
    uVar1 = fcn.180297540(arg1 + 0x10,arg2 / 2,0);
    if (uVar1 == 0) {
        iVar2 = (*global.0x18033d3a8)(arg2 & 0xffffffffU);
        *(arg1 + 0x28) = iVar2;
        if (iVar2 != 0) {
            iVar2 = (*global.0x18033d3a8)(arg2 & 0xffffffff);
            *(arg1 + 0x18) = iVar2;
            if (iVar2 != 0) {
                iVar2 = (*global.0x18033d3a8)(arg2 & 0xffffffffU);
                *(arg1 + 0x20) = iVar2;
                if (iVar2 != 0) {
                    return 0;
                }
            }
        }
        uVar1 = 0xf4241;
    }
    return uVar1;
}

