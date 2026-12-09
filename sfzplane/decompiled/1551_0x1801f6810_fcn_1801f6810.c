
void fcn.1801f6810(int64_t arg1,int64_t arg2,ulong noname_2,int64_t arg3)

{
    int64_t *piVar1;
    float8 fVar2;
    double dVar3;
    double dVar4;
    int iVar5;
    uint32_t uVar6;
    int iVar7;
    uint uVar8;
    float8 fVar9;
    float8 fVar10;
    uint uVar11;
    float8 in_XMM2_Qa;
    float8 fVar12;
    char in_stack_00000028;
    
    uVar6 = arg2;
    if (global.0x18032f234 == 0) {
        fVar9 = sub.api_ms_win_crt_math_l1_1_0.dll_pow(global.0x1802cac80,(uVar6 * 100 + in_XMM2_Qa) / *0x1802cb040);
        dVar3 = global.0x1802cac88;
        fVar10 = *(arg1 + 0xa8);
        fVar12 = fVar10 * fVar9;
        if (global.0x1802caca8 < fVar12) {
            fVar9 = global.0x1802caca8 / fVar10;
        }
        fVar2 = fVar10 * fVar9;
        iVar7 = 0;
        if (fVar12 <= global.0x1802caca8) {
            iVar7 = arg3;
        }
        if (fVar2 < global.0x1802cac88) {
            fVar9 = global.0x1802cac88 / fVar10;
        }
        fVar10 = fcn.1801f6f40(arg1,fVar9);
        dVar4 = global.0x1802caca0;
        uVar8 = SUB84(fVar10,0);
        uVar11 = fVar10 >> 0x20;
        iVar5 = 0;
        if (dVar3 <= fVar2) {
            iVar5 = iVar7;
        }
        if (fVar10 < global.0x1802cacb8) {
            uVar8 = SUB84(global.0x1802cacb8,0);
            uVar11 = global.0x1802cacb8 >> 0x20;
            iVar5 = 0;
        }
        fVar10 = CONCAT44(uVar11,uVar8);
        if (global.0x1802cac98 <= CONCAT44(uVar11,uVar8) && CONCAT44(uVar11,uVar8) != global.0x1802cac98) {
            uVar8 = SUB84(global.0x1802cac98,0);
            uVar11 = global.0x1802cac98 >> 0x20;
        }
        iVar7 = 0;
        if (fVar10 <= global.0x1802cac98) {
            iVar7 = iVar5;
        }
        if (iVar7 == 0) {
            fVar10 = CONCAT44(uVar11,uVar8) * global.0x1802caca0;
            uVar6 = fcn.180212310(fVar10 / global.0x1802caca0);
            in_XMM2_Qa = fVar10 - uVar6 * 100;
        }
        if ((in_stack_00000028 == '\0') || (*(arg1 + 0x78) == 0)) {
            *(arg1 + 0xb0) = in_XMM2_Qa / dVar4 + uVar6;
        }
        else {
            global.0x18032f234 = 1;
            (**(**(arg1 + 0x78) + 0x68))(*(arg1 + 0x78),CONCAT44(uVar11,uVar8));
            arg2 = arg1 + 0xb0;
            (**(**(arg1 + 0x78) + 0x60))();
            global.0x18032f234 = 0;
            if (CONCAT44(uVar11,uVar8) != *(arg1 + 0xb0)) {
                fVar10 = *(arg1 + 0xb0) * dVar4;
                uVar6 = fcn.180212310(fVar10 / dVar4);
                iVar7 = 0;
                in_XMM2_Qa = fVar10 - uVar6 * 100;
            }
        }
        *(arg1 + 0xf8) = in_XMM2_Qa;
        *(arg1 + 0xf4) = uVar6;
        if ((*(arg1 + 0x158) != NULL) && (iVar7 != 0x7f8)) {
            arg2 = uVar6;
            (**(**(arg1 + 0x158) + 0x100))();
        }
        piVar1 = *(arg1 + 0x168);
        if ((piVar1 != NULL) && (iVar7 != 0x7fc)) {
            (**(*piVar1 + 0x108))(piVar1,*(arg1 + 0xf8));
        }
        if ((*(arg1 + 0x150) != 0) && (iVar7 != 0x7fa)) {
            arg2 = *(arg1 + 0xf4);
            fcn.180217a40(*(arg1 + 0x150),arg2);
        }
        if ((*(arg1 + 0x160) != 0) && (iVar7 != 0x7fd)) {
            fcn.180217970(*(arg1 + 0x160));
        }
        if ((*(arg1 + 0x170) != 0) && (iVar7 != 0x7ff)) {
            fcn.180220e00(*(arg1 + 0x170),arg2,1);
        }
    }
    return;
}

