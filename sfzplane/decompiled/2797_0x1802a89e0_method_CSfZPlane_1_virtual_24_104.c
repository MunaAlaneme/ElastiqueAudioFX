
ulong method.CSfZPlane.1.virtual_24_104(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    uchar auVar2 [16];
    int iVar3;
    SIZE_T dwBytes;
    void *s1;
    uint64_t uVar4;
    
    uVar1 = *(arg1 + 0x38);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(uVar1);
    *(arg1 + 0x48) = arg2;
    if (arg2 == 0) {
        *(arg1 + 0x50) = 0;
    }
    else {
        iVar3 = (***arg2)(arg2,0x1802e1538,arg1 + 0x50);
        if (-1 < iVar3) {
            (**(**(arg1 + 0x50) + 0x10))();
        }
    }
    if (*(arg1 + 0x40) != 0) {
        fcn.1801f1ec0(*(arg1 + 0x40));
        *(arg1 + 0x40) = 0;
    }
    if (arg3 != 0) {
        iVar3 = (*_sym.imp.KERNEL32.dll_lstrlenW)(arg3);
        uVar4 = CONCAT44(0,iVar3 + 1);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar4;
        dwBytes = SUB168(ZEXT816(2) * auVar2,0);
        if (SUB168(ZEXT816(2) * auVar2,8) != 0) {
            dwBytes = 0xffffffffffffffff;
        }
        s1 = fcn.1801f1ea0(dwBytes);
        *(arg1 + 0x40) = s1;
        if (s1 != NULL) {
            sub.VCRUNTIME140.dll_memcpy(s1,arg3,uVar4 * 2);
        }
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(uVar1);
    return 0;
}

