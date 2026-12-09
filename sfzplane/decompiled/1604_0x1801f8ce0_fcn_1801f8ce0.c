
int64_t fcn.1801f8ce0(int64_t arg1,SIZE_T dwBytes)

{
    void *s;
    code *pcVar1;
    ulong uVar2;
    int64_t iVar3;
    uint64_t uVar4;
    
    *arg1 = 0;
    *(arg1 + 8) = 0;
    *(arg1 + 0x10) = 0;
    if (dwBytes != 0) {
        if (0x7fffffffffffffff < dwBytes) {
            fcn.1801f91d0();
            pcVar1 = swi(3);
            iVar3 = (*pcVar1)();
            return iVar3;
        }
        if (dwBytes < 0x1000) {
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
            uVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        }
        else {
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)();
            iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
            if (iVar3 == 0) {
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)();
                pcVar1 = swi(3);
                iVar3 = (*pcVar1)();
                return iVar3;
            }
            uVar4 = iVar3 + 0x27U & 0xffffffffffffffe0;
            *(uVar4 - 8) = iVar3;
        }
        *arg1 = uVar4;
        *(arg1 + 8) = uVar4;
        *(arg1 + 0x10) = uVar4 + dwBytes;
        s = *arg1;
        sub.VCRUNTIME140.dll_memset(s,0,dwBytes);
        *(arg1 + 8) = s + dwBytes;
    }
    return arg1;
}

