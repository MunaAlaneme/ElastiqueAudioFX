
int method.CDynamicOutputPin.1.virtual_24_40(int64_t arg1)

{
    ulong uVar1;
    int iVar2;
    
    uVar1 = *(arg1 + 0x28);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(uVar1);
    if (*(arg1 + 0x18) == 0) {
        iVar2 = 1;
    }
    else {
        iVar2 = (**(*(arg1 + -0x18) + 0x58))(arg1 + -0x18);
        if (-1 < iVar2) {
            (**(**(arg1 + 0x18) + 0x10))();
            iVar2 = 0;
            *(arg1 + 0x18) = 0;
        }
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(uVar1);
    return iVar2;
}

