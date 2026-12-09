
int method.CSfZPlaneInputPin.1.virtual_24_128(int64_t arg1)

{
    int64_t iVar1;
    int iVar2;
    
    iVar1 = *(arg1 + 0x118);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1 + 0x88);
    if ((*(arg1 + 0x18) == 0) || (*((*(arg1 + 0x118))[0x1c] + 0x30) == 0)) {
        iVar2 = -0x7ffbfdf7;
    }
    else {
        iVar2 = (**(**(arg1 + 0x118) + 0xc0))();
        if (-1 < iVar2) {
            iVar2 = fcn.1802aaf30(arg1);
        }
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1 + 0x88);
    return iVar2;
}

