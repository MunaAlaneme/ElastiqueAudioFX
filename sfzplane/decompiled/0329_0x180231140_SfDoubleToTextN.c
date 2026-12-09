
void sym.sfzplane_x64.dll_SfDoubleToTextN(int64_t arg1,int64_t arg2,ulong noname_2,uint64_t arg3)

{
    int iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int64_t iVar4;
    uint64_t arg4;
    float8 fVar5;
    float8 in_XMM2_Qa;
    float8 fVar6;
    int in_stack_00000028;
    uchar auStack_f8 [32];
    ushort auStack_d8 [64];
    uint64_t uStack_58;
    
    uStack_58 = global.hTemplateFile.0x180327f38 ^ auStack_f8;
    iVar4 = 0;
    arg4 = 9;
    if (arg3 < 9) {
        arg4 = arg3 & 0xffffffff;
    }
    iVar2 = 0;
    fVar6 = CONCAT44(in_XMM2_Qa >> 0x20 & global.0x1802cb770._4_4_,SUB84(in_XMM2_Qa,0) & global.0x1802cb770._0_4_) +
            *(arg4 * 4 + 0x1802ce168) * global.0x1802cac78;
    fVar5 = fVar6;
    if ((global.0x1802cb058 <= fVar6) && (fVar5 = fVar6 - global.0x1802cb058, fVar5 < global.0x1802cb058)) {
        iVar2 = -0x8000000000000000;
    }
    iVar2 = fVar5 + iVar2;
    iVar3 = 0;
    fVar5 = (fVar6 - iVar2) * *(arg4 * 4 + 0x1802ce140);
    if ((global.0x1802cb058 <= fVar5) && (fVar5 = fVar5 - global.0x1802cb058, fVar5 < global.0x1802cb058)) {
        iVar3 = -0x8000000000000000;
    }
    if ((in_XMM2_Qa < 0.0) && ((iVar2 != 0 || (fVar5 + iVar3 != 0)))) {
        iVar4 = 1;
        auStack_d8[0] = 0x2d;
    }
    iVar1 = sym.sfzplane_x64.dll_SfDWordLongToTextN(iVar2,auStack_d8 + iVar4,0x40 - iVar4,0);
    iVar1 = iVar4 + iVar1;
    if (arg4 != 0) {
        sym.sfzplane_x64.dll_SfDWordLongToTextN
                  (*(arg4 * 4 + 0x1802ce140) + fVar5 + iVar3,auStack_d8 + iVar1,0x40 - iVar1,0);
        auStack_d8[iVar1] = 0x2e;
    }
    if (in_stack_00000028 == 0) {
        iVar4 = -1;
        if (0 < arg2) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg1,arg2,auStack_d8,0xffffffffffffffff);
        }
        if (arg1 != 0) {
            do {
                iVar4 = iVar4 + 1;
            } while (*(arg1 + iVar4 * 2) != 0);
        }
    }
    else {
        sym.sfzplane_x64.dll_SfFormatGroupDecimalNumber(auStack_d8,arg1,0x40,arg4);
    }
    fcn.1802a2a80(uStack_58 ^ auStack_f8);
    return;
}

