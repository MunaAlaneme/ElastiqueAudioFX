
uint method.CSfZPlane.3.virtual_232_48(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uint32_t uVar2;
    uint in_register_0000000c;
    int64_t iVar3;
    uint32_t uVar4;
    uint uVar5;
    uint32_t uVar6;
    int64_t *piVar7;
    
    iVar3 = CONCAT44(in_register_0000000c,lpCriticalSection);
    iVar1 = arg3;
    uVar4 = 2;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar3 + 0xb8);
    piVar7 = iVar3 + 0x150;
    uVar6 = 0;
    do {
        if (arg2 == *piVar7) {
            uVar4 = uVar6;
            break;
        }
        uVar2 = uVar6;
        if (*piVar7 != 0) {
            uVar2 = uVar4;
        }
        uVar4 = uVar2;
        uVar6 = uVar6 + 1;
        piVar7 = piVar7 + 2;
    } while (uVar6 < 2);
    if (uVar4 < 2) {
        uVar5 = 0;
        if (iVar1 == 0) {
            arg2 = 0;
        }
        *(iVar3 + 0x158 + uVar4 * 0x10) = iVar1;
        *(iVar3 + (uVar4 + 0x15) * 0x10) = arg2;
    }
    else {
        uVar5 = 0x8007000e;
        if (iVar1 == 0) {
            uVar5 = 0;
        }
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar3 + 0xb8);
    return uVar5;
}

