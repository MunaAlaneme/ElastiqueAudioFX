
int fcn.1802a8610(int64_t arg1)

{
    ulong uVar1;
    int iVar2;
    int iVar3;
    int64_t *piVar4;
    int iVar5;
    
    uVar1 = *(arg1 + 0x38);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(uVar1);
    if (*(arg1 + 0x10) == 0) {
        iVar2 = (**(*(arg1 + -0x18) + 0x30))(arg1 + -0x18);
        iVar5 = 0;
        if (0 < iVar2) {
            do {
                piVar4 = (**(*(arg1 + -0x18) + 0x38))(arg1 + -0x18,iVar5);
                if (piVar4[6] != 0) {
                    iVar3 = (**(*piVar4 + 0x28))(piVar4);
                    if (iVar3 < 0) goto code_r0x0001802a8689;
                }
                iVar5 = iVar5 + 1;
            } while (iVar5 < iVar2);
        }
    }
    *(arg1 + 0x10) = 1;
    iVar3 = 0;
code_r0x0001802a8689:
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(uVar1);
    return iVar3;
}

