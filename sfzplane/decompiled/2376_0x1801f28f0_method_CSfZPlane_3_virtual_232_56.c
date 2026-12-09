
ulong method.CSfZPlane.3.virtual_232_56(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int64_t iVar2;
    int64_t iVar3;
    float fVar4;
    
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x30);
    iVar2 = *(arg1 + 0xa0);
    iVar1 = *(iVar2 + 0xb0);
    iVar3 = *(arg1 + 0x28);
    if (-1 < iVar1) {
        if (iVar1 < 2) {
            if (*(iVar3 + 0x88) <= 0.0) {
                fVar4 = global.0x1802e2e88;
            }
            else {
                fVar4 = global.0x1802cd978;
            }
            *arg2 = *(iVar3 + 0x88) * ((*(iVar2 + 0x9c) - *(iVar2 + 0xa0)) / (*(iVar2 + 0xc) - *(iVar2 + 8))) + fVar4;
        }
        else if (iVar1 == 2) {
            *arg2 = ((*(iVar2 + 0x9c) - *(iVar2 + 0xa0)) / (*(iVar2 + 0xc) - *(iVar2 + 8))) * *(iVar3 + 0x88);
        }
        else if (iVar1 == 3) {
            *arg2 = ((*(iVar2 + 0x9c) - *(iVar2 + 0xa0)) / (*(iVar2 + 0xc) - *(iVar2 + 8))) * *(iVar3 + 0x88);
        }
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x30);
    return 0;
}

