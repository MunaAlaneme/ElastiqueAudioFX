
int64_t fcn.180211a30(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    ulong uVar2;
    
    *(arg1 + 0x38) = 0;
    *(arg1 + 0x40) = 0;
    *(arg1 + 0x48) = 0;
    *(arg1 + 0x50) = 0;
    iVar1 = (*_sym.imp.GDI32.dll_CreateCompatibleDC)(arg2);
    *(arg1 + 0x38) = iVar1;
    if (iVar1 != 0) {
        iVar1 = (*_sym.imp.GDI32.dll_CreateCompatibleBitmap)(arg2,*(arg1 + 0x28),*(arg1 + 0x2c));
        *(arg1 + 0x48) = iVar1;
        if (iVar1 != 0) {
            uVar2 = (*_sym.imp.GDI32.dll_SelectObject)(*(arg1 + 0x38),iVar1);
            *(arg1 + 0x50) = uVar2;
            *(arg1 + 0x40) = arg2;
            return *(arg1 + 0x38);
        }
        (*_sym.imp.USER32.dll_ReleaseDC)(*(arg1 + 0x20),*(arg1 + 0x38));
        *(arg1 + 0x38) = 0;
    }
    return arg2;
}

