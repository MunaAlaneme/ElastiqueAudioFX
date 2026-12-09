
ulong fcn.18028e8e0(int64_t arg1,int64_t arg2)

{
    ulong *puVar1;
    ulong uVar2;
    uint8_t uVar3;
    int iVar4;
    int iVar5;
    uint8_t uVar6;
    
    *arg1 = 0;
    puVar1 = fcn.1802961a0(0x20);
    if (puVar1 == NULL) {
        puVar1 = NULL;
    }
    else {
        uVar6 = 0;
        iVar5 = arg2;
        iVar4 = iVar5;
        while (iVar4 != 0) {
            uVar6 = uVar6 + 1;
            iVar4 = iVar5 >> (uVar6 & 0x1f);
        }
        uVar3 = uVar6 - 1;
        if (((iVar5 >> 0x1f) << 0x20 | arg2 & 0xffffffffU) % (1 << (uVar6 - 1 & 0x1f)) != 0) {
            uVar3 = uVar6;
        }
        iVar4 = 1 << (uVar3 & 0x1f);
        *(puVar1 + 0xc) = iVar4;
        *(puVar1 + 2) = iVar4 + -1;
        *puVar1 = 0;
        *(puVar1 + 1) = 0;
        puVar1[3] = 0;
    }
    *arg1 = puVar1;
    uVar2 = fcn.1802961a0(*(puVar1 + 0xc) * 4);
    puVar1[3] = uVar2;
    puVar1 = *arg1;
    *puVar1 = 0;
    *(puVar1 + 1) = 0;
    if (puVar1[3] != NULL) {
        sub.VCRUNTIME140.dll_memset(puVar1[3],0,*(puVar1 + 0xc) << 2);
    }
    return 0;
}

