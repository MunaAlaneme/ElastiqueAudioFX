
int method.CSfZPlane.1.virtual_24_40(LPCRITICAL_SECTION lpCriticalSection)

{
    int iVar1;
    uint in_register_0000000c;
    int64_t arg1;
    
    arg1 = CONCAT44(in_register_0000000c,lpCriticalSection);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x70);
    iVar1 = 0;
    if (*(arg1 + 0x10) != 1) {
        if ((*(arg1 + 0xc0) == 0) || (*(*(arg1 + 0xc0) + 0x30) == 0)) {
            if ((*(arg1 + 200) != NULL) && (*(arg1 + 0x60) == 0)) {
                (**(**(arg1 + 200) + 0x98))();
                *(arg1 + 0x60) = 1;
            }
        }
        else if (*(*(arg1 + 200) + 0x30) != 0) {
            if (*(arg1 + 0x10) == 0) {
                (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x98);
                iVar1 = (**(*(arg1 + -0x18) + 0x70))(arg1 + -0x18);
                (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x98);
                if (iVar1 < 0) goto code_r0x0001802aecb6;
            }
            iVar1 = fcn.1802a8610(arg1);
            goto code_r0x0001802aecb6;
        }
        *(arg1 + 0x10) = 1;
    }
code_r0x0001802aecb6:
    *(arg1 + 100) = 0;
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x70);
    return iVar1;
}

