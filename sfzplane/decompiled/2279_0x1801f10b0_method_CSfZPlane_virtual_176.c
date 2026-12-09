
int method.CSfZPlane.virtual_176(int64_t arg1,int32_t arg_40h)

{
    uint16_t uVar1;
    int64_t *piVar2;
    int iVar3;
    uint32_t uVar4;
    int iVar5;
    int64_t *piStackX_10;
    uint64_t uStackX_18;
    uint64_t in_stack_ffffffffffffffc8;
    uint64_t uVar6;
    
    piVar2 = *(arg1 + 0xe0);
    if (piVar2 == NULL) {
        return 0;
    }
    uVar6 = in_stack_ffffffffffffffc8 & 0xffffffff00000000;
    iVar3 = (**(*piVar2 + 0x80))(piVar2,&piStackX_10,0,0,uVar6);
    while( true ) {
        if (iVar3 < 0) {
            return iVar3;
        }
        uVar4 = (**(*piStackX_10 + 0x20))();
        (**(*piStackX_10 + 0x18))();
        uVar1 = *(arg1 + 0x2e2);
        if (*(arg1 + 0x2c4) == 3) {
            uVar6 = uStackX_18;
            if (*(arg1 + 0x2d2) == 0x40) {
                iVar3 = fcn.1801f85f0();
            }
            else {
                iVar3 = fcn.1801f8450(arg1 + 0xe8,2,0,0);
            }
        }
        if (iVar3 == 1) break;
        if (iVar3 < 0) {
            (**(*piStackX_10 + 0x10))();
        }
        else {
            (**(*piStackX_10 + 0x60))();
            iVar3 = (**(**(arg1 + 0xe0) + 0x88))(*(arg1 + 0xe0),piStackX_10);
            (**(*piStackX_10 + 0x10))();
            if (iVar3 < 0) goto code_r0x0001801f1249;
        }
        uVar6 = uVar6 & 0xffffffff00000000;
        iVar3 = (**(**(arg1 + 0xe0) + 0x80))(*(arg1 + 0xe0),&piStackX_10,0,0,uVar6);
    }
    iVar3 = 0;
    if (*(arg1 + 0x2e2) * (uVar4 / uVar1) != 0) {
        (**(*piStackX_10 + 0x60))();
        iVar3 = (**(**(arg1 + 0xe0) + 0x88))(*(arg1 + 0xe0),piStackX_10);
    }
    (**(*piStackX_10 + 0x10))();
code_r0x0001801f1249:
    iVar5 = (**(**(arg1 + 0xe0) + 0x98))();
    if (iVar3 < 0) {
        return iVar3;
    }
    return iVar5;
}

