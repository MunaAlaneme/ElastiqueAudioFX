
ulong method.CSfZPlane.5.virtual_248_56(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    uint uVar1;
    uint uVar2;
    uint uVar3;
    uint uVar4;
    uint in_register_0000000c;
    int64_t iVar5;
    ulong uVar6;
    
    iVar5 = CONCAT44(in_register_0000000c,lpCriticalSection);
    uVar6 = 0x80004005;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar5 + 0x20);
    if ((*arg2 != global.0x1802ca2c0) || (*(arg2 + 8) != global.0x1802ca2c8)) {
        uVar1 = *arg2;
        uVar2 = *(arg2 + 4);
        uVar3 = *(arg2 + 8);
        uVar4 = *(arg2 + 0xc);
        uVar6 = 0;
        *(iVar5 + 0x58) = 0;
        *(iVar5 + 0x48) = uVar1;
        *(iVar5 + 0x4c) = uVar2;
        *(iVar5 + 0x50) = uVar3;
        *(iVar5 + 0x54) = uVar4;
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar5 + 0x20);
    return uVar6;
}

