
void fcn.1802abea0(int64_t arg1)

{
    (*_sym.imp.KERNEL32.dll_ResetEvent)(*(arg1 + 0x118));
    (*_sym.imp.KERNEL32.dll_SetEvent)(*(arg1 + 0x120));
    (*_sym.imp.KERNEL32.dll_CloseHandle)(*(arg1 + 0x120));
    *(arg1 + 0x128) = 2;
    *(arg1 + 0x120) = 0;
    return;
}

