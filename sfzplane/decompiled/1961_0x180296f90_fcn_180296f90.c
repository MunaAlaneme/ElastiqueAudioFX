
ulong fcn.180296f90(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t *puVar1;
    ulong uVar2;
    void *s;
    int iVar3;
    int iVar4;
    int64_t iVar5;
    char in_stack_00000028;
    
    iVar3 = arg2;
    iVar4 = arg3;
    if ((iVar3 == *(arg1 + 8)) && (iVar4 == *(arg1 + 0xc))) {
        *(arg1 + 8) = iVar3;
        *(arg1 + 0xc) = iVar4;
    }
    else {
        fcn.180296610(arg1);
        *(arg1 + 8) = iVar3;
        *(arg1 + 0xc) = iVar4;
        uVar2 = fcn.1802961a0(iVar4 * 4);
        *(arg1 + 0x28) = uVar2;
        uVar2 = fcn.1802961a0(*(arg1 + 8) * 8);
        *(arg1 + 0x18) = uVar2;
        s = fcn.1802961a0(*(arg1 + 8) * 8);
        *(arg1 + 0x20) = s;
        sub.VCRUNTIME140.dll_memset(s,0,*(arg1 + 8) << 3);
        iVar3 = *(arg1 + 8);
        iVar4 = 0;
        if (0 < iVar3) {
            do {
                fcn.180296550(*(arg1 + 0x20) + iVar4 * 8,*(arg1 + 0xc));
                iVar3 = *(arg1 + 8);
                iVar4 = iVar4 + 1;
            } while (iVar4 < iVar3);
        }
    }
    iVar4 = 0;
    if (0 < iVar3) {
        iVar5 = 0;
        do {
            puVar1 = *(iVar5 + *(arg1 + 0x20));
            if (in_stack_00000028 != '\0') {
                puVar1[2] = 0;
                if (*(puVar1 + 6) != NULL) {
                    sub.VCRUNTIME140.dll_memset(*(puVar1 + 6),0,puVar1[3] << 2);
                }
            }
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + 8;
            *puVar1 = puVar1[4] & puVar1[3];
            puVar1[1] = puVar1[3] + arg4 & puVar1[4];
        } while (iVar4 < *(arg1 + 8));
    }
    return 1;
}

