
ulong sym.sfzplane_x64.dll__SfErrorHandler_AddErrorTable__YAJPEAUHSFLANG____PEAU_sferror_table_rcid__I_Z
                (int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint64_t uVar1;
    
    //long int __cdecl SfErrorHandler_AddErrorTable(struct HSFLANG__ * __ptr64, struct _sferror_table_rcid * __ptr64,
    //unsigned int)
    uVar1 = global.0x180338dd4;
    if (global.0x180338dd4 < 0x20) {
        global.0x180338dd4 = global.0x180338dd4 + 1;
        *(uVar1 * 0x18 + 0x18033cde0) = arg2;
        *(uVar1 * 0x18 + 0x18033cde8) = arg3;
        *(uVar1 * 0x18 + 0x18033cdf0) = arg1;
        return 0;
    }
    return 1;
}

