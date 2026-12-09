
void fcn.1802a3ce4(int64_t arg1)

{
    if (global.hHandle.0x18033dae0 == 0) {
    //WARNING: Could not recover jumptable at 0x0001802a3d22. Too many branches
    //WARNING: Treating indirect jump as call
        (*global.0x1802ca1e0)(0x18033dad8,0x18033dab0,arg1 & 0xffffffffU);
        return;
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(0x18033dab0);
    (*_sym.imp.KERNEL32.dll_WaitForSingleObjectEx)(global.hHandle.0x18033dae0,arg1 & 0xffffffffU,0);
    //WARNING: Could not recover jumptable at 0x0001802a3d54. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(0x18033dab0);
    return;
}

