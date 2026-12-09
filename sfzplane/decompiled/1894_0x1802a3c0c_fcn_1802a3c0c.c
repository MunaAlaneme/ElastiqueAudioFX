
void fcn.1802a3c0c(int64_t arg1)

{
    int64_t unaff_GS_OFFSET;
    
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(0x18033dab0);
    do {
        if (*arg1 == 0) {
            *arg1 = 0xffffffff;
code_r0x0001802a3c60:
    //WARNING: Could not recover jumptable at 0x0001802a3c6c. Too many branches
    //WARNING: Treating indirect jump as call
            (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(0x18033dab0);
            return;
        }
        if (*arg1 != -1) {
            *(*(*(unaff_GS_OFFSET + 0x58) + global.0x18033daf8 * 8) + 4) = global.0x180327f54;
            goto code_r0x0001802a3c60;
        }
        fcn.1802a3ce4(100);
    } while( true );
}

