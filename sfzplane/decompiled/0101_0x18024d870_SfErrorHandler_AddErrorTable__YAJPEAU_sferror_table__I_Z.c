
ulong sym.sfzplane_x64.dll__SfErrorHandler_AddErrorTable__YAJPEAU_sferror_table__I_Z(int64_t arg1,int64_t arg2)

{
    uint64_t uVar1;
    uint64_t uVar2;
    
    uVar1 = global.0x18032f470;
    //long int __cdecl SfErrorHandler_AddErrorTable(struct _sferror_table * __ptr64, unsigned int)
    uVar2 = global.0x180338dd4;
    if (global.0x180338dd4 < 0x20) {
        *(uVar2 * 0x18 + 0x18033cde0) = arg1;
        *(uVar2 * 0x18 + 0x18033cde8) = arg2;
        *(uVar2 * 0x18 + 0x18033cdf0) = uVar1;
        global.0x180338dd4 = global.0x180338dd4 + 1;
        return 0;
    }
    return 1;
}

