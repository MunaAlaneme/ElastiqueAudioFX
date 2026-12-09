
//WARNING: Variable defined which should be unmapped: var_20h

void method.CSfButtonThemeControl.virtual_8
               (ulong noname_0,int64_t arg1,uint64_t arg2,uint64_t arg3,int64_t noname_4,uint64_t noname_5,
               int64_t arg_40h,int32_t arg_48h,int32_t cchText,int8_t arg_58h,int64_t arg_60h)

{
    int *piVar1;
    uint uVar2;
    uint uVar3;
    uint uVar4;
    int iVar5;
    uint in_stack_0000004c;
    uchar auStack_78 [32];
    uint uStack_58;
    ulong uStack_50;
    int iStack_48;
    int iStack_44;
    int iStack_40;
    int iStack_3c;
    int lprc;
    int32_t var_2ch;
    int32_t var_28h;
    int32_t var_24h;
    int64_t var_20h;
    
    iVar5 = noname_5;
    _lprc = global.hTemplateFile.0x180327f38 ^ auStack_78;
    piVar1 = CONCAT44(in_stack_0000004c,cchText);
    if (arg2 - 1U < 3) {
        iStack_48 = *piVar1;
        iStack_44 = piVar1[1];
        iStack_40 = piVar1[2];
        iStack_3c = piVar1[3];
        noname_5 = noname_5 & 0xffffffff;
        if (iVar5 < 1) {
            if (noname_4 == 0) {
                noname_5 = 0;
            }
            else {
                noname_5 = 0xffffffffffffffff;
                do {
                    noname_5 = noname_5 + 1;
                } while (*(noname_4 + noname_5 * 2) != 0);
            }
        }
        if (arg2 == 2) {
            iStack_48 = iStack_48 + 1;
            iStack_40 = iStack_40 + 1;
        }
        if (((arg_48h & 1U) == 0) && (arg3 != 4)) {
            uVar2 = (*_sym.imp.USER32.dll_GetSysColor)(0x12);
            uVar2 = (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar2);
            uVar3 = (*_sym.imp.GDI32.dll_SetBkMode)(arg1,1);
            uStack_50 = 0;
            uStack_58 = arg_40h;
            (*_sym.imp.USER32.dll_DrawTextExW)(arg1,noname_4,noname_5 & 0xffffffff,&iStack_48);
            (*_sym.imp.GDI32.dll_SetBkMode)(arg1,uVar3);
            (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar2);
        }
        else {
            iStack_44 = iStack_44 + 1;
            iStack_40 = iStack_40 + 1;
            iStack_3c = iStack_3c + 1;
            iStack_48 = iStack_48 + 1;
            uVar2 = (*_sym.imp.USER32.dll_GetSysColor)(0x14);
            uVar2 = (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar2);
            uVar3 = (*_sym.imp.GDI32.dll_SetBkMode)(arg1,1);
            uStack_50 = 0;
            uStack_58 = arg_40h;
            (*_sym.imp.USER32.dll_DrawTextExW)(arg1,noname_4,noname_5 & 0xffffffff,&iStack_48);
            uVar4 = (*_sym.imp.USER32.dll_GetSysColor)(0x11);
            (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar4);
            iStack_48 = iStack_48 + -1;
            iStack_40 = iStack_40 + -1;
            iStack_44 = iStack_44 + -1;
            iStack_3c = iStack_3c + -1;
            uStack_50 = 0;
            uStack_58 = arg_40h;
            (*_sym.imp.USER32.dll_DrawTextExW)(arg1,noname_4,noname_5 & 0xffffffff,&iStack_48);
            (*_sym.imp.GDI32.dll_SetBkMode)(arg1,uVar3);
            (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar2);
        }
    }
    fcn.1802a2a80(_lprc ^ auStack_78);
    return;
}

