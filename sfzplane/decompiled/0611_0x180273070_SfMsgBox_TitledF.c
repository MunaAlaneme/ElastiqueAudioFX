
void sym.sfzplane_x64.dll_SfMsgBox_TitledF
               (int64_t arg_38h,int64_t arg_40h,int64_t arg_48h,int64_t arg_50h,int64_t arg_60h)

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
    int16_t *arg4;
    uchar *puVar8;
    uchar *puVar9;
    int64_t iVar10;
    ulong in_R8;
    int64_t in_R9;
    uint uVar11;
    int32_t var_10h;
    int64_t var_14h;
    int64_t var_20h;
    int64_t var_28h;
    int64_t var_bp_30h;
    uchar uStack0000000000000050;
    ulong uStack_48;
    
    uStack_48 = 0x180273087;
    iVar5 = fcn.1802a2b80();
    iVar5 = -iVar5;
    arg3 = *0x20 + iVar5 + -0x10;
    *(*0x20 + iVar5 + 0x1050) = global.hTemplateFile.0x180327f38 ^ arg3;
    uVar11 = in_RDX;
    *(&uStack_48 + iVar5) = 0x1802730b2;
    (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
    puVar9 = *0x20 + iVar5 + -0x40;
    if (((in_RDX & 0xc000) == 0) || (in_R9 != 0)) {
        if (in_RCX == 0) {
            puVar8 = *0x20 + iVar5 + -0x40;
            if (global.0x18032f488 != 0) {
                *(&uStack_48 + iVar5) = 0x1802730e4;
                in_RCX = (*_sym.imp.USER32.dll_GetLastActivePopup)();
                puVar8 = *0x20 + iVar5 + -0x40;
            }
        }
        else {
            puVar8 = *0x20 + iVar5 + -0x40;
            if (in_RCX == -1) {
                in_RCX = 0;
                puVar8 = *0x20 + iVar5 + -0x40;
            }
        }
        arg4 = *(*0x20 + iVar5 + 0x10d0);
        iVar1 = *arg4;
        piVar3 = arg4;
        while (iVar1 != 0) {
            if (iVar1 - 0x24U < 2) {
                *(puVar8 + 0x20) = *0x20 + iVar5 + 0x10d8;
                *(puVar8 + -8) = 0x180273148;
                sym.sfzplane_x64.dll_SfNVPrintF(&uStack0000000000000050 + iVar5,0x800,arg3,arg4);
                arg4 = &uStack0000000000000050 + iVar5;
                break;
            }
            piVar6 = piVar3 + 1;
            if (iVar1 == 0) {
                piVar6 = piVar3;
            }
            piVar3 = piVar6;
            iVar1 = *piVar6;
        }
        *(*0x20 + iVar5 + 4) = 0;
        *(&var_28h + iVar5) = 0;
        *(&arg_48h + iVar5) = 0;
        *(&arg_50h + iVar5) = 0;
        *(*0x20 + iVar5) = uVar11;
        *(&var_10h + iVar5) = arg4;
        *(&var_14h + iVar5 + 4) = in_R9;
        *(&var_20h + iVar5) = 0;
        *(&var_bp_30h + iVar5) = 0;
        *(&arg_38h + iVar5) = 0;
        *(&arg_40h + iVar5) = in_R8;
        puVar9 = puVar8;
        if (global.0x18032f490 != 0) {
            if ((in_RDX & 0xc000) != 0) {
                if (arg4 == NULL) {
                    iVar7 = 0;
                }
                else {
                    iVar7 = -1;
                    do {
                        iVar7 = iVar7 + 1;
                    } while (arg4[iVar7] != 0);
                }
                if (in_R9 == 0) {
                    iVar10 = 0;
                }
                else {
                    iVar10 = -1;
                    do {
                        iVar10 = iVar10 + 1;
                    } while (*(in_R9 + iVar10 * 2) != 0);
                }
                iVar4 = (iVar10 + iVar7) * 2 + 0x34;
                iVar10 = iVar4;
                *(puVar8 + -8) = 0x1802731f2;
                iVar7 = fcn.1802a2b80();
                iVar7 = -iVar7;
                puVar9 = puVar8 + iVar7;
                arg4 = puVar8 + iVar7 + 0x30;
                if (0 < iVar4) {
                    *(puVar8 + iVar7 + -8) = 0x180273211;
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg4,iVar10);
                }
                *(puVar8 + iVar7 + -8) = 0x18027322b;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                          (arg4,iVar10,L"\r\n<Details>\r\n",0xffffffffffffffff);
                uVar2 = *(&var_14h + iVar5 + 4);
                *(puVar8 + iVar7 + -8) = 0x180273242;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(arg4,iVar10,uVar2,0xffffffffffffffff);
                *(puVar8 + iVar7 + -8) = 0x18027325c;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                          (arg4,iVar10,L"\r\n</Details>",0xffffffffffffffff);
                uVar11 = *(*0x20 + iVar5);
            }
            *(puVar9 + 0x20) = uVar11;
            *(puVar9 + -8) = 0x180273282;
            iVar4 = (*global.0x18032f490)(global.0x18032f498,in_RCX,arg4,0x18032f4a0);
            *arg3 = iVar4;
            if (iVar4 != -1) goto code_r0x0001802732b0;
        }
        *(puVar9 + 0x20) = *0x20 + iVar5;
        *(puVar9 + -8) = 0x1802732b0;
        fcn.180206ce0(global.hmod.0x18032f480,global.0x180327ee0,in_RCX,0x180274f90);
    }
code_r0x0001802732b0:
    uVar2 = *(*0x20 + iVar5 + 0x1050);
    *(puVar9 + -8) = 0x1802732bf;
    fcn.1802a2a80(uVar2 ^ arg3);
    return;
}

