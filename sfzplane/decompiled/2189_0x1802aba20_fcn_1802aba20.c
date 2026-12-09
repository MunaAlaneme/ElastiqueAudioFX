
void fcn.1802aba20(int64_t arg1,int64_t arg2)

{
    ulong *puVar1;
    int64_t *piVar2;
    int iVar3;
    int64_t iVar4;
    uchar auStack_78 [32];
    ulong uStack_58;
    int64_t iStack_50;
    uint uStack_48;
    int64_t *piStack_38;
    uint uStack_30;
    ulong uStack_2c;
    uint uStack_24;
    uint64_t uStack_20;
    
    uStack_20 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    puVar1 = *(arg1 + 0x30);
    if (puVar1 != NULL) {
        piStack_38 = NULL;
        (***puVar1)(puVar1,0x1802e1a58,&piStack_38);
        if ((piStack_38 == NULL) || (iVar3 = (**(*piStack_38 + 0x18))(piStack_38,arg2), iVar3 != 0)) {
            piVar2 = *(arg1 + 0x140);
            if ((piVar2 != NULL) && (*(arg1 + 0x138) != 0)) {
                iVar4 = arg1 + 0x18;
                uStack_48 = 2;
                if (arg1 == 0) {
                    iVar4 = 0;
                }
                uStack_58 = 0;
                iStack_50 = *(arg1 + 0x138);
                (**(*piVar2 + 0x18))(piVar2,iVar4,0,arg2);
            }
        }
        else {
            iVar4 = arg1 + 0x18;
            if (arg1 == 0) {
                iVar4 = 0;
            }
            iVar3 = (**(**(arg1 + 0x30) + 0x20))(*(arg1 + 0x30),iVar4,arg2);
            if (((-1 < iVar3) && (iVar3 = (**(*arg1 + 0x48))(arg1,arg2), -1 < iVar3)) &&
               (piVar2 = *(arg1 + 0xe0), piVar2 != NULL)) {
                uStack_2c = 0;
                uStack_24 = 0;
                uStack_30 = 0;
                (**(*piVar2 + 0x28))(piVar2,&uStack_30);
                iVar3 = uStack_2c._4_4_;
                if (uStack_2c._4_4_ == 0) {
                    iVar3 = 1;
                }
                uStack_2c = CONCAT44(iVar3,uStack_2c);
                iVar3 = (**(**(arg1 + 0xd8) + 0x30))();
                if (((-1 < iVar3) && (iVar3 = (**(*arg1 + 0x78))(arg1,*(arg1 + 0xd8),&uStack_30), -1 < iVar3)) &&
                   (iVar3 = (**(**(arg1 + 0xd8) + 0x28))(), -1 < iVar3)) {
                    (**(**(arg1 + 0xe0) + 0x20))(*(arg1 + 0xe0),*(arg1 + 0xd8),*(arg1 + 0x148));
                }
            }
        }
        if (piStack_38 != NULL) {
            (**(*piStack_38 + 0x10))();
        }
    }
    fcn.1802a2a80(uStack_20 ^ auStack_78);
    return;
}

