
ulong method.CSfZPlane.3.virtual_232_296(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    int iVar1;
    int64_t iVar2;
    int64_t iVar3;
    uint in_register_0000000c;
    int64_t iVar4;
    float fVar5;
    
    iVar4 = CONCAT44(in_register_0000000c,lpCriticalSection);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar4 + 0x30);
    iVar2 = *(iVar4 + 0xa0);
    iVar1 = *(iVar2 + 0x590);
    iVar3 = *(iVar4 + 0x28);
    if (-1 < iVar1) {
        if (iVar1 < 2) {
            if (*(iVar3 + 0x4d8) <= 0.0) {
                fVar5 = global.0x1802e2e88;
            }
            else {
                fVar5 = global.0x1802cd978;
            }
            *arg2 = *(iVar3 + 0x4d8) * ((*(iVar2 + 0x57c) - *(iVar2 + 0x580)) / (*(iVar2 + 0x4ec) - *(iVar2 + 0x4e8))) +
                    fVar5;
        }
        else if (iVar1 == 2) {
            *arg2 = ((*(iVar2 + 0x57c) - *(iVar2 + 0x580)) / (*(iVar2 + 0x4ec) - *(iVar2 + 0x4e8))) * *(iVar3 + 0x4d8);
        }
        else if (iVar1 == 3) {
            *arg2 = ((*(iVar2 + 0x57c) - *(iVar2 + 0x580)) / (*(iVar2 + 0x4ec) - *(iVar2 + 0x4e8))) * *(iVar3 + 0x4d8);
        }
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar4 + 0x30);
    return 0;
}

