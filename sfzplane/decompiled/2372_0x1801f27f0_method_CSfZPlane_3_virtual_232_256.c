
ulong method.CSfZPlane.3.virtual_232_256(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int64_t iVar2;
    int64_t iVar3;
    float fVar4;
    
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x30);
    iVar2 = *(arg1 + 0xa0);
    iVar1 = *(iVar2 + 0x4c0);
    iVar3 = *(arg1 + 0x28);
    if (-1 < iVar1) {
        if (iVar1 < 2) {
            if (*(iVar3 + 0x420) <= 0.0) {
                fVar4 = global.0x1802e2e88;
            }
            else {
                fVar4 = global.0x1802cd978;
            }
            *arg2 = *(iVar3 + 0x420) * ((*(iVar2 + 0x4ac) - *(iVar2 + 0x4b0)) / (*(iVar2 + 0x41c) - *(iVar2 + 0x418))) +
                    fVar4;
        }
        else if (iVar1 == 2) {
            *arg2 = ((*(iVar2 + 0x4ac) - *(iVar2 + 0x4b0)) / (*(iVar2 + 0x41c) - *(iVar2 + 0x418))) * *(iVar3 + 0x420);
        }
        else if (iVar1 == 3) {
            *arg2 = ((*(iVar2 + 0x4ac) - *(iVar2 + 0x4b0)) / (*(iVar2 + 0x41c) - *(iVar2 + 0x418))) * *(iVar3 + 0x420);
        }
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x30);
    return 0;
}

