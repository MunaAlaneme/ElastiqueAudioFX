
void sub.ErrorReport.dll_ErrorReport_EndTrapBypass(void)

{
    //WARNING: Could not recover jumptable at 0x0001802b2499. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.ErrorReport.dll_ErrorReport_EndTrapBypass)();
    return;
}

