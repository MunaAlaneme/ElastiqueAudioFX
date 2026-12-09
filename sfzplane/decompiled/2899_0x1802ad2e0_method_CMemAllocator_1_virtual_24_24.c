
uint method.CMemAllocator.1.virtual_24_24(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uint uVar2;
    uint uVar3;
    uint in_register_0000000c;
    int64_t iVar4;
    int64_t iVar5;
    int iVar6;
    uchar auStack_38 [40];
    uint32_t uStack_10;
    
    iVar4 = CONCAT44(in_register_0000000c,lpCriticalSection);
    if (arg3 == 0) {
        return 0x80004003;
    }
    iVar5 = iVar4 + 8;
    uVar3 = 0;
    if (iVar4 == 0x18) {
        iVar5 = 0;
    }
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar5);
    *arg3 = 0;
    *(arg3 + 8) = 0;
    (*_sym.imp.KERNEL32.dll_GetSystemInfo)(auStack_38);
    iVar1 = *(arg2 + 8);
    if ((iVar1 == 0) || ((uStack_10 & iVar1 - 1U) != 0)) {
        uVar3 = 0x8004020e;
    }
    else if (*(iVar4 + 100) == 1) {
        uVar3 = 0x8004020f;
    }
    else if (*(iVar4 + 0x38) < *(iVar4 + 0x50)) {
        uVar3 = 0x80040210;
    }
    else {
        iVar6 = *(arg2 + 4) + *(arg2 + 0xc);
        if (iVar6 % iVar1 != 0) {
            iVar6 = iVar6 + (iVar1 - iVar6 % iVar1);
        }
        iVar6 = iVar6 - *(arg2 + 0xc);
        *(iVar4 + 0x54) = iVar6;
        *(arg3 + 4) = iVar6;
        uVar2 = *arg2;
        *(iVar4 + 0x4c) = uVar2;
        *arg3 = uVar2;
        uVar2 = *(arg2 + 8);
        *(iVar4 + 0x58) = uVar2;
        *(arg3 + 8) = uVar2;
        uVar2 = *(arg2 + 0xc);
        *(iVar4 + 0x5c) = uVar2;
        *(arg3 + 0xc) = uVar2;
        *(iVar4 + 0x60) = 1;
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar5);
    return uVar3;
}

