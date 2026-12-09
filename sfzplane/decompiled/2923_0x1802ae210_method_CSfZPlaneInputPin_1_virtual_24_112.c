
int method.CSfZPlaneInputPin.1.virtual_24_112(int64_t arg1)

{
    int64_t iVar1;
    int iVar2;
    
    iVar1 = *(arg1 + 0x118);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1 + 0xb0);
    iVar2 = (**(*(arg1 + -0x18) + 0x70))(arg1 + -0x18);
    if (iVar2 == 0) {
        iVar2 = (**(**(arg1 + 0x118) + 0xb0))();
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1 + 0xb0);
    return iVar2;
}

