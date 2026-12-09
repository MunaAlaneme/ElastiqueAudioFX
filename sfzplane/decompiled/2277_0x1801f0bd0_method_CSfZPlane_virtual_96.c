
void method.CSfZPlane.virtual_96(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int64_t *piVar2;
    int64_t *piStackX_8;
    uchar auStack_48 [24];
    ulong uStack_30;
    uint uStack_28;
    uint uStack_24;
    uint uStack_20;
    uint uStack_1c;
    uint64_t uStack_18;
    
    if (*(*(arg1 + 0xd8) + 0x30) != 0) {
        piVar2 = *(arg1 + 0xd8) + 0xd8;
        uStack_30 = 0x1801f0c08;
        iVar1 = (**(*piVar2 + 0x18))(piVar2,&piStackX_8);
        if (-1 < iVar1) {
            uStack_30 = 0x1801f0c1a;
            (**(*piStackX_8 + 0x20))(piStackX_8,arg3);
            uStack_30 = 0x1801f0c25;
            (**(*piStackX_8 + 0x10))();
        }
    }
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_48;
    *(arg3 + 4) = *(arg3 + 4) * 10;
    iVar1 = (**(*arg2 + 0x18))(arg2,arg3,&uStack_28);
    if (-1 < iVar1) {
        *arg3 = uStack_28;
        *(arg3 + 4) = uStack_24;
        *(arg3 + 8) = uStack_20;
        *(arg3 + 0xc) = uStack_1c;
    }
    fcn.1802a2a80(uStack_18 ^ auStack_48);
    return;
}

