
int sym.sfzplane_x64.dll_SfFormatDecimalNumber(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t *piVar1;
    int16_t iVar2;
    int iVar3;
    int iVar4;
    int64_t iVar5;
    uint16_t uVar6;
    int iVar7;
    int64_t iVar8;
    int iStack_48;
    uint32_t uStack_44;
    uint uStack_40;
    uint16_t *puStack_38;
    uint16_t *puStack_30;
    uint uStack_28;
    
    iVar8 = -1;
    iVar3 = -1;
    iVar2 = *arg1;
    iVar5 = arg1;
    while (iVar2 != 0) {
        if (iVar2 == 0x2e) {
            iVar3 = 0;
        }
        else if (iVar3 != -1) {
            iVar3 = iVar3 + 1;
        }
        piVar1 = iVar5 + 2;
        iVar5 = iVar5 + 2;
        iVar2 = *piVar1;
    }
    uStack_40 = 0;
    iVar7 = 0;
    iStack_48 = 0;
    if (iVar3 != -1) {
        iStack_48 = iVar3;
    }
    uStack_44 = global.0x18032f828;
    puStack_38 = &global.0x18032f80c;
    puStack_30 = &global.0x18032f7f8;
    for (; uVar6 = *arg1, uVar6 != 0; arg1 = arg1 + 2) {
        if (uVar6 < 0x2d) {
code_r0x000180231597:
            iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar6);
            uVar6 = *arg1;
            if (iVar3 != 0) break;
        }
        else {
            if (uVar6 < 0x2f) break;
            if (uVar6 != 0x30) goto code_r0x000180231597;
            if (*(arg1 + 2) == 0x2e) goto code_r0x0001802315cc;
            uVar6 = 0x30;
        }
        if (arg3 <= iVar7) break;
        *arg2 = uVar6;
        arg2 = arg2 + 2;
        iVar7 = iVar7 + 1;
    }
    if (uVar6 == 0) {
        *arg2 = 0;
    }
    else {
code_r0x0001802315cc:
        uStack_28 = 1;
        iVar3 = (*_sym.imp.KERNEL32.dll_GetNumberFormatW)(0x400,0,arg1,&iStack_48,arg2,arg3 - iVar7);
        iVar4 = fcn.180205aa0(arg2,0x18032f7d0,global.0x18032f7e0);
        if (iVar4 == 0) {
            *arg2 = 0x2d;
            if (1 < global.0x18032f7e0) {
                sub.VCRUNTIME140.dll_memmove(arg2 + 2,arg2 + global.0x18032f7e0 * 2,(iVar3 - global.0x18032f7e0) * 2);
            }
        }
        if (arg2 != NULL) {
            do {
                iVar8 = iVar8 + 1;
            } while (*(arg2 + iVar8 * 2) != 0);
            iVar7 = iVar8 + iVar7;
        }
    }
    return iVar7;
}

