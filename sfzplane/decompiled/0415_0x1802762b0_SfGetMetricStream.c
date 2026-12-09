
uint32_t sym.sfzplane_x64.dll_SfGetMetricStream(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    uint32_t uVar2;
    ulong uVar3;
    int64_t arg3_00;
    uint32_t auStackX_18 [2];
    uint32_t auStackX_20 [2];
    uint32_t *puVar4;
    
    if (arg3 == 0) {
        return 0x80004003;
    }
    puVar4 = auStackX_18;
    auStackX_18[0] = 0;
    sym.sfzplane_x64.dll_SfGetMetricBinaryEx(arg1,arg2,0,0);
    uVar1 = auStackX_18[0];
    if (auStackX_18[0] == 0) {
        return 0x8000ffff;
    }
    uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,auStackX_18[0]);
    arg3_00 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
    if (arg3_00 == 0) {
        uVar2 = 0x8007000e;
    }
    else {
        uVar2 = sym.sfzplane_x64.dll_SfGetMetricBinary(arg1,arg2 & 0xffffffff,arg3_00,uVar1);
        if (uVar2 == uVar1) {
            uVar2 = (**(*arg3 + 0x28))(arg3,0,0,0,puVar4);
            if (uVar2 == 0) {
                auStackX_20[0] = uVar2;
                uVar2 = (**(*arg3 + 0x20))(arg3,arg3_00,uVar1,auStackX_20);
                if ((uVar2 == 0) && (auStackX_20[0] != uVar1)) {
                    uVar2 = 0x8000ffff;
                }
            }
        }
        else {
            uVar2 = 0x8000ffff;
        }
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(arg3_00);
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar3);
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(arg3_00);
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar3);
    }
    return uVar2;
}

