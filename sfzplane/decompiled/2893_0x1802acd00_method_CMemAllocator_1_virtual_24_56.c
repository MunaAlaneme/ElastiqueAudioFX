
ulong method.CMemAllocator.1.virtual_24_56(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    ulong uVar2;
    int64_t iVar3;
    uint32_t in_stack_00000028;
    
    *arg2 = 0;
    iVar3 = arg1 + 8;
    if (arg1 == 0x18) {
        iVar3 = 0;
    }
    while( true ) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar3);
        if (*(arg1 + 100) == 0) {
            (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar3);
            return 0x80040211;
        }
        iVar1 = *(arg1 + 0x30);
        if (iVar1 == 0) {
            *(arg1 + 0x48) = *(arg1 + 0x48) + 1;
        }
        else {
            uVar2 = *(iVar1 + 0x28);
            *(arg1 + 0x38) = *(arg1 + 0x38) + -1;
            *(arg1 + 0x30) = uVar2;
        }
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar3);
        if (iVar1 != 0) break;
        if ((in_stack_00000028 & 4) != 0) {
            return 0x8004022e;
        }
        (*_sym.imp.KERNEL32.dll_WaitForSingleObject)(*(arg1 + 0x40),0xffffffff);
    }
    *(iVar1 + 0x5c) = 1;
    *arg2 = iVar1;
    return 0;
}

