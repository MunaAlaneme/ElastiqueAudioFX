
void sym.sfzplane_x64.dll_SfTextToNanoTimeToken2(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int16_t iVar1;
    int iVar2;
    int16_t *piVar3;
    uint64_t uVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    int16_t *piVar9;
    float8 fVar10;
    float8 fVar11;
    uint32_t in_stack_00000030;
    int64_t *in_stack_00000038;
    uchar auStack_b8 [32];
    int16_t iStack_98;
    int64_t iStack_90;
    float8 fStack_88;
    float8 fStack_80;
    int64_t iStack_78;
    ulong uStack_70;
    uint64_t uStack_68;
    uint64_t uStack_60;
    uint64_t uStack_58;
    
    uStack_58 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    iVar8 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    iStack_90 = arg3;
    iStack_78 = arg4;
    iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*arg1);
    piVar9 = arg1;
    piVar3 = arg1;
    if (iVar2 != 0) {
        do {
            piVar3 = piVar9 + 1;
            if (*piVar9 == 0) {
                piVar3 = piVar9;
            }
            iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*piVar3);
            piVar9 = piVar3;
        } while (iVar2 != 0);
    }
    iStack_98 = *piVar3;
    if (iStack_98 == 0x2d) {
        arg1 = piVar3 + 1;
    }
    iVar1 = iStack_98;
    if (in_stack_00000038 != NULL) {
        if (arg1 == NULL) {
            uVar4 = 0;
        }
        else {
            uVar4 = 0xffffffffffffffff;
            do {
                uVar4 = uVar4 + 1;
            } while (*(arg1 + uVar4 * 2) != 0);
        }
        *in_stack_00000038 = arg1 + (uVar4 & 0xffffffff) * 2;
        iVar1 = *piVar3;
    }
    if (iVar1 == 0) {
        iVar8 = iStack_90;
        goto code_r0x0001802338ad;
    }
    //switch table (19 cases) at 0x180233920
    switch(*arg2) {
    case 0:
        iVar5 = sym.sfzplane_x64.dll_SfTextToLongLongToken(arg1,in_stack_00000038);
        fVar11 = *(arg2 + 4);
        iVar7 = *0x1802ce650 * 2.305843009213694e+18 * fVar11 + global.0x1802cac78;
        iVar6 = *0x1802ce650 * -4.611686018427388e+18 * fVar11 + global.0x1802cac78;
        if ((iVar6 <= iVar5) && (iVar6 = iVar5, iVar7 < iVar5)) {
            iVar6 = iVar7;
        }
        if (*(arg2 + 4) != 0) {
            iVar8 = (iVar6 / fVar11) * global.0x1802cacb0 + global.0x1802cac78;
        }
        break;
    case 1:
        iVar8 = sym.sfzplane_x64.dll_SfTextToTimeToken(arg1,arg2,in_stack_00000030 & 1,in_stack_00000038);
        iVar8 = iVar8 * 10000;
        break;
    case 2:
        fVar10 = sym.sfzplane_x64.dll_SfTextToDoubleToken(arg1,in_stack_00000038,1);
        fVar11 = -461168601842.0;
        if ((-461168601842.0 <= fVar10) && (fVar11 = 230584300921.0, fVar10 <= 230584300921.0)) {
            fVar11 = fVar10;
        }
        iVar8 = fVar11 * global.0x1802cacb0;
        break;
    case 3:
        uStack_70 = uStack_70._4_4_ << 0x20;
        iVar8 = sym.sfzplane_x64.dll__SfTextToHMSFToken__YA_JPEB_WPEBU_sfposfmt__HPEAPEB_W_Z
                          (arg1,arg2,in_stack_00000030 & 1,in_stack_00000038);
        break;
    case 4:
        fVar10 = sym.sfzplane_x64.dll_SfTextToDoubleToken(arg1,in_stack_00000038,1);
        fStack_80 = ((*0x1802ce650 * 2.305843009213694e+18 * *(arg2 + 8) + *0x1802cde50) - *0x1802cc818) +
                    global.0x1802cc820;
        fStack_88 = ((*0x1802ce650 * -4.611686018427388e+18 * *(arg2 + 8) + *0x1802cde50) - *0x1802cc818) +
                    global.0x1802cc820;
        fVar11 = ((fStack_88 ^ 0xfffc000000000000) & 0x7ffffffffffff) + 0xfffc000000000000;
        if ((fVar11 <= fVar10) &&
           (fVar11 = ((fStack_80 ^ 0xfffc000000000000) & 0x7ffffffffffff) + 0xfffc000000000000, fVar10 <= fVar11)) {
            fVar11 = fVar10;
        }
        iVar8 = (fVar11 / *(arg2 + 8)) * global.0x1802cacb0 + global.0x1802cac78;
        break;
    case 5:
    case 0xd:
        iVar8 = sym.sfzplane_x64.dll_SfTextToMusicTimeToken(arg1,arg2,in_stack_00000030);
        break;
    case 6:
        uStack_70 = CONCAT44(uStack_70._4_4_,5);
        goto code_r0x0001802336a3;
    case 7:
        uStack_70 = CONCAT44(uStack_70._4_4_,1);
        goto code_r0x0001802336a3;
    case 8:
        uStack_70 = CONCAT44(uStack_70._4_4_,2);
        goto code_r0x0001802336a3;
    case 9:
        uStack_70 = CONCAT44(uStack_70._4_4_,3);
        goto code_r0x0001802336a3;
    case 10:
        uStack_70 = CONCAT44(uStack_70._4_4_,4);
        goto code_r0x0001802336a3;
    case 0xb:
        iVar8 = sym.sfzplane_x64.dll_SfTextToLongLongToken(arg1,in_stack_00000038);
        break;
    case 0xc:
        iVar8 = sym.sfzplane_x64.dll_SfTextToLongLongToken(arg1,in_stack_00000038);
        iVar8 = iVar8 * 10;
        break;
    case 0xf:
        iVar8 = 1;
        goto code_r0x00018023388d;
    case 0x10:
        iVar8 = 0;
code_r0x00018023388d:
        iVar8 = sym.sfzplane_x64.dll__SfTextToFeetAndFramesToken__YA_JPEB_WPEBU_sfposfmt__H_Z(arg1,arg2,iVar8);
        break;
    case 0x11:
        uStack_70 = uStack_70._4_4_ << 0x20;
        sym.sfzplane_x64.dll_SFSMPTE_TextToSMPTE(arg1,&uStack_70);
        if (5 < uStack_70 - 1U) {
            iVar8 = (uStack_70._4_4_ * 0xe10 + uStack_68 * 0x3c + (uStack_68 >> 0x20) +
                    (uStack_60 & 0xffffffff) / global.0x1802ce688) * global.0x1802cacb0 + global.0x1802cac78;
            break;
        }
        goto code_r0x0001802336af;
    case 0x12:
        uStack_70 = CONCAT44(uStack_70._4_4_,6);
code_r0x0001802336a3:
        sym.sfzplane_x64.dll_SFSMPTE_TextToSMPTE(arg1,&uStack_70);
code_r0x0001802336af:
        iVar8 = sym.sfzplane_x64.dll_SFSMPTE_SMPTEToNanos(&uStack_70);
    }
    if (iStack_98 == 0x2d) {
        iVar8 = -iVar8;
    }
code_r0x0001802338ad:
    if ((in_stack_00000030 & 2) == 0) {
        iVar8 = iVar8 + *(arg2 + 0x18);
    }
    if ((((in_stack_00000030 & 4) != 0) && (iVar8 == 0)) && (**in_stack_00000038 != 0)) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)();
    }
    fcn.1802a2a80(uStack_58 ^ auStack_b8);
    return;
}

