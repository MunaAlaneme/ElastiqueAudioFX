
ulong sym.sfzplane_x64.dll_SfBWFField_Free(int64_t arg1)

{
    ulong uVar1;
    
    if (arg1 == 0) {
        return 0;
    }
    if (*(arg1 + 0x20) != 0) {
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar1);
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg1 + 0x20));
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar1);
        *(arg1 + 0x20) = 0;
    }
    if (*(arg1 + 0x28) != 0) {
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar1);
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg1 + 0x28));
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar1);
        *(arg1 + 0x28) = 0;
        *(arg1 + 0x10) = 0;
    }
    if (*(arg1 + 0x48) != 0) {
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar1);
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg1 + 0x48));
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar1);
        *(arg1 + 0x48) = 0;
    }
    if (*(arg1 + 0x38) != 0) {
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar1);
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg1 + 0x38));
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar1);
        *(arg1 + 0x38) = 0;
    }
    return 0;
}

