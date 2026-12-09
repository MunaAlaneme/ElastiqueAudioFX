
ulong fcn.180297540(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    ulong *puVar2;
    uint8_t uVar3;
    int iVar4;
    int iVar5;
    uint8_t uVar6;
    ulong uVar7;
    
    uVar7 = 0xfffffffffffffffe;
    iVar5 = 0;
    *arg1 = 0;
    if (arg2 < 1) {
        uVar7 = 0x4c4b43;
    }
    else {
        puVar2 = fcn.1802961a0(0x38);
        if (puVar2 == NULL) {
            puVar2 = NULL;
        }
        else {
            *puVar2 = vtable.CzplfCcf_If.0;
            puVar2[4] = 0;
            puVar2[2] = 0;
            puVar2[3] = 0;
            *(puVar2 + 5) = arg3;
            uVar6 = 0;
            iVar1 = arg2 * 2;
            iVar4 = iVar1;
            while (iVar4 != 0) {
                uVar6 = uVar6 + 1;
                iVar4 = iVar1 >> (uVar6 & 0x1f);
            }
            uVar3 = uVar6 - 1;
            if (iVar1 % (1 << (uVar6 - 1 & 0x1f)) != 0) {
                uVar3 = uVar6;
            }
            *(puVar2 + 1) = 1 << (uVar3 & 0x1f);
        }
        (*global.0x18033d4c8)(puVar2 + 4,*(puVar2 + 1),1,0,uVar7);
        for (; iVar5 < 2; iVar5 = iVar5 + 1) {
            uVar7 = (*global.0x18033d3a8)(*(puVar2 + 1));
            puVar2[iVar5 + 2] = uVar7;
        }
        *arg1 = puVar2;
        uVar7 = 0;
    }
    return uVar7;
}

