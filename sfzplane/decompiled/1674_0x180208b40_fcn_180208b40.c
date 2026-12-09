
//WARNING: Variable defined which should be unmapped: var_10h
//WARNING: Variable defined which should be unmapped: var_1eh
//WARNING: Variable defined which should be unmapped: var_20h
//WARNING: Variable defined which should be unmapped: var_28h
//WARNING: Variable defined which should be unmapped: var_30h

void fcn.180208b40(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    int64_t iVar2;
    uint uVar3;
    uint16_t uVar4;
    uint16_t uVar5;
    uint16_t uVar6;
    uint16_t uVar7;
    int64_t iVar8;
    uchar auStack_98 [32];
    uint uStack_78;
    int64_t iStack_70;
    int64_t iStack_68;
    int64_t iStack_60;
    uint16_t uStack_58;
    uint64_t uStack_56;
    int32_t var_40h;
    int64_t var_38h;
    int64_t var_30h;
    int64_t var_28h;
    int16_t var_20h;
    int64_t var_1eh;
    int64_t var_10h;
    
    _var_40h = global.hTemplateFile.0x180327f38 ^ auStack_98;
    iVar8 = arg3;
    uVar1 = *arg1;
    uVar6 = uVar1 >> 0x10;
    uVar4 = uVar1 >> 8;
    uVar7 = uVar4;
    uVar5 = uVar6;
    if (uVar1 < 0x20) {
code_r0x000180208be0:
        uVar3 = 0;
        uVar4 = uVar7 & 0xff;
        uVar6 = uVar5 & 0xff;
    }
    else {
        uVar7 = uVar4 & 0xff;
        uVar5 = uVar6 & 0xff;
        uVar3 = uVar1;
        if (0x7e < uVar1) goto code_r0x000180208be0;
    }
    uStack_58 = uVar3 & 0xff;
    uVar7 = uVar6;
    if ((uVar4 < 0x20) || (uVar7 = uVar6 & 0xff, 0x7e < uVar4)) {
        uVar4 = 0;
        uVar6 = uVar7 & 0xff;
    }
    if ((uVar6 < 0x20) || (0x7e < uVar6)) {
        uVar6 = 0;
    }
    uStack_78._3_1_ = uVar1 >> 0x18;
    uVar7 = uStack_78._3_1_;
    if (0x5e < uStack_78._3_1_ - 0x20) {
        uVar7 = 0;
    }
    uStack_56._0_6_ = CONCAT24(uVar7,CONCAT22(uVar6,uVar4)) & 0xffff00ff00ff;
    uStack_56 = uStack_56;
    iStack_70 = arg1;
    iStack_68 = arg2;
    if (0 < arg3) {
        uStack_78 = uVar1;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar8,&uStack_58,0xffffffffffffffff);
    }
    iVar2 = iStack_68;
    uVar1 = *(iStack_70 + 4);
    uVar6 = uVar1 >> 0x10;
    uVar4 = uVar1 >> 8;
    uVar7 = uVar4;
    uVar5 = uVar6;
    if (uVar1 < 0x20) {
code_r0x000180208ccc:
        uVar3 = 0;
        uVar4 = uVar7 & 0xff;
        uVar6 = uVar5 & 0xff;
    }
    else {
        uVar7 = uVar4 & 0xff;
        uVar5 = uVar6 & 0xff;
        uVar3 = uVar1;
        if (0x7e < uVar1) goto code_r0x000180208ccc;
    }
    uStack_58 = uVar3 & 0xff;
    uVar7 = uVar6;
    if ((uVar4 < 0x20) || (uVar7 = uVar6 & 0xff, 0x7e < uVar4)) {
        uVar4 = 0;
        uVar6 = uVar7 & 0xff;
    }
    if ((uVar6 < 0x20) || (0x7e < uVar6)) {
        uVar6 = 0;
    }
    uStack_78._3_1_ = uVar1 >> 0x18;
    uVar7 = uStack_78._3_1_;
    if (0x5e < uStack_78._3_1_ - 0x20) {
        uVar7 = 0;
    }
    uStack_56._0_6_ = CONCAT24(uVar7,CONCAT22(uVar6,uVar4)) & 0xffff00ff00ff;
    uStack_56 = uStack_56;
    uStack_78 = uVar1;
    iStack_60 = iVar8;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(iStack_68,iVar8,&uStack_58,0xffffffffffffffff);
    uVar1 = *(iStack_70 + 8);
    uVar6 = uVar1 >> 0x10;
    uVar4 = uVar1 >> 8;
    uVar7 = uVar4;
    uVar5 = uVar6;
    if (uVar1 < 0x20) {
code_r0x000180208dbc:
        uVar3 = 0;
        uVar4 = uVar7 & 0xff;
        uVar6 = uVar5 & 0xff;
    }
    else {
        uVar7 = uVar4 & 0xff;
        uVar5 = uVar6 & 0xff;
        uVar3 = uVar1;
        if (0x7e < uVar1) goto code_r0x000180208dbc;
    }
    uStack_58 = uVar3 & 0xff;
    uVar7 = uVar6;
    if ((uVar4 < 0x20) || (uVar7 = uVar6 & 0xff, 0x7e < uVar4)) {
        uVar4 = 0;
        uVar6 = uVar7 & 0xff;
    }
    if ((uVar6 < 0x20) || (0x7e < uVar6)) {
        uVar6 = 0;
    }
    uStack_78._3_1_ = uVar1 >> 0x18;
    uVar7 = uStack_78._3_1_;
    if (0x5e < uStack_78._3_1_ - 0x20) {
        uVar7 = 0;
    }
    uStack_56._0_6_ = CONCAT24(uVar7,CONCAT22(uVar6,uVar4)) & 0xffff00ff00ff;
    uStack_56 = uStack_56;
    uStack_78 = uVar1;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(iVar2,iStack_60,&uStack_58,0xffffffffffffffff);
    uVar1 = *(iStack_70 + 0xc);
    uVar6 = uVar1 >> 0x10;
    uVar4 = uVar1 >> 8;
    uVar7 = uVar4;
    uVar5 = uVar6;
    if (0x1f < uVar1) {
        uVar7 = uVar4 & 0xff;
        uVar5 = uVar6 & 0xff;
        uVar3 = uVar1;
        if (uVar1 < 0x7f) goto code_r0x000180208eb7;
    }
    uVar3 = 0;
    uVar4 = uVar7 & 0xff;
    uVar6 = uVar5 & 0xff;
code_r0x000180208eb7:
    uStack_58 = uVar3 & 0xff;
    uVar7 = uVar6;
    if ((uVar4 < 0x20) || (uVar7 = uVar6 & 0xff, 0x7e < uVar4)) {
        uVar4 = 0;
        uVar6 = uVar7 & 0xff;
    }
    if ((uVar6 < 0x20) || (0x7e < uVar6)) {
        uVar6 = 0;
    }
    uStack_78._3_1_ = uVar1 >> 0x18;
    if (0x5e < uStack_78._3_1_ - 0x20) {
        uStack_78._3_1_ = '\0';
    }
    uStack_56._0_6_ = CONCAT14(uStack_78._3_1_,CONCAT22(uVar6,uVar4)) & 0xffff00ff00ff;
    uStack_56 = uStack_56;
    uStack_78 = uVar1;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(iVar2,iStack_60,&uStack_58,0xffffffffffffffff);
    fcn.1802a2a80(_var_40h ^ auStack_98);
    return;
}

