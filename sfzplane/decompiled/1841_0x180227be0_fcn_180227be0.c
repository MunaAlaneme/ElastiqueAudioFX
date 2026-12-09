
void fcn.180227be0(uint64_t arg1)

{
    uint uVar1;
    int iStackX_8;
    DWORD DStackX_c;
    
    if (*(arg1 + 0xb8) != -1) {
        uVar1 = (*_sym.imp.USER32.dll_GetMessagePos)();
        iStackX_8 = uVar1;
        DStackX_c = uVar1 >> 0x10;
        (*_sym.imp.USER32.dll_ScreenToClient)(*(arg1 + 0x50),&iStackX_8);
        fcn.180226fc0(arg1,iStackX_8,DStackX_c,5);
    }
    return;
}

