
void fcn.1801f6ae0(int64_t arg1,float8 *noname_1,int64_t arg2,int64_t arg3)

{
    float8 fVar1;
    int64_t *piVar2;
    int iVar3;
    int iVar4;
    float fVar5;
    float8 in_XMM1_Qa;
    float8 fVar6;
    
    fVar1 = in_XMM1_Qa;
    if (global.0x1802caca0 < in_XMM1_Qa) {
        fVar1 = global.0x1802caca0;
    }
    iVar3 = 0;
    if (in_XMM1_Qa <= global.0x1802caca0) {
        iVar3 = arg2;
    }
    fVar6 = fVar1;
    if (fVar1 < 0.0) {
        fVar6 = 0.0;
    }
    iVar4 = 0;
    if (0.0 <= fVar1) {
        iVar4 = iVar3;
    }
    if ((arg3 == '\0') || (piVar2 = *(arg1 + 0x78), piVar2 == NULL)) {
        *(arg1 + 0xb8) = fVar6;
    }
    else {
        (**(*piVar2 + 0xb8))(piVar2,fVar6);
        noname_1 = arg1 + 0xb8;
        (**(**(arg1 + 0x78) + 0xb0))();
        fVar1 = *(arg1 + 0xb8);
        fVar5 = fVar6;
        fVar6 = fVar1;
        if (fVar5 != fVar1) {
            iVar4 = 0;
        }
    }
    piVar2 = *(arg1 + 400);
    if ((piVar2 != NULL) && (iVar4 != 0x811)) {
        (**(*piVar2 + 0x108))(piVar2,fVar6);
    }
    if ((*(arg1 + 0x198) != 0) && (iVar4 != 0x812)) {
        fcn.180217970(*(arg1 + 0x198));
    }
    if ((*(arg1 + 0x170) != 0) && (iVar4 != 0x7ff)) {
        fcn.180220e80(*(arg1 + 0x170),noname_1,1);
        fcn.180217970(*(arg1 + 0x198));
    }
    return;
}

