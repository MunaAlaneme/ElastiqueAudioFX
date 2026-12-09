
void fcn.1802a349c(int64_t arg1)

{
    ulong uVar1;
    
    (*_sym.imp.KERNEL32.dll_SetUnhandledExceptionFilter)(0);
    (*_sym.imp.KERNEL32.dll_UnhandledExceptionFilter)(arg1);
    uVar1 = (*_sym.imp.KERNEL32.dll_GetCurrentProcess)();
    //WARNING: Could not recover jumptable at 0x0001802a34c9. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.KERNEL32.dll_TerminateProcess)(uVar1,0xc0000409);
    return;
}

