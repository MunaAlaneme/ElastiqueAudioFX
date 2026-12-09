
ulong fcn.180281d10(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t *piVar1;
    int64_t iVar2;
    uint64_t arg2_00;
    uint32_t uVar3;
    uint32_t uVar4;
    bool bVar5;
    bool bVar6;
    uint32_t auStackX_18 [2];
    
    arg2_00 = 0;
    uVar4 = arg3;
    uVar3 = 0;
    if (uVar4 != 0) {
        do {
            bVar6 = true;
            auStackX_18[0] = uVar3;
            (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x28);
            iVar2 = auStackX_18[0] * 0xb8 + *(arg1 + 0x20);
            bVar5 = *(iVar2 + 0xa0) == 0;
            if (bVar5) {
                bVar6 = *(iVar2 + 0xb0) == 0;
                *(iVar2 + 0xa0) = 1;
            }
            (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x28);
            piVar1 = *(arg1 + 0xa8);
            if (((piVar1 != NULL) && (bVar5)) && (bVar6)) {
                (**(*piVar1 + 0x18))(piVar1,auStackX_18,1);
            }
            uVar3 = uVar3 + 1;
        } while (uVar3 < uVar4);
    }
    uVar3 = 0;
    if (uVar4 != 0) {
        iVar2 = 0;
        do {
            fcn.180281e40(arg1,*(iVar2 + 0xb4 + *(arg1 + 0x98)) + arg2,uVar3);
            uVar3 = uVar3 + 1;
            iVar2 = iVar2 + 0xd0;
        } while (uVar3 < uVar4);
    }
    if (uVar4 != 0) {
        do {
            fcn.1802823b0(arg1,arg2_00);
            uVar3 = arg2_00 + 1;
            arg2_00 = uVar3;
        } while (uVar3 < uVar4);
    }
    return 0;
}

