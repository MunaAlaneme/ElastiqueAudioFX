
void sym.sfzplane_x64.dll_SfSetLangID(uint64_t arg1)

{
    int64_t iVar1;
    
    if ((arg1 == 0) || (*arg1 == 0)) {
        arg1 = 0x1802cc050;
    }
    iVar1 = -1;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(0x18032f894,4,arg1,0xffffffffffffffff);
    do {
        iVar1 = iVar1 + 1;
    } while (*(iVar1 * 2 + 0x18032f894) != 0);
    global.0x18032f89c = iVar1;
    return;
}

