
uint64_t method.CTransformInputPin.virtual_216_64(int64_t arg1)

{
    int64_t *piVar1;
    int iVar2;
    int iVar3;
    int64_t iVar4;
    uint64_t uVar5;
    int iVar6;
    int iVar7;
    int aiStackX_8 [2];
    int64_t *piStackX_10;
    int64_t *piStackX_18;
    
    iVar2 = (**(**(arg1 + -0x88) + 0x30))();
    iVar7 = 0;
    iVar6 = 0;
    if (0 < iVar2) {
        do {
            iVar4 = (**(**(arg1 + -0x88) + 0x38))(*(arg1 + -0x88),iVar6);
            piVar1 = iVar4 + 0x18;
            uVar5 = (**(*(iVar4 + 0x18) + 0x48))(piVar1,aiStackX_8);
            if (uVar5 < 0) {
                return uVar5;
            }
            if ((aiStackX_8[0] == 1) && (iVar3 = (**(*piVar1 + 0x30))(piVar1,&piStackX_10), -1 < iVar3)) {
                iVar7 = iVar7 + 1;
                iVar3 = (***piStackX_10)(piStackX_10,&global.0x1802e1478,&piStackX_18);
                (**(*piStackX_10 + 0x10))();
                if (iVar3 < 0) {
                    return 0;
                }
                iVar3 = (**(*piStackX_18 + 0x40))();
                (**(*piStackX_18 + 0x10))();
                if (iVar3 != 1) {
                    return 0;
                }
            }
            iVar6 = iVar6 + 1;
        } while (iVar6 < iVar2);
    }
    return iVar7 != 0;
}

