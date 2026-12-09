
//WARNING: Variable defined which should be unmapped: var_10h
//WARNING: Variable defined which should be unmapped: var_18h
//WARNING: Variable defined which should be unmapped: var_bp_20h
//WARNING: Variable defined which should be unmapped: var_28h

void sym.sfzplane_x64.dll_SfNanoTimeToTextFormatN
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4,int64_t arg_58h,int32_t arg_60h)

{
    int iVar1;
    int iVar2;
    uint64_t uVar3;
    uint64_t arg2_00;
    int64_t iVar4;
    int iVar5;
    bool bVar6;
    float8 fVar7;
    uint64_t *in_stack_00000028;
    uint32_t in_stack_00000030;
    uchar auStack_a8 [32];
    float8 fStack_88;
    int64_t iStack_80;
    uint uStack_78;
    uint uStack_70;
    uint auStack_68 [2];
    float8 fStack_60;
    uint uStack_58;
    uint32_t uStack_54;
    uint32_t uStack_50;
    uint uStack_4c;
    uint uStack_48;
    int32_t var_38h;
    int64_t var_bp_30h;
    int32_t var_28h;
    int32_t var_24h;
    int32_t var_bp_20h;
    int32_t var_1ch;
    int32_t var_18h;
    int64_t var_10h;
    
    _var_38h = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    auStack_68[0] = 0;
    arg2_00 = arg2 & 0xffffffff;
    if ((in_stack_00000030 & 2) == 0) {
        arg4 = arg4 - *(arg3 + 0x18);
    }
    if (arg4 < 0) {
        arg4 = -arg4;
        *arg1 = 0x2d;
        arg1 = arg1 + 2;
    }
    //switch table (20 cases) at 0x1802333e4
    switch(*arg3) {
    case 0:
        fStack_88 = arg4 * *0x1802ce650 * *(arg3 + 4) + global.0x1802cac78;
        goto code_r0x0001802333b1;
    case 1:
        goto code_r0x000180232f2b;
    case 2:
        fVar7 = arg4;
        goto code_r0x000180232f75;
    case 3:
        goto code_r0x000180232f2b;
    case 4:
        fStack_88 = arg4 * *0x1802ce650 * *(arg3 + 8) + *0x1802cde50;
        if ((*in_stack_00000028 == global.0x1802ce2a8) && (in_stack_00000028[1] == global.0x1802ce2b0)) {
            in_stack_00000028 = 0x1802ce2b8;
            fStack_60 = (fStack_88 - *0x1802cc818) + global.0x1802cc820;
            fStack_88 = ((fStack_60 ^ 0xfffc000000000000) & 0x7ffffffffffff) + 0xfffc000000000000;
        }
        goto code_r0x0001802333b1;
    case 5:
        bVar6 = (in_stack_00000030 & 2) != 0;
        fVar7 = ((arg4 * *(arg3 + 0x10)) / *(arg3 + 0x22)) * *0x1802ce648 + *0x1802ce658;
        uVar3 = fVar7;
        iVar5 = uVar3;
        fVar7 = (fVar7 - (uVar3 & 0xffffffff)) * *(arg3 + 0x22);
        uVar3 = fVar7;
        iVar2 = uVar3;
        iVar1 = iVar2 + 1;
        if (bVar6) {
            iVar1 = iVar2;
        }
        iVar2 = iVar5 + 1;
        if (bVar6) {
            iVar2 = iVar5;
        }
        uStack_78 = (fVar7 - (uVar3 & 0xffffffff)) * *(arg3 + 0x24);
        goto code_r0x0001802330da;
    case 6:
        uStack_58 = 5;
        break;
    case 7:
        uStack_58 = 1;
        break;
    case 8:
        uStack_58 = 2;
        break;
    case 9:
        uStack_58 = 3;
        break;
    case 10:
        uStack_58 = 4;
        break;
    default:
        fStack_88 = arg4;
        goto code_r0x0001802333b1;
    case 0xc:
        fStack_88 = (arg4 + 5) / 10;
        goto code_r0x0001802333b1;
    case 0xd:
        fVar7 = ((arg4 * *(arg3 + 0x10)) / *(arg3 + 0x22)) * *0x1802ce648 + *0x1802ce658;
        uVar3 = fVar7;
        iVar2 = uVar3;
        fVar7 = (fVar7 - (uVar3 & 0xffffffff)) * *(arg3 + 0x22);
        uVar3 = fVar7;
        iVar1 = uVar3;
        uStack_78 = (fVar7 - (uVar3 & 0xffffffff)) * *(arg3 + 0x24);
code_r0x0001802330da:
        iStack_80 = CONCAT44(iStack_80._4_4_,iVar1);
        fStack_88 = CONCAT44(fStack_88._4_4_,iVar2);
        sym.sfzplane_x64.dll_SfCchPrintF(arg1,arg2_00,auStack_68,in_stack_00000028);
        goto code_r0x0001802333bf;
    case 0xe:
        fVar7 = arg4 * *(arg3 + 0x10) * *0x1802ce660;
code_r0x000180232f75:
        fStack_88 = fVar7 * *0x1802ce650;
        if ((*in_stack_00000028 == global.0x1802ce2a8) && (in_stack_00000028[1] == global.0x1802ce2b0)) {
            fStack_88 = fStack_88;
            in_stack_00000028 = 0x1802ce2b8;
        }
code_r0x0001802333b1:
        sym.sfzplane_x64.dll_SfCchPrintF(arg1,arg2_00,auStack_68,in_stack_00000028);
        goto code_r0x0001802333bf;
    case 0xf:
    case 0x10:
        fStack_60 = ((arg4 * *0x1802ce650 * *(arg3 + 8) + *0x1802cde50) - *0x1802cc818) + global.0x1802cc820;
        iVar4 = ((fStack_60 ^ 0xfffc000000000000) & 0x7ffffffffffff) + 0xfffc000000000000;
        if (*arg3 == 0xf) {
            fStack_88 = iVar4 / 0x28;
            iStack_80 = iVar4 % 0x28;
        }
        else {
            uVar3 = iVar4 >> 0x3f & 0xf;
            iVar4 = iVar4 + uVar3;
            iStack_80 = (iVar4 & 0xf) - uVar3;
            fStack_88 = iVar4 >> 4;
        }
        sym.sfzplane_x64.dll_SfCchPrintF(arg1,arg2_00,auStack_68,in_stack_00000028);
        goto code_r0x0001802333bf;
    case 0x11:
code_r0x000180232f2b:
        uStack_58 = 0;
        break;
    case 0x12:
        uStack_58 = 6;
        break;
    case 0x13:
        uStack_58 = 0;
        sym.sfzplane_x64.dll_SfNanoTimeToHMSF(arg4,&uStack_58);
        if (uStack_54 < 10) {
            if (uStack_54 == 0) {
                iStack_80 = CONCAT44(iStack_80._4_4_,uStack_4c);
                fStack_88 = CONCAT44(fStack_88._4_4_,uStack_50);
                if (uStack_50 < 10) {
                    sym.sfzplane_x64.dll_SfCchPrintF(arg1,arg2_00,auStack_68,L"%u$:%02u");
                }
                else {
                    sym.sfzplane_x64.dll_SfCchPrintF(arg1,arg2_00,auStack_68,L"%02u$:%02u");
                }
            }
            else {
                uStack_78 = uStack_4c;
                iStack_80 = CONCAT44(iStack_80._4_4_,uStack_50);
                fStack_88 = CONCAT44(fStack_88._4_4_,uStack_54);
                sym.sfzplane_x64.dll_SfCchPrintF(arg1,arg2_00,auStack_68,L"%u$:%02u$:%02u");
            }
        }
        else {
            uStack_78 = uStack_4c;
            iStack_80 = CONCAT44(iStack_80._4_4_,uStack_50);
            fStack_88 = CONCAT44(fStack_88._4_4_,uStack_54);
            sym.sfzplane_x64.dll_SfCchPrintF(arg1,arg2_00,auStack_68,0x1802ce2c8);
        }
        goto code_r0x0001802333bf;
    }
    sym.sfzplane_x64.dll_SfNanoTimeToHMSF(arg4,&uStack_58);
    uStack_70 = uStack_48;
    uStack_78 = uStack_4c;
    iStack_80 = CONCAT44(iStack_80._4_4_,uStack_50);
    fStack_88 = CONCAT44(fStack_88._4_4_,uStack_54);
    sym.sfzplane_x64.dll_SfCchPrintF(arg1,arg2_00,auStack_68,in_stack_00000028);
code_r0x0001802333bf:
    fcn.1802a2a80(_var_38h ^ auStack_a8);
    return;
}

