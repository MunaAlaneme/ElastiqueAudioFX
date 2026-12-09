
int fcn.1802abd10(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    char cVar1;
    int iVar2;
    uint uVar3;
    ulong uVar4;
    ulong uVar5;
    uint in_register_0000000c;
    int64_t *arg1;
    int iVar6;
    
    arg1 = CONCAT44(in_register_0000000c,lpCriticalSection);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x1e);
    if (arg1[0x25] == 0) {
        uVar4 = (*_sym.imp.KERNEL32.dll_GetCurrentProcess)();
        uVar5 = (*_sym.imp.KERNEL32.dll_GetCurrentProcess)();
        iVar6 = 0;
        iVar2 = (*_sym.imp.KERNEL32.dll_DuplicateHandle)(uVar5,arg2,uVar4,arg1 + 0x24,2,0,0);
        if (iVar2 == 0) {
            iVar6 = fcn.1802a6a50();
        }
        else {
            *(arg1 + 0x25) = 1;
            uVar3 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
            *(arg1 + 300) = uVar3;
            cVar1 = (**(*arg1 + 200))(arg1);
            if (cVar1 == '\0') {
                fcn.1802abea0(arg1);
            }
        }
    }
    else {
        iVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
        iVar6 = (*(arg1 + 300) != iVar2) + 0x80040293;
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x1e);
    return iVar6;
}

