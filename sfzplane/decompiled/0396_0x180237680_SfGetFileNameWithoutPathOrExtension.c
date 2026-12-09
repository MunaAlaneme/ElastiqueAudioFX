
void sym.sfzplane_x64.dll_SfGetFileNameWithoutPathOrExtension(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    ushort *puVar2;
    int64_t iVar3;
    
    iVar1 = *arg1;
    if (iVar1 != 0) {
        iVar3 = arg1;
        do {
            if ((iVar1 == 0x3a) || (iVar1 == 0x5c)) {
                arg1 = iVar3 + 2;
            }
            iVar1 = *(iVar3 + 2);
            iVar3 = iVar3 + 2;
        } while (iVar1 != 0);
    }
    if (0 < arg3) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,arg3,arg1,0xffffffffffffffff);
    }
    puVar2 = sym.sfzplane_x64.dll_SfGetFileNameExtensionPtrW(arg2);
    *puVar2 = 0;
    return;
}

