
ulong method.CSfZPlane.3.virtual_232_96(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int64_t iVar2;
    int64_t iVar3;
    float fVar4;
    
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x30);
    iVar2 = *(arg1 + 0xa0);
    iVar1 = *(iVar2 + 0x180);
    iVar3 = *(arg1 + 0x28);
    if (-1 < iVar1) {
        if (iVar1 < 2) {
            if (*(iVar3 + 0x140) <= 0.0) {
                fVar4 = global.0x1802e2e88;
            }
            else {
                fVar4 = global.0x1802cd978;
            }
            *arg2 = *(iVar3 + 0x140) * ((*(iVar2 + 0x16c) - *(iVar2 + 0x170)) / (*(iVar2 + 0xdc) - *(iVar2 + 0xd8))) +
                    fVar4;
        }
        else if (iVar1 == 2) {
            *arg2 = ((*(iVar2 + 0x16c) - *(iVar2 + 0x170)) / (*(iVar2 + 0xdc) - *(iVar2 + 0xd8))) * *(iVar3 + 0x140);
        }
        else if (iVar1 == 3) {
            *arg2 = ((*(iVar2 + 0x16c) - *(iVar2 + 0x170)) / (*(iVar2 + 0xdc) - *(iVar2 + 0xd8))) * *(iVar3 + 0x140);
        }
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x30);
    return 0;
}

