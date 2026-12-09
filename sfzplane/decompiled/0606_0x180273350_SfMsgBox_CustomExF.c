
//WARNING: Variable defined which should be unmapped: var_4h

void sym.sfzplane_x64.dll_SfMsgBox_CustomExF(int64_t arg_38h,int64_t arg_40h,int64_t arg_50h)

{
    uint32_t *puVar1;
    int16_t iVar2;
    ulong uVar3;
    int iVar4;
    int64_t iVar5;
    int16_t *piVar6;
    int64_t iVar7;
    int64_t in_RCX;
    uint64_t in_RDX;
    int16_t *arg2;
    int16_t *piVar8;
    int64_t iVar9;
    uchar *puVar10;
    uchar *puVar11;
    uint32_t uVar12;
    int64_t in_R8;
    ulong in_R9;
    int64_t var_8h;
    int64_t var_10h;
    int64_t var_18h;
    int64_t var_20h;
    int64_t var_28h;
    int64_t var_bp_30h;
    uchar uStack0000000000000040;
    ulong uStack_48;
    int32_t var_4h;
    
    uStack_48 = 0x180273367;
    iVar5 = fcn.1802a2b80();
    iVar5 = -iVar5;
    puVar1 = *0x20 + iVar5 + -0x10;
    *(*0x20 + iVar5 + 0x1040) = global.hTemplateFile.0x180327f38 ^ puVar1;
    iVar7 = *(*0x20 + iVar5 + 0x10c0);
    uVar12 = in_RDX;
    *(&uStack_48 + iVar5) = 0x180273398;
    (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
    if ((((in_RDX & 0xc000) == 0) || (puVar11 = *0x20 + iVar5 + -0x40, in_R8 != 0)) &&
       (((uVar12 >> 0xc & 1) == 0 || (puVar11 = *0x20 + iVar5 + -0x40, iVar7 != 0)))) {
        if (in_RCX == 0) {
            puVar11 = *0x20 + iVar5 + -0x40;
            if (global.0x18032f488 != 0) {
                *(&uStack_48 + iVar5) = 0x1802733d5;
                in_RCX = (*_sym.imp.USER32.dll_GetLastActivePopup)();
                puVar11 = *0x20 + iVar5 + -0x40;
            }
        }
        else {
            puVar11 = *0x20 + iVar5 + -0x40;
            if (in_RCX == -1) {
                in_RCX = 0;
                puVar11 = *0x20 + iVar5 + -0x40;
            }
        }
        arg2 = *(*0x20 + iVar5 + 0x10c8);
        iVar2 = *arg2;
        piVar8 = arg2;
        while (iVar2 != 0) {
            if (iVar2 - 0x24U < 2) {
                *(puVar11 + -8) = 0x180273428;
                sym.sfzplane_x64.dll_SfVPrintF(&uStack0000000000000040 + iVar5,arg2,*0x20 + iVar5 + 0x10d0);
                arg2 = &uStack0000000000000040 + iVar5;
                break;
            }
            piVar6 = piVar8 + 1;
            if (iVar2 == 0) {
                piVar6 = piVar8;
            }
            piVar8 = piVar6;
            iVar2 = *piVar6;
        }
        *(*0x20 + iVar5 + -0xc) = 0;
        *(&var_18h + iVar5) = 0;
        *(&arg_38h + iVar5) = 0;
        *(&arg_40h + iVar5) = 0;
        *puVar1 = uVar12;
        *(&stack0xfffffffffffffff8 + iVar5) = arg2;
        *(&var_8h + iVar5) = in_R8;
        *(&var_10h + iVar5) = 0;
        *(&var_20h + iVar5) = in_R9;
        *(&var_28h + iVar5) = iVar7;
        *(&var_bp_30h + iVar5) = 0;
        puVar10 = puVar11;
        if (global.0x18032f490 != 0) {
            piVar8 = arg2;
            if ((in_RDX & 0xc000) != 0) {
                if (arg2 == NULL) {
                    iVar7 = 0;
                }
                else {
                    iVar7 = -1;
                    do {
                        iVar7 = iVar7 + 1;
                    } while (arg2[iVar7] != 0);
                }
                if (in_R8 == 0) {
                    iVar9 = 0;
                }
                else {
                    iVar9 = -1;
                    do {
                        iVar9 = iVar9 + 1;
                    } while (*(in_R8 + iVar9 * 2) != 0);
                }
                iVar4 = (iVar9 + iVar7) * 2 + 0x34;
                iVar9 = iVar4;
                *(puVar11 + -8) = 0x1802734d2;
                iVar7 = fcn.1802a2b80();
                iVar7 = -iVar7;
                puVar10 = puVar11 + iVar7;
                piVar8 = puVar11 + iVar7 + 0x30;
                if (0 < iVar4) {
                    *(puVar11 + iVar7 + -8) = 0x1802734f4;
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(piVar8,iVar9,arg2,0xffffffffffffffff);
                }
                *(puVar11 + iVar7 + -8) = 0x18027350e;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                          (piVar8,iVar9,L"\r\n<Details>\r\n",0xffffffffffffffff);
                uVar3 = *(&var_8h + iVar5);
                *(puVar11 + iVar7 + -8) = 0x180273525;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(piVar8,iVar9,uVar3,0xffffffffffffffff);
                *(puVar11 + iVar7 + -8) = 0x18027353f;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                          (piVar8,iVar9,L"\r\n</Details>",0xffffffffffffffff);
                uVar12 = *puVar1;
            }
            *(puVar10 + 0x20) = uVar12;
            *(puVar10 + -8) = 0x180273566;
            iVar4 = (*global.0x18032f490)(global.0x18032f498,in_RCX,piVar8,0x18032f4a0);
            puVar11 = puVar10;
            if (iVar4 != -1) goto code_r0x000180273591;
        }
        *(puVar10 + 0x20) = puVar1;
        *(puVar10 + -8) = 0x180273591;
        fcn.180206ce0(global.hmod.0x18032f480,global.0x180327ee0,in_RCX,0x180274f90);
        puVar11 = puVar10;
    }
code_r0x000180273591:
    uVar3 = *(*0x20 + iVar5 + 0x1040);
    *(puVar11 + -8) = 0x1802735a0;
    fcn.1802a2a80(uVar3 ^ puVar1);
    return;
}

