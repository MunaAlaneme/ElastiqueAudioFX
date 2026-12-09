
ushort * sym.sfzplane_x64.dll_SfGetTempStringBuffer(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    ushort *puVar1;
    uint32_t uVar2;
    uint in_register_0000000c;
    int64_t iVar3;
    
    iVar3 = CONCAT44(in_register_0000000c,lpCriticalSection);
    if (*(iVar3 + 0x250) == 0) {
        return NULL;
    }
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar3 + 0x218);
    uVar2 = *(iVar3 + 0x248);
    if (*(iVar3 + 0x240) - *(iVar3 + 0x244) < uVar2) {
        *(iVar3 + 0x248) = 0;
        uVar2 = 0;
    }
    puVar1 = *(iVar3 + 0x250) + uVar2 * 2;
    if (arg2 == 0) {
        *puVar1 = 0;
        uVar2 = *(iVar3 + 0x248);
    }
    *(iVar3 + 0x248) = arg2 + 2 + uVar2 & 0xfffffffe;
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar3 + 0x218);
    return puVar1;
}

