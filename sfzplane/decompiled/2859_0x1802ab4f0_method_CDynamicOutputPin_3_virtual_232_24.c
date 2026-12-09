
uint64_t method.CDynamicOutputPin.3.virtual_232_24(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uint32_t uVar2;
    uint64_t uVar3;
    int64_t arg2_00;
    
    if ((arg2 & 0xfffffffeU) != 0) {
        return 0x80070057;
    }
    if ((((arg2 & 1U) != 0) && (arg3 != 0)) && (iVar1 = (*_sym.imp.KERNEL32.dll_ResetEvent)(arg3), iVar1 == 0)) {
        uVar3 = fcn.1802a6a50();
        return uVar3;
    }
    if ((arg2 == 0) && (arg3 != 0)) {
        return 0x80070057;
    }
    if ((arg2 & 1U) == 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 8);
        if (*(arg1 + 0x40) != 0) {
            (*_sym.imp.KERNEL32.dll_SetEvent)(*(arg1 + 0x30));
            if (*(arg1 + 0x38) != 0) {
                (*_sym.imp.KERNEL32.dll_SetEvent)();
                (*_sym.imp.KERNEL32.dll_CloseHandle)(*(arg1 + 0x38));
            }
            *(arg1 + 0x40) = 0;
            *(arg1 + 0x38) = 0;
        }
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 8);
        return 0;
    }
    if (arg3 == 0) {
        arg2_00 = (*_sym.imp.KERNEL32.dll_CreateEventW)(0,0,0,0);
        if (arg2_00 == 0) {
            uVar2 = fcn.1802a6a50();
        }
        else {
            uVar2 = fcn.1802abd10(arg1 + -0xe8,arg2_00);
            if (uVar2 < 0) {
                (*_sym.imp.KERNEL32.dll_CloseHandle)();
            }
            else {
                iVar1 = (*_sym.imp.KERNEL32.dll_WaitForSingleObject)(arg2_00,0xffffffff);
                if (iVar1 == 0) {
                    uVar2 = 0;
                }
                else if (iVar1 == -1) {
                    uVar2 = fcn.1802a6a50();
                }
                else {
                    uVar2 = 0x8000ffff;
                }
                (*_sym.imp.KERNEL32.dll_CloseHandle)(arg2_00);
                if (-1 < uVar2) {
                    return 0;
                }
            }
        }
    }
    else {
        uVar2 = fcn.1802abd10(arg1 + -0xe8,arg3);
    }
    if (uVar2 < 0) {
        return uVar2;
    }
    return 0;
}

