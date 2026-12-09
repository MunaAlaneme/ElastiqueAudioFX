
//WARNING: Variable defined which should be unmapped: var_18h

ulong method.CSfZPlanePropPage.virtual_168(int64_t arg1,uint64_t arg2)

{
    double dVar1;
    int iVar2;
    ulong uVar3;
    int64_t iVar4;
    int64_t *piVar5;
    int iVar6;
    float8 fVar7;
    uint32_t auStackX_8 [2];
    int64_t var_18h;
    uint32_t auStackX_18 [2];
    int64_t var_28h;
    int64_t var_30h;
    uint32_t auStack_58 [2];
    int64_t var_48h;
    int64_t var_bp_40h;
    int64_t var_38h;
    
    piVar5 = *(arg1 + 0x78);
    if ((piVar5 == NULL) || (*(arg1 + 0x28) == 0)) {
        return 0;
    }
    iVar6 = 0;
    if (arg2 != 0x7fbc) {
        iVar6 = arg2;
    }
    if ((iVar6 == 0) || (iVar6 == 0x804)) {
        (**(*piVar5 + 0xd8))(piVar5,auStackX_18);
        fcn.1801f6c60(arg1,auStackX_18[0],0,0);
    }
    if ((iVar6 == 0) || (iVar6 == 0x811)) {
        piVar5 = &var_48h;
        (**(**(arg1 + 0x78) + 0xb0))();
        fcn.1801f6ae0(arg1,piVar5,0,0);
    }
    if ((iVar6 == 0) || (iVar6 == 0x7f4)) {
        (**(**(arg1 + 0x78) + 0x1f0))(*(arg1 + 0x78),auStackX_8);
        if (50000 < auStackX_8[0]) {
            (**(**(arg1 + 0x78) + 0x1c8))(*(arg1 + 0x78),auStackX_8);
            (**(**(arg1 + 0x78) + 0x1f8))(*(arg1 + 0x78),auStackX_8[0]);
        }
        fcn.1801f63e0(arg1,auStackX_8[0] / 100,0,0);
    }
    if ((iVar6 == 0) || (iVar6 == 0x7f4)) {
        piVar5 = &var_48h;
        (**(**(arg1 + 0x78) + 0x38))();
        fcn.1801f6540(arg1,piVar5,0,0);
    }
    if ((iVar6 == 0) || (iVar6 == 0x7f8)) {
        piVar5 = &var_48h;
        (**(**(arg1 + 0x78) + 0x60))();
        fcn.1801f6790(arg1,piVar5,0,0);
        fcn.1801f6ae0(arg1,piVar5,0,0);
    }
    if ((iVar6 == 0) || (iVar6 == 0x7f0)) {
        (**(**(arg1 + 0x78) + 0x1a0))(*(arg1 + 0x78),&var_bp_40h);
        (**(**(arg1 + 0x78) + 0x218))(*(arg1 + 0x78),auStack_58);
        dVar1 = global.0x1802cb058;
        if (auStack_58[0] == 0) {
            auStack_58[0] = 0xac44;
        }
        if (var_bp_40h == 0.0) {
            var_bp_40h = auStack_58[0];
        }
        iVar4 = 0;
        fVar7 = (var_bp_40h * global.0x1802caca8) / auStack_58[0] + global.0x1802cac78;
        if ((global.0x1802cb058 <= fVar7) && (fVar7 = fVar7 - global.0x1802cb058, fVar7 < global.0x1802cb058)) {
            iVar4 = -0x8000000000000000;
        }
        iVar4 = fVar7 + iVar4;
        *(arg1 + 0xc0) = iVar4;
        if (*(arg1 + 0x120) != 0) {
            fcn.180217b00(*(arg1 + 0x120),iVar4);
            iVar4 = *(arg1 + 0xc0);
        }
        fVar7 = iVar4;
        if (iVar4 < 0) {
            fVar7 = fVar7 + global.0x1802cb060;
        }
        iVar4 = 0;
        fVar7 = (*(arg1 + 0xa8) / global.0x1802caca0) * fVar7 + global.0x1802cac78;
        if ((dVar1 <= fVar7) && (fVar7 = fVar7 - dVar1, fVar7 < dVar1)) {
            iVar4 = -0x8000000000000000;
        }
        *(arg1 + 200) = fVar7 + iVar4;
        if (*(arg1 + 0x128) != 0) {
            fcn.180217b00(*(arg1 + 0x128),fVar7 + iVar4);
        }
    }
    if ((iVar6 == 0) || (iVar6 == 0x7f2)) {
        (**(**(arg1 + 0x78) + 0x1f0))(*(arg1 + 0x78),auStackX_8);
        if (50000 < auStackX_8[0]) {
            (**(**(arg1 + 0x78) + 0x1c8))(*(arg1 + 0x78),auStackX_8);
            (**(**(arg1 + 0x78) + 0x1f8))(*(arg1 + 0x78),auStackX_8[0]);
        }
        if (auStackX_8[0] == 0) {
            auStackX_8[0] = 12000;
        }
        *(arg1 + 0xd0) = auStackX_8[0] / global.0x1802caca0;
        fcn.180217970(*(arg1 + 0x130));
        fVar7 = *(arg1 + 0xd0);
        if (*(arg1 + 0xa8) != 0.0) {
            fVar7 = fVar7 / (*(arg1 + 0xa8) / global.0x1802caca0);
        }
        *(arg1 + 0xd8) = fVar7;
        if (*(arg1 + 0x138) != 0) {
            fcn.180217970(*(arg1 + 0x138));
        }
    }
    if ((iVar6 == 0) || (iVar6 == 0x826)) {
        (**(**(arg1 + 0x78) + 0x100))(*(arg1 + 0x78),&var_28h);
        *(arg1 + 0x104) = var_28h;
        fcn.180217c50(*(arg1 + 0x108),var_28h);
    }
    if (((iVar6 == 0) || (iVar6 == 0x807)) || (iVar6 == 0xa02c)) {
        (**(**(arg1 + 0x78) + 0x88))(*(arg1 + 0x78),auStackX_18);
        auStack_58[0] = auStackX_18[0];
        *(arg1 + 0x100) = auStackX_18[0];
        if (*(arg1 + 0x180) != NULL) {
            (**(**(arg1 + 0x180) + 0x100))();
        }
        iVar4 = *(arg1 + 0x188);
        if (iVar4 != 0) {
            iVar2 = 0xc - *(arg1 + 0x100);
            if (iVar2 != 2) {
                sub.api_ms_win_crt_math_l1_1_0.dll_pow(global.0x1802cac80,iVar2);
            }
            fcn.180217970(iVar4);
        }
    }
    if ((iVar6 == 0) || (iVar6 == 0xa02b)) {
        (**(**(arg1 + 0x78) + 0x128))(*(arg1 + 0x78),&var_28h);
        uVar3 = (*_sym.imp.USER32.dll_GetDlgItem)(*(arg1 + 0x28),2);
        (*_sym.imp.USER32.dll_SendMessageW)(uVar3,0x607,0xa02b,var_28h);
    }
    return 1;
}

