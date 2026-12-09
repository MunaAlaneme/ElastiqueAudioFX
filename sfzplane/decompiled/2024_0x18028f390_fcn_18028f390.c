
uint fcn.18028f390(int64_t arg1)

{
    ulong *puVar1;
    uint uVar2;
    float fVar3;
    uint32_t in_XMM1_Da;
    float fVar4;
    
    puVar1 = fcn.1802961a0(0x18);
    if (puVar1 == NULL) {
        puVar1 = NULL;
    }
    else {
        fVar4 = in_XMM1_Da ^ global.0x1802ccc40;
        fVar3 = global.0x1802cb740 - fVar4;
        *puVar1 = vtable.CSimpleIIRFilter.0;
        *(puVar1 + 0xc) = fVar4;
        *(puVar1 + 1) = 0;
        *(puVar1 + 2) = fVar3;
    }
    *arg1 = puVar1;
    uVar2 = 0;
    if (puVar1 == NULL) {
        uVar2 = 0xf4241;
    }
    return uVar2;
}

