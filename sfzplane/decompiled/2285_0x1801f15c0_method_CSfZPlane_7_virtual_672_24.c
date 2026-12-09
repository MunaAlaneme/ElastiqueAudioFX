
ulong method.CSfZPlane.7.virtual_672_24(ulong noname_0,int64_t arg1)

{
    ulong uVar1;
    ulong *puVar2;
    
    *arg1 = 1;
    puVar2 = (*_sym.imp.ole32.dll_CoTaskMemAlloc)(0x10);
    *(arg1 + 8) = puVar2;
    uVar1 = *0x1802ca308;
    if (puVar2 == NULL) {
        return 0x8007000e;
    }
    *puVar2 = *0x1802ca300;
    puVar2[1] = uVar1;
    return 0;
}

