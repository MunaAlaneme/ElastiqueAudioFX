
void fcn.1802a3bac(int64_t arg1)

{
    uint64_t uVar1;
    int64_t unaff_GS_OFFSET;
    
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(0x18033dab0);
    uVar1 = global.0x18033daf8;
    global.0x180327f54 = global.0x180327f54 + 1;
    *arg1 = global.0x180327f54;
    *(*(*(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 4) = global.0x180327f54;
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(0x18033dab0);
    if (global.hHandle.0x18033dae0 == 0) {
    //WARNING: Could not recover jumptable at 0x0001802a3cb5. Too many branches
    //WARNING: Treating indirect jump as call
        (*global.0x1802ca1e0)(0x18033dad8);
        return;
    }
    (*_sym.imp.KERNEL32.dll_SetEvent)();
    //WARNING: Could not recover jumptable at 0x0001802a3ccd. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.KERNEL32.dll_ResetEvent)(global.hHandle.0x18033dae0);
    return;
}

