
void fcn.1801f6540(int64_t arg1,float8 *noname_1,int64_t arg2,int64_t arg3)

{
    int64_t *piVar1;
    double dVar2;
    int iVar3;
    int64_t iVar4;
    int iVar5;
    float8 fVar6;
    float fVar7;
    float8 in_XMM1_Qa;
    float8 fVar8;
    float8 fVar9;
    
    fVar6 = *(arg1 + 0xb0);
    if (fVar6 == 0.0) {
        fVar6 = fcn.1801f6f40(fVar6,global.0x1802cb000);
    }
    fVar6 = sub.api_ms_win_crt_math_l1_1_0.dll_pow(global.0x1802cac80,fVar6 / global.0x1802cac90);
    fVar8 = fVar6 * in_XMM1_Qa;
    if (global.0x1802caca8 < fVar8) {
        in_XMM1_Qa = global.0x1802caca8 / fVar6;
    }
    fVar9 = fVar6 * in_XMM1_Qa;
    iVar3 = 0;
    if (fVar8 <= global.0x1802caca8) {
        iVar3 = arg2;
    }
    if (fVar9 < global.0x1802cac88) {
        in_XMM1_Qa = global.0x1802cac88 / fVar6;
    }
    iVar5 = 0;
    if (global.0x1802cac88 <= fVar9) {
        iVar5 = iVar3;
    }
    if ((arg3 == '\0') || (piVar1 = *(arg1 + 0x78), piVar1 == NULL)) {
        *(arg1 + 0xa8) = in_XMM1_Qa;
    }
    else {
        (**(*piVar1 + 0x40))(piVar1,in_XMM1_Qa);
        noname_1 = arg1 + 0xa8;
        (**(**(arg1 + 0x78) + 0x38))();
        fVar6 = *(arg1 + 0xa8);
        fVar7 = in_XMM1_Qa;
        in_XMM1_Qa = fVar6;
        if (fVar7 != fVar6) {
            iVar5 = 0;
        }
    }
    piVar1 = *(arg1 + 0x148);
    if ((piVar1 != NULL) && (iVar5 != 0x7f4)) {
        (**(*piVar1 + 0x108))(piVar1,in_XMM1_Qa);
    }
    dVar2 = global.0x1802caca0;
    if ((*(arg1 + 0x140) != 0) && (iVar5 != 0x7f6)) {
        fcn.180217970(*(arg1 + 0x140));
    }
    if ((*(arg1 + 0x170) != 0) && (iVar5 != 0x7ff)) {
        fcn.180220d80(*(arg1 + 0x170),noname_1,1);
    }
    if ((*(arg1 + 0x128) != 0) && (iVar5 != 0x7f1)) {
        fVar6 = *(arg1 + 0xc0);
        if (*(arg1 + 0xc0) < 0) {
            fVar6 = fVar6 + global.0x1802cb060;
        }
        iVar4 = 0;
        fVar6 = fVar6 * (*(arg1 + 0xa8) / dVar2) + global.0x1802cac78;
        if ((global.0x1802cb058 <= fVar6) && (fVar6 = fVar6 - global.0x1802cb058, fVar6 < global.0x1802cb058)) {
            iVar4 = -0x8000000000000000;
        }
        *(arg1 + 200) = fVar6 + iVar4;
        fcn.180217b00(*(arg1 + 0x128),fVar6 + iVar4);
    }
    if ((*(arg1 + 0x138) != 0) && (iVar5 != 0x7f3)) {
        fVar6 = *(arg1 + 0xa8);
        fVar8 = *(arg1 + 0xd0);
        if (fVar6 != 0.0) {
            fVar8 = fVar8 / (fVar6 / dVar2);
        }
        *(arg1 + 0xd8) = fVar8;
        fcn.180217970(*(arg1 + 0x138));
    }
    return;
}

