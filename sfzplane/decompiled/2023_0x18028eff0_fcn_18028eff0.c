
uint fcn.18028eff0(int64_t arg1)

{
    float fVar1;
    ulong *puVar2;
    uint uVar3;
    float in_XMM1_Da;
    
    puVar2 = fcn.1802961a0(0x18);
    fVar1 = global.0x1802cb740;
    if (puVar2 == NULL) {
        puVar2 = NULL;
    }
    else {
        *puVar2 = vtable.CSimpleFIRFilter.0;
        *(puVar2 + 1) = 0;
        *(puVar2 + 0xc) = in_XMM1_Da;
        *(puVar2 + 2) =
             fVar1 - CONCAT44(in_XMM1_Da >> 0x20 & global.0x1802cb770._4_4_,
                              SUB84(in_XMM1_Da,0) & global.0x1802cb770._0_4_);
    }
    *arg1 = puVar2;
    uVar3 = 0;
    if (puVar2 == NULL) {
        uVar3 = 0xf4241;
    }
    return uVar3;
}

