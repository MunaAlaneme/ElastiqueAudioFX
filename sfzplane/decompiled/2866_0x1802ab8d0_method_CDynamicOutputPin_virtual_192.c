
void method.CDynamicOutputPin.virtual_192(LPCRITICAL_SECTION lpCriticalSection)

{
    int *piVar1;
    uint in_register_0000000c;
    int64_t arg1;
    
    arg1 = CONCAT44(in_register_0000000c,lpCriticalSection);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0xf0);
    piVar1 = arg1 + 0x130;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(arg1 + 0x128) != 0)) {
        fcn.1802abea0(arg1);
    }
    //WARNING: Could not recover jumptable at 0x0001802ab915. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0xf0);
    return;
}

