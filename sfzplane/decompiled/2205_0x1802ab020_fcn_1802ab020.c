
uint64_t fcn.1802ab020(int64_t arg1,int64_t arg2)

{
    int64_t *piVar1;
    ulong *puVar2;
    uint32_t uVar3;
    uint64_t uVar4;
    int64_t iVar5;
    int64_t *piStackX_8;
    uint uStack_28;
    uint uStack_24;
    uint uStack_20;
    uint uStack_1c;
    ulong uStack_18;
    
    piVar1 = *(arg1 + 0x58);
    if (piVar1 != NULL) {
        uStack_28 = *arg2;
        uStack_24 = *(arg2 + 4);
        uStack_20 = *(arg2 + 8);
        uStack_1c = *(arg2 + 0xc);
        uStack_18 = *(arg2 + 0x10);
        iVar5 = *(arg1 + 0x50) + 0x18;
        if (*(arg1 + 0x50) == 0) {
            iVar5 = 0;
        }
        uVar4 = (**(*piVar1 + 0x18))(piVar1,iVar5,&uStack_28);
        return uVar4;
    }
    puVar2 = *(arg1 + 0x30);
    uVar4 = 0x80040216;
    if (puVar2 != NULL) {
        (***puVar2)(puVar2,&global.0x1802e14f8,&piStackX_8);
        if (piStackX_8 != NULL) {
            uStack_28 = *arg2;
            uStack_24 = *(arg2 + 4);
            uStack_20 = *(arg2 + 8);
            uStack_1c = *(arg2 + 0xc);
            uStack_18 = *(arg2 + 0x10);
            iVar5 = *(arg1 + 0x50) + 0x18;
            if (*(arg1 + 0x50) == 0) {
                iVar5 = 0;
            }
            uVar3 = (**(*piStackX_8 + 0x18))(piStackX_8,iVar5,&uStack_28);
            uVar4 = uVar3;
            (**(*piStackX_8 + 0x10))();
        }
    }
    return uVar4;
}

