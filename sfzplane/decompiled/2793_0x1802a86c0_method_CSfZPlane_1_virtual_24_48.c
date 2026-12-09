
int method.CSfZPlane.1.virtual_24_48(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    int iVar2;
    int iVar3;
    int64_t *piVar4;
    int iVar5;
    
    uVar1 = *(arg1 + 0x38);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(uVar1);
    *(arg1 + 0x20) = arg2;
    if ((*(arg1 + 0x10) != 0) || (iVar2 = (**(*arg1 + 0x28))(arg1), -1 < iVar2)) {
        if (*(arg1 + 0x10) != 2) {
            iVar3 = (**(*(arg1 + -0x18) + 0x30))(arg1 + -0x18);
            iVar5 = 0;
            if (0 < iVar3) {
                do {
                    piVar4 = (**(*(arg1 + -0x18) + 0x38))(arg1 + -0x18,iVar5);
                    if ((piVar4[6] != 0) && (iVar2 = (**(*piVar4 + 0x38))(piVar4,arg2), iVar2 < 0))
                    goto code_r0x0001802a876e;
                    iVar5 = iVar5 + 1;
                } while (iVar5 < iVar3);
            }
        }
        *(arg1 + 0x10) = 2;
        iVar2 = 0;
    }
code_r0x0001802a876e:
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(uVar1);
    return iVar2;
}

