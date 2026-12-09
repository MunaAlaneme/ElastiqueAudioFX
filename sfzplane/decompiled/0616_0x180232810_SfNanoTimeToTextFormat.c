
//WARNING: Variable defined which should be unmapped: var_10h
//WARNING: Variable defined which should be unmapped: var_18h
//WARNING: Variable defined which should be unmapped: var_20h

void sym.sfzplane_x64.dll_SfNanoTimeToTextFormat
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4,int32_t arg_50h)

{
    float8 fVar1;
    uint64_t uVar2;
    uint64_t uVar3;
    uint64_t arg4_00;
    int64_t iVar4;
    bool bVar5;
    uint32_t in_stack_00000028;
    uchar auStack_88 [32];
    uint32_t uStack_68;
    uint uStack_60;
    float8 fStack_58;
    uint uStack_50;
    uint32_t uStack_4c;
    uint32_t uStack_48;
    uint32_t uStack_44;
    uint uStack_40;
    int64_t var_30h;
    int32_t var_28h;
    int32_t var_24h;
    int32_t var_20h;
    int32_t var_1ch;
    int32_t var_18h;
    int64_t var_10h;
    
    var_30h = global.hTemplateFile.0x180327f38 ^ auStack_88;
    if ((in_stack_00000028 & 2) == 0) {
        arg3 = arg3 - *(arg2 + 0x18);
    }
    if (arg3 < 0) {
        arg3 = -arg3;
        *arg1 = 0x2d;
        arg1 = arg1 + 2;
    }
    //switch table (20 cases) at 0x180232d34
    switch(*arg2) {
    case 0:
        iVar4 = arg3 * *0x1802ce650 * *(arg2 + 4) + global.0x1802cac78;
        goto code_r0x000180232d08;
    case 1:
        goto code_r0x0001802328c0;
    case 2:
        fVar1 = arg3;
        goto code_r0x0001802328fe;
    case 3:
        goto code_r0x0001802328c0;
    case 4:
        fVar1 = arg3 * *0x1802ce650 * *(arg2 + 8) + *0x1802cde50;
        if ((*arg4 == global.0x1802ce218) && (*(arg4 + 8) == global.0x1802ce220)) {
            arg4 = 0x1802ce228;
            fStack_58 = (fVar1 - *0x1802cc818) + global.0x1802cc820;
            iVar4 = ((fStack_58 ^ 0xfffc000000000000) & 0x7ffffffffffff) + 0xfffc000000000000;
            goto code_r0x000180232d08;
        }
        goto code_r0x000180232930;
    case 5:
        bVar5 = (in_stack_00000028 & 2) != 0;
        fVar1 = ((arg3 * *(arg2 + 0x10)) / *(arg2 + 0x22)) * *0x1802ce648 + *0x1802ce658;
        uVar2 = fVar1;
        uVar3 = uVar2 + 1;
        if (bVar5) {
            uVar3 = uVar2 & 0xffffffff;
        }
        fVar1 = (fVar1 - (uVar2 & 0xffffffff)) * *(arg2 + 0x22);
        uVar2 = fVar1;
        arg4_00 = uVar2 + 1;
        if (bVar5) {
            arg4_00 = uVar2 & 0xffffffff;
        }
        uStack_68 = (fVar1 - (uVar2 & 0xffffffff)) * *(arg2 + 0x24);
        sym.sfzplane_x64.dll_SfPrintF(arg1,arg4,uVar3,arg4_00);
        goto code_r0x000180232d10;
    case 6:
        uStack_50 = 5;
        break;
    case 7:
        uStack_50 = 1;
        break;
    case 8:
        uStack_50 = 2;
        break;
    case 9:
        uStack_50 = 3;
        break;
    case 10:
        uStack_50 = 4;
        break;
    default:
        iVar4 = arg3;
        goto code_r0x000180232d08;
    case 0xc:
        iVar4 = (arg3 + 5) / 10;
        goto code_r0x000180232d08;
    case 0xd:
        fVar1 = ((arg3 * *(arg2 + 0x10)) / *(arg2 + 0x22)) * *0x1802ce648 + *0x1802ce658;
        uVar3 = fVar1;
        fVar1 = (fVar1 - (uVar3 & 0xffffffff)) * *(arg2 + 0x22);
        uVar2 = fVar1;
        uStack_68 = (fVar1 - (uVar2 & 0xffffffff)) * *(arg2 + 0x24);
        sym.sfzplane_x64.dll_SfPrintF(arg1,arg4,uVar3 & 0xffffffff,uVar2 & 0xffffffff);
        goto code_r0x000180232d10;
    case 0xe:
        fVar1 = arg3 * *(arg2 + 0x10) * *0x1802ce660;
code_r0x0001802328fe:
        fVar1 = fVar1 * *0x1802ce650;
        if ((*arg4 != global.0x1802ce218) || (*(arg4 + 8) != global.0x1802ce220)) {
code_r0x000180232930:
            sym.sfzplane_x64.dll_SfPrintF(arg1,arg4,fVar1,arg3);
            goto code_r0x000180232d10;
        }
        iVar4 = fVar1;
        arg4 = 0x1802ce228;
code_r0x000180232d08:
        sym.sfzplane_x64.dll_SfPrintF(arg1,arg4,iVar4,arg3);
        goto code_r0x000180232d10;
    case 0xf:
    case 0x10:
        fStack_58 = ((arg3 * *0x1802ce650 * *(arg2 + 8) + *0x1802cde50) - *0x1802cc818) + global.0x1802cc820;
        iVar4 = ((fStack_58 ^ 0xfffc000000000000) & 0x7ffffffffffff) + 0xfffc000000000000;
        if (*arg2 == 0xf) {
            sym.sfzplane_x64.dll_SfPrintF(arg1,arg4,iVar4 / 0x28,iVar4 % 0x28);
        }
        else {
            uVar2 = iVar4 >> 0x3f & 0xf;
            iVar4 = iVar4 + uVar2;
            sym.sfzplane_x64.dll_SfPrintF(arg1,arg4,iVar4 >> 4,(iVar4 & 0xf) - uVar2);
        }
        goto code_r0x000180232d10;
    case 0x11:
code_r0x0001802328c0:
        uStack_50 = 0;
        break;
    case 0x12:
        uStack_50 = 6;
        break;
    case 0x13:
        uStack_50 = 0;
        sym.sfzplane_x64.dll_SfNanoTimeToHMSF(arg3,&uStack_50);
        if (uStack_4c < 10) {
            if (uStack_4c == 0) {
                if (uStack_48 < 10) {
                    sym.sfzplane_x64.dll_SfPrintF(arg1,0x1802ce290,uStack_48,uStack_44);
                }
                else {
                    sym.sfzplane_x64.dll_SfPrintF(arg1,0x1802ce278,uStack_48,uStack_44);
                }
            }
            else {
                uStack_68 = uStack_44;
                sym.sfzplane_x64.dll_SfPrintF(arg1,0x1802ce258,uStack_4c,uStack_48);
            }
        }
        else {
            uStack_68 = uStack_44;
            sym.sfzplane_x64.dll_SfPrintF(arg1,0x1802ce238,uStack_4c,uStack_48);
        }
        goto code_r0x000180232d10;
    }
    sym.sfzplane_x64.dll_SfNanoTimeToHMSF(arg3,&uStack_50);
    uStack_60 = uStack_40;
    uStack_68 = uStack_44;
    sym.sfzplane_x64.dll_SfPrintF(arg1,arg4,uStack_4c,uStack_48);
code_r0x000180232d10:
    fcn.1802a2a80(var_30h ^ auStack_88);
    return;
}

