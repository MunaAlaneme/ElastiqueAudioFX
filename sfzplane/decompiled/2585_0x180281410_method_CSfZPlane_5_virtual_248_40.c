
int method.CSfZPlane.5.virtual_248_40(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    
    if (arg4 == 0) {
        return -0x7fffbffd;
    }
    if ((*(arg1 + 0x98) <= arg2) || (arg3 == 0)) {
        return -0x7ff8ffa9;
    }
    iVar1 = 0;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x20);
    if (arg2 == 0xffffffff) {
        uVar2 = 0;
        if (*(arg1 + 0x98) != 0) {
            do {
                iVar1 = fcn.1802829a0(uVar2 * 0xb8 + *(arg1 + 0x18),arg3 & 0xffffffff,arg4);
                if (iVar1 < 0) break;
                uVar2 = uVar2 + 1;
            } while (uVar2 < *(arg1 + 0x98));
        }
    }
    else {
        iVar1 = fcn.1802829a0((arg2 & 0xffffffffU) * 0xb8 + *(arg1 + 0x18),arg3 & 0xffffffff,arg4);
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x20);
    return iVar1;
}

