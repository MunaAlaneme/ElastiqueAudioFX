
void sub.ErrorReport.dll_ErrorReport_UnmanagedException(void)

{
    //WARNING: Could not recover jumptable at 0x0001802b249f. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.ErrorReport.dll_ErrorReport_UnmanagedException)();
    return;
}

