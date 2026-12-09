
ulong fcn.180288640(int64_t arg1)

{
    int64_t iVar1;
    void *pvVar2;
    ulong uVar3;
    int iVar4;
    
    iVar1 = (*global.0x18033d3a8)(*(arg1 + 0xc0));
    *(arg1 + 0x60) = iVar1;
    if (iVar1 != 0) {
        iVar1 = (*global.0x18033d3a8)(*(arg1 + 0xc0));
        *(arg1 + 0x68) = iVar1;
        if (iVar1 != 0) {
            iVar1 = (*global.0x18033d3a8)(*(arg1 + 0xcc));
            *(arg1 + 0x70) = iVar1;
            if (iVar1 != 0) {
                fcn.180288860(arg1,*(arg1 + 0xc0));
                pvVar2 = fcn.1802961a0(*(arg1 + 0x80) * 8);
                *(arg1 + 0x10) = pvVar2;
                sub.VCRUNTIME140.dll_memset(pvVar2,0,*(arg1 + 0x80) << 3);
                pvVar2 = fcn.1802961a0(*(arg1 + 0x80) * 8);
                *(arg1 + 0x18) = pvVar2;
                sub.VCRUNTIME140.dll_memset(pvVar2,0,*(arg1 + 0x80) << 3);
                pvVar2 = fcn.1802961a0(*(arg1 + 0x80) * 8);
                *(arg1 + 0x20) = pvVar2;
                sub.VCRUNTIME140.dll_memset(pvVar2,0,*(arg1 + 0x80) << 3);
                pvVar2 = fcn.1802961a0(*(arg1 + 0x80) * 8);
                *(arg1 + 0x28) = pvVar2;
                sub.VCRUNTIME140.dll_memset(pvVar2,0,*(arg1 + 0x80) << 3);
                iVar4 = 0;
                if (0 < *(arg1 + 0x80)) {
                    iVar1 = 0;
                    do {
                        uVar3 = (*global.0x18033d3a8)(*(arg1 + 0x84) + 0x2000);
                        *(iVar1 + *(arg1 + 0x18)) = uVar3;
                        sub.VCRUNTIME140.dll_memset(*(iVar1 + *(arg1 + 0x18)),0,*(arg1 + 0x84) + 0x2000 << 2);
                        *(iVar1 + *(arg1 + 0x10)) = *(iVar1 + *(arg1 + 0x18)) + 0x8000;
                        uVar3 = (*global.0x18033d3a8)(*(arg1 + 0x88) + 0x2000);
                        *(iVar1 + *(arg1 + 0x28)) = uVar3;
                        sub.VCRUNTIME140.dll_memset(*(iVar1 + *(arg1 + 0x28)),0,*(arg1 + 0x88) + 0x2000 << 2);
                        iVar4 = iVar4 + 1;
                        *(iVar1 + *(arg1 + 0x20)) = *(iVar1 + *(arg1 + 0x28)) + 0x8000;
                        iVar1 = iVar1 + 8;
                    } while (iVar4 < *(arg1 + 0x80));
                }
                return 0;
            }
        }
    }
    return 0xf4241;
}

