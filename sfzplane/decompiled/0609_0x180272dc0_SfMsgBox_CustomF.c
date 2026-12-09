
void sym.sfzplane_x64.dll_SfMsgBox_CustomF
               (int64_t arg1,int64_t arg_30h,int64_t arg_38h,int64_t arg_40h,int64_t arg_48h,int64_t arg_50h,
               int64_t arg_60h)

{
    int *arg3;
    int16_t iVar1;
    ulong uVar2;
    int16_t *piVar3;
    int iVar4;
    int64_t iVar5;
    int16_t *piVar6;
    int64_t iVar7;
    int64_t in_RCX;
    uint64_t in_RDX;
    int64_t iVar8;
    int16_t *arg4;
    uchar *puVar9;
    uchar *puVar10;
    int64_t iVar11;
    int64_t in_R8;
    uint32_t uVar12;
    int32_t var_10h;
    int64_t var_14h;
    int64_t var_1ch;
    ulong uStackX_20;
    uchar uStack0000000000000050;
    ulong uStack_40;
    
    uStack_40 = 0x180272dd9;
    uStackX_20 = arg1;
    iVar5 = fcn.1802a2b80();
    iVar5 = -iVar5;
    arg3 = *0x20 + iVar5 + -8;
    *(*0x20 + iVar5 + 0x1058) = global.hTemplateFile.0x180327f38 ^ arg3;
    *arg3 = 0;
    uVar12 = in_RDX;
    *(&uStack_40 + iVar5) = 0x180272e08;
    (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
    puVar10 = *0x20 + iVar5 + -0x38;
    if (((in_RDX & 0xc000) == 0) || (in_R8 != 0)) {
        if (in_RCX == 0) {
            puVar9 = *0x20 + iVar5 + -0x38;
            if (global.0x18032f488 != 0) {
                *(&uStack_40 + iVar5) = 0x180272e37;
                in_RCX = (*_sym.imp.USER32.dll_GetLastActivePopup)();
                puVar9 = *0x20 + iVar5 + -0x38;
            }
        }
        else {
            puVar9 = *0x20 + iVar5 + -0x38;
            if (in_RCX == -1) {
                in_RCX = 0;
                puVar9 = *0x20 + iVar5 + -0x38;
            }
        }
        arg4 = *(*0x20 + iVar5 + 0x10c0);
        iVar1 = *arg4;
        piVar3 = arg4;
        while (iVar1 != 0) {
            if (iVar1 - 0x24U < 2) {
                *(puVar9 + 0x20) = *0x20 + iVar5 + 0x10c8;
                *(puVar9 + -8) = 0x180272e9b;
                sym.sfzplane_x64.dll_SfNVPrintF(&arg_60h + iVar5,0x800,arg3,arg4);
                arg4 = &arg_60h + iVar5;
                break;
            }
            piVar6 = piVar3 + 1;
            if (iVar1 == 0) {
                piVar6 = piVar3;
            }
            piVar3 = piVar6;
            iVar1 = *piVar6;
        }
        *(&var_1ch + iVar5) = 0;
        *(&var_14h + iVar5) = 0;
        *(&arg_50h + iVar5) = 0;
        *(&uStack0000000000000050 + iVar5) = 0;
        *(&var_1ch + iVar5 + 4) = in_R8;
        *(&arg_40h + iVar5) = 0;
        *(&arg_48h + iVar5) = 0;
        *(&arg_30h + iVar5) = 0;
        *(&var_10h + iVar5) = uVar12;
        *(&var_14h + iVar5 + 4) = arg4;
        *(&uStackX_20 + iVar5) = 0;
        *(&arg_38h + iVar5) = 0;
        iVar8 = in_R8;
        if ((uVar12 & 0xc000) == 0x4000) {
            iVar8 = 0;
            *(&arg_48h + iVar5) = in_R8;
            *(&var_1ch + iVar5 + 4) = 0;
        }
        puVar10 = puVar9;
        if (global.0x18032f490 != 0) {
            if ((in_RDX & 0xc000) != 0) {
                if (arg4 == NULL) {
                    iVar11 = 0;
                }
                else {
                    iVar11 = -1;
                    do {
                        iVar11 = iVar11 + 1;
                    } while (arg4[iVar11] != 0);
                }
                if (iVar8 == 0) {
                    iVar7 = 0;
                }
                else {
                    iVar7 = -1;
                    do {
                        iVar7 = iVar7 + 1;
                    } while (*(iVar8 + iVar7 * 2) != 0);
                }
                iVar4 = (iVar7 + iVar11) * 2 + 0x34;
                iVar11 = iVar4;
                *(puVar9 + -8) = 0x180272f62;
                iVar8 = fcn.1802a2b80(iVar4,iVar8,arg4);
                iVar8 = -iVar8;
                puVar10 = puVar9 + iVar8;
                arg4 = puVar9 + iVar8 + 0x30;
                if (0 < iVar4) {
                    *(puVar9 + iVar8 + -8) = 0x180272f81;
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg4,iVar11);
                }
                *(puVar9 + iVar8 + -8) = 0x180272f9b;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                          (arg4,iVar11,L"\r\n<Details>\r\n",0xffffffffffffffff);
                uVar2 = *(&var_1ch + iVar5 + 4);
                *(puVar9 + iVar8 + -8) = 0x180272fb2;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(arg4,iVar11,uVar2,0xffffffffffffffff);
                *(puVar9 + iVar8 + -8) = 0x180272fcc;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                          (arg4,iVar11,L"\r\n</Details>",0xffffffffffffffff);
                uVar12 = *(&var_10h + iVar5);
            }
            *(puVar10 + 0x20) = uVar12;
            *(puVar10 + -8) = 0x180272ff2;
            iVar4 = (*global.0x18032f490)(global.0x18032f498,in_RCX,arg4,0x18032f4a0);
            *arg3 = iVar4;
            if (iVar4 != -1) goto code_r0x000180273020;
        }
        *(puVar10 + 0x20) = &var_10h + iVar5;
        *(puVar10 + -8) = 0x180273020;
        fcn.180206ce0(global.hmod.0x18032f480,global.0x180327ee0,in_RCX,0x180274f90);
    }
code_r0x000180273020:
    uVar2 = *(*0x20 + iVar5 + 0x1058);
    *(puVar10 + -8) = 0x18027302f;
    fcn.1802a2a80(uVar2 ^ arg3);
    return;
}

