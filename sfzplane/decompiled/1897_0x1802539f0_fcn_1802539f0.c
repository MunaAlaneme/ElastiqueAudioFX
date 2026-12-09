
void fcn.1802539f0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int arg2_00;
    uint32_t uVar1;
    uint uVar2;
    uchar auStack_88 [32];
    int *piStack_68;
    ulong uStack_60;
    uint uStack_58;
    ulong uStack_50;
    int iStack_48;
    uint32_t uStack_44;
    int iStack_40;
    uint32_t uStack_3c;
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    uVar2 = (*_sym.imp.USER32.dll_GetSysColor)(0x12);
    uVar2 = (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar2);
    arg2_00 = *arg3 + (*(arg3 + 8) - *arg3) / 2;
    uVar1 = *(arg3 + 4) + (*(arg3 + 0xc) - *(arg3 + 4)) / 2;
    if (arg2 == 1) {
        uStack_44 = uVar1 - 1;
        uStack_50 = 0;
        iStack_48 = arg2_00 + -3;
        iStack_40 = arg2_00 + 4;
        piStack_68 = &iStack_48;
        uStack_58 = 0;
        uStack_60 = 0;
        uStack_3c = uVar1;
        (*_sym.imp.GDI32.dll_ExtTextOutW)(arg1,0,0,2);
        iStack_48 = arg2_00 + -2;
        uStack_50 = 0;
        iStack_40 = arg2_00 + 3;
        uStack_58 = 0;
        piStack_68 = &iStack_48;
        uStack_60 = 0;
        uStack_44 = uVar1;
        uStack_3c = uVar1 + 1;
        (*_sym.imp.GDI32.dll_ExtTextOutW)(arg1,0,0,2);
        iStack_48 = arg2_00 + -1;
        uStack_50 = 0;
        iStack_40 = arg2_00 + 2;
        uStack_58 = 0;
        uStack_3c = uVar1 + 2;
        uStack_60 = 0;
        piStack_68 = &iStack_48;
        uStack_44 = uVar1 + 1;
        (*_sym.imp.GDI32.dll_ExtTextOutW)(arg1,0,0,2);
        iStack_40 = arg2_00 + 1;
        uStack_50 = 0;
        uStack_44 = uVar1 + 2;
        uStack_3c = uVar1 + 3;
        piStack_68 = &iStack_48;
        uStack_58 = 0;
        uStack_60 = 0;
        iStack_48 = arg2_00;
        (*_sym.imp.GDI32.dll_ExtTextOutW)(arg1,0,0,2);
    }
    else if (arg2 == 2) {
        piStack_68._0_4_ = 1;
        fcn.180229200(arg1,arg2_00 + -3,uVar1 + 1,7);
        piStack_68._0_4_ = 1;
        fcn.180229200(arg1,arg2_00 + -2,uVar1,5);
        piStack_68._0_4_ = 1;
        fcn.180229200(arg1,arg2_00 + -1,uVar1 - 1,3);
        piStack_68 = CONCAT44(piStack_68._4_4_,1);
        fcn.180229200(arg1,arg2_00,uVar1 - 2,1);
    }
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar2);
    fcn.1802a2a80(uStack_38 ^ auStack_88);
    return;
}

