
uint sym.sfzplane_x64.dll_iff_WriteChunk(int64_t arg1,int64_t arg2)

{
    uchar uVar1;
    uchar uVar2;
    uint uVar3;
    uint *puVar4;
    uint *puVar5;
    int aiStackX_10 [2];
    uint uStackX_18;
    uint uStackX_1c;
    uint auStackX_20 [2];
    
    uStackX_18 = *arg2;
    uStackX_1c = *(arg2 + 4);
    puVar4 = &uStackX_18;
    do {
        uVar1 = *(puVar4 + 3);
        puVar5 = puVar4 + 1;
        uVar2 = *(puVar4 + 2);
        *(puVar4 + 3) = *puVar4;
        *(puVar4 + 2) = *(puVar4 + 1);
        *puVar4 = uVar1;
        *(puVar4 + 1) = uVar2;
        puVar4 = puVar5;
    } while (puVar5 < auStackX_20);
    (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&uStackX_18,8,aiStackX_10,0);
    uVar3 = 0;
    if (aiStackX_10[0] != 8) {
        uVar3 = 0x8004e009;
    }
    return uVar3;
}

