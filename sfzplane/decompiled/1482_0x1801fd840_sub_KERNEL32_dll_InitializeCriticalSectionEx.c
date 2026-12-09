
BOOL sub.KERNEL32.dll_InitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection,DWORD dwSpinCount,DWORD Flags)

{
    BOOL BVar1;
    
    //WARNING: Could not recover jumptable at 0x0001801fd840. Too many branches
    //WARNING: Treating indirect jump as call
    BVar1 = (*_sym.imp.KERNEL32.dll_InitializeCriticalSectionEx)();
    return BVar1;
}

