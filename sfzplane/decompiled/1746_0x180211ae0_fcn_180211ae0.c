
void fcn.180211ae0(int64_t arg1)

{
    if ((*(arg1 + 0x40) == 0) || (*(arg1 + 0x50) == 0)) {
        return;
    }
    (*_sym.imp.GDI32.dll_BitBlt)(*(arg1 + 0x40),0,0,*(arg1 + 0x28),*(arg1 + 0x2c),*(arg1 + 0x38),0,0,0xcc0020);
    (*_sym.imp.GDI32.dll_SelectObject)(*(arg1 + 0x38),*(arg1 + 0x50));
    (*_sym.imp.GDI32.dll_DeleteObject)(*(arg1 + 0x48));
    //WARNING: Could not recover jumptable at 0x000180211b4b. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.GDI32.dll_DeleteDC)(*(arg1 + 0x38));
    return;
}

