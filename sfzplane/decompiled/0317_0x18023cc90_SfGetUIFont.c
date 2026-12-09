
//WARNING: Variable defined which should be unmapped: var_8h
//WARNING: Type propagation algorithm not settling

void sym.sfzplane_x64.dll_SfGetUIFont(int64_t arg1)

{
    bool bVar1;
    uint uVar2;
    int iVar3;
    uint uVar4;
    int64_t iVar5;
    ulong uVar6;
    uint64_t uVar7;
    uchar uVar8;
    uint uVar9;
    int8_t var_bp_10h;
    int8_t var_12h;
    int64_t var_5ch;
    int8_t var_bp_74h;
    int8_t var_76h;
    int64_t var_c0h;
    int8_t var_d8h;
    int8_t var_dah;
    int64_t var_11ch;
    int8_t var_134h;
    int8_t var_136h;
    int64_t var_178h;
    int8_t var_190h;
    int8_t var_192h;
    int64_t nHeight;
    int64_t var_1f0h;
    int16_t var_1f8h;
    int64_t s;
    int64_t var_2e0h;
    int64_t var_3e0h;
    uchar auStack_508 [32];
    uint uStack_4e8;
    uint uStack_4e0;
    uint uStack_4d8;
    uint uStack_4d0;
    uint uStack_4c8;
    uint uStack_4c0;
    uint uStack_4b8;
    uint uStack_4b0;
    uint uStack_4a8;
    char16_t *pcStack_4a0;
    ulong uStack_498;
    uchar auStack_488 [4];
    uint uStack_484;
    int iStack_478;
    uchar uStack_470;
    uchar uStack_46e;
    uint auStack_428 [6];
    uchar auStack_410 [24];
    uchar uStack_3f8;
    uchar uStack_3f6;
    uchar auStack_3ac [24];
    uchar uStack_394;
    uchar uStack_392;
    uchar auStack_348 [24];
    uchar uStack_330;
    uchar uStack_32e;
    uchar auStack_2ec [24];
    uchar uStack_2d4;
    uchar uStack_2d2;
    uchar auStack_290 [24];
    uchar uStack_278;
    uchar uStack_276;
    ulong uStack_228;
    ulong uStack_220;
    double dStack_218;
    uint16_t uStack_210;
    uchar auStack_20e [230];
    char16_t acStack_128 [80];
    int64_t lpvObject;
    uint32_t var_bp_70h;
    int8_t var_68h;
    int8_t var_66h;
    PVOID var_bp_20h;
    int64_t var_8h;
    
    var_bp_20h = global.hTemplateFile.0x180327f38 ^ auStack_508;
    uStack_228 = *0x1802cf308;
    uStack_220 = *0x1802cf310;
    dStack_218 = global.0x1802cf318;
    uStack_210 = global.0x1802cf320;
    sub.VCRUNTIME140.dll_memset(auStack_20e,0,0xe6);
    uVar9 = 2;
    uVar8 = 4;
    uVar2 = 4;
    //switch table (156 cases) at 0x18023e758
    switch(arg1) {
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x10:
    case 0x11:
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (&uStack_228,0x80,L"MS Shell Dlg 2",0xffffffffffffffff);
            uStack_498._4_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498 + 4,0);
            if (uStack_498._4_4_ != 0) {
                uStack_498._0_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498,0);
                uVar9 = 2;
                if (uStack_498 == 2) {
                    uVar9 = 5;
                }
            }
            uVar8 = 7;
        }
        uVar6 = (*_sym.imp.GDI32.dll_GetStockObject)(arg1 & 0xffffffff);
        (*_sym.imp.GDI32.dll_GetObjectW)(uVar6,0x5c,auStack_488);
        uStack_46e = uVar9;
        uStack_470 = uVar8;
        iVar5 = (*_sym.imp.GDI32.dll_CreateFontIndirectW)(auStack_488);
        if (iVar5 != 0) goto code_r0x00018023e729;
        uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(arg1 & 0xffffffff);
        break;
    default:
        goto code_r0x00018023e71b;
    case 100:
        if (global.0x18032fe20 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&uStack_228,0x80,L"MS Shell Dlg 2");
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        uVar4 = fcn.18023eba0(0x11,acStack_128,0x80,NULL);
        uVar6 = (*_sym.imp.USER32.dll_GetDC)(0);
        pcStack_4a0 = &uStack_228;
        uStack_4a8 = 0x22;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 0;
        uStack_4e8 = 0;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,0,0);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar6);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032fe20 = uVar7;
        break;
    case 0x66:
        if (global.0x18032fe60 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (&uStack_228,0x80,L"MS Shell Dlg 2",0xffffffffffffffff);
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498,0);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4,0);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        uStack_498._0_4_ = 0;
        fcn.18023eba0(0xb,0,0,&uStack_498);
        uVar6 = (*_sym.imp.USER32.dll_GetDC)(0);
        uVar4 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar6,0x5a);
        uVar4 = (*_sym.imp.KERNEL32.dll_MulDiv)(1 - uStack_498,uVar4,0x48);
        pcStack_4a0 = L"Courier New";
        uStack_4a8 = 0x31;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 0;
        uStack_4e8 = 0;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,0,0);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar6);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0xb);
        }
        global.0x18032fe60 = uVar7;
        break;
    case 0x68:
        if (global.0x18032fe30 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&uStack_228,0x80,L"MS Shell Dlg 2");
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        uVar4 = fcn.18023eba0(0x11,acStack_128,0x80,NULL);
        pcStack_4a0 = &uStack_228;
        uStack_4a8 = 0x22;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 0;
        uStack_4e8 = 700;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,0,0);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032fe30 = uVar7;
        break;
    case 0x6a:
        if (global.0x18032fe40 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&uStack_228,0x80,L"MS Shell Dlg 2");
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4);
            }
        }
        uVar2 = fcn.18023eba0(0x11,acStack_128,0x80,NULL);
        pcStack_4a0 = acStack_128;
        uStack_4a8 = 0x22;
        uStack_4b0 = 2;
        uStack_4b8 = 0;
        uStack_4c0 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 1;
        uStack_4e8 = 0;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar2,0,0,0);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032fe40 = uVar7;
        break;
    case 0x6c:
        if (global.0x18032fe50 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&uStack_228,0x80,L"MS Shell Dlg 2");
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4);
            }
        }
        uVar2 = fcn.18023eba0(0x11,acStack_128,0x80,NULL);
        pcStack_4a0 = acStack_128;
        uStack_4a8 = 0x22;
        uStack_4b0 = 2;
        uStack_4b8 = 0;
        uStack_4c0 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 1;
        uStack_4e8 = 700;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar2,0,0,0);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032fe50 = uVar7;
        break;
    case 0x6e:
        if (global.0x18032fe70 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (&uStack_228,0x80,L"MS Shell Dlg 2",0xffffffffffffffff);
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498,0);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4,0);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        uStack_498._0_4_ = 0;
        fcn.18023eba0(0x11,acStack_128,0x80,&uStack_498);
        uVar6 = (*_sym.imp.USER32.dll_GetDC)(0);
        uVar4 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar6,0x5a);
        uVar4 = (*_sym.imp.KERNEL32.dll_MulDiv)(1 - uStack_498,uVar4,0x48);
        pcStack_4a0 = &uStack_228;
        uStack_4a8 = 0x22;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 0;
        uStack_4e8 = 0;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,0,0);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar6);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032fe70 = uVar7;
        break;
    case 0x70:
        if (global.0x18032fe80 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (&uStack_228,0x80,L"MS Shell Dlg 2",0xffffffffffffffff);
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498,0);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4,0);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        uStack_498._0_4_ = 0;
        uVar6 = (*_sym.imp.USER32.dll_GetDC)(0);
        fcn.18023eba0(0x11,acStack_128,0x80,&uStack_498);
        uVar4 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar6,0x5a);
        uVar4 = (*_sym.imp.KERNEL32.dll_MulDiv)(1 - uStack_498,uVar4,0x48);
        pcStack_4a0 = &uStack_228;
        uStack_4a8 = 0x22;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 0;
        uStack_4e8 = 700;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,0,0);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar6);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032fe80 = uVar7;
        break;
    case 0x78:
        if (global.0x18032fe90 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (&uStack_228,0x80,L"MS Shell Dlg 2",0xffffffffffffffff);
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498,0);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4,0);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        fcn.18023eba0(0xb,acStack_128,0x80,&uStack_498);
        uVar6 = (*_sym.imp.USER32.dll_GetDC)(0);
        uVar4 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar6,0x5a);
        uVar4 = (*_sym.imp.KERNEL32.dll_MulDiv)(2 - uStack_498,uVar4,0x48);
        pcStack_4a0 = L"Courier New";
        uStack_4a8 = 0x31;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 0;
        uStack_4e8 = 0;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,0,0);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar6);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0xb);
        }
        global.0x18032fe90 = uVar7;
        break;
    case 0x81:
        if (global.0x18032fec0 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (&uStack_228,0x80,L"MS Shell Dlg 2",0xffffffffffffffff);
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498,0);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4,0);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        uVar6 = (*_sym.imp.USER32.dll_GetDC)(0);
        uVar4 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar6,0x5a);
        uVar4 = (*_sym.imp.KERNEL32.dll_MulDiv)(0xfffffff0,uVar4,0x48);
        pcStack_4a0 = &uStack_228;
        uStack_4a8 = 2;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 0;
        uStack_4e8 = 500;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,0,0);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar6);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032fec0 = uVar7;
        break;
    case 0x82:
        if (global.0x18032fea0 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&uStack_228,0x80,L"MS Shell Dlg 2");
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        fcn.18023eba0(0x11,acStack_128,0x80,NULL);
        uVar6 = (*_sym.imp.USER32.dll_GetDC)(0);
        uVar4 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar6,0x5a);
        uVar4 = (*_sym.imp.KERNEL32.dll_MulDiv)(0xfffffff4,uVar4,0x48);
        pcStack_4a0 = &uStack_228;
        uStack_4a8 = 0x22;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 0;
        uStack_4e8 = 500;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,0,0);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar6);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032fea0 = uVar7;
        break;
    case 0x86:
        if (global.0x18032feb0 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&uStack_228,0x80,L"MS Shell Dlg 2");
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        fcn.18023eba0(0x11,acStack_128,0x80,NULL);
        uVar6 = (*_sym.imp.USER32.dll_GetDC)(0);
        uVar4 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar6,0x5a);
        uVar4 = (*_sym.imp.KERNEL32.dll_MulDiv)(0xfffffff4,uVar4,0x48);
        pcStack_4a0 = &uStack_228;
        uStack_4a8 = 2;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 0;
        uStack_4e8 = 700;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,0,0);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar6);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032feb0 = uVar7;
        break;
    case 0x8c:
        if (global.0x18032ff00 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (&uStack_228,0x80,L"MS Shell Dlg 2",0xffffffffffffffff);
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498,0);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4,0);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar8 = 7;
        }
        auStack_428[0] = 0x1f8;
        (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x29,0x1f8,auStack_428);
        uStack_3f6 = uVar9;
        uStack_3f8 = uVar8;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontIndirectW)(auStack_410);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032ff00 = uVar7;
        break;
    case 0x8d:
        if (global.0x18032ff10 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (&uStack_228,0x80,L"MS Shell Dlg 2",0xffffffffffffffff);
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498,0);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4,0);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar8 = 7;
        }
        auStack_428[0] = 0x1f8;
        (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x29,0x1f8,auStack_428);
        uStack_392 = uVar9;
        uStack_394 = uVar8;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontIndirectW)(auStack_3ac);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032ff10 = uVar7;
        break;
    case 0x8e:
        if (global.0x18032ff20 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (&uStack_228,0x80,L"MS Shell Dlg 2",0xffffffffffffffff);
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498,0);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4,0);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar8 = 7;
        }
        auStack_428[0] = 0x1f8;
        (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x29,0x1f8,auStack_428);
        uStack_32e = uVar9;
        uStack_330 = uVar8;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontIndirectW)(auStack_348);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032ff20 = uVar7;
        break;
    case 0x8f:
        if (global.0x18032ff30 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (&uStack_228,0x80,L"MS Shell Dlg 2",0xffffffffffffffff);
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498,0);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4,0);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar8 = 7;
        }
        auStack_428[0] = 0x1f8;
        (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x29,0x1f8,auStack_428);
        uStack_2d2 = uVar9;
        uStack_2d4 = uVar8;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontIndirectW)(auStack_2ec);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032ff30 = uVar7;
        break;
    case 0x90:
        if (global.0x18032ff40 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (&uStack_228,0x80,L"MS Shell Dlg 2",0xffffffffffffffff);
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498,0);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4,0);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar8 = 7;
        }
        auStack_428[0] = 0x1f8;
        (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x29,0x1f8,auStack_428);
        uStack_276 = uVar9;
        uStack_278 = uVar8;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontIndirectW)(auStack_290);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032ff40 = uVar7;
        break;
    case 0x91:
        if (global.0x18032fee0 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (&uStack_228,0x80,L"MS Shell Dlg 2",0xffffffffffffffff);
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498,0);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4,0);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar8 = 7;
        }
        (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x1f,0x5c,auStack_488);
        uStack_46e = uVar9;
        uStack_470 = uVar8;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontIndirectW)(auStack_488);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032fee0 = uVar7;
        break;
    case 0x92:
        if (global.0x18032fef0 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (&uStack_228,0x80,L"MS Shell Dlg 2",0xffffffffffffffff);
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498,0);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4,0);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar8 = 7;
        }
        (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x1f,0x5c,auStack_488);
        uStack_484 = 0;
        bVar1 = iStack_478 < 700;
        iStack_478 = 800;
        if (bVar1) {
            iStack_478 = 700;
        }
        uStack_46e = uVar9;
        uStack_470 = uVar8;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontIndirectW)(auStack_488);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032fef0 = uVar7;
        break;
    case 0x93:
        if (global.0x18032fed0 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (&uStack_228,0x80,L"MS Shell Dlg 2",0xffffffffffffffff);
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498,0);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4,0);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        uVar6 = (*_sym.imp.USER32.dll_GetDC)(0);
        uVar4 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar6,0x5a);
        uVar4 = (*_sym.imp.KERNEL32.dll_MulDiv)(0xfffffff6,uVar4,0x48);
        pcStack_4a0 = L"Consolas";
        uStack_4a8 = 2;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 0;
        uStack_4e8 = 500;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,0,0);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar6);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032fed0 = uVar7;
        break;
    case 0xa0:
        if (global.0x18032ff50 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&uStack_228,0x80,L"MS Shell Dlg 2");
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        uVar4 = fcn.18023eba0(0x11,acStack_128,0x80,NULL);
        pcStack_4a0 = &uStack_228;
        uStack_4a8 = 0x22;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 0;
        uStack_4e8 = 400;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,900);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032ff50 = uVar7;
        break;
    case 0xa1:
        if (global.0x18032ff60 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&uStack_228,0x80,L"MS Shell Dlg 2");
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        uVar4 = fcn.18023eba0(0x11,acStack_128,0x80,NULL);
        pcStack_4a0 = &uStack_228;
        uStack_4a8 = 0x22;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 0;
        uStack_4e8 = 400;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,0xa8c);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032ff60 = uVar7;
        break;
    case 0xa2:
        if (global.0x18032ff58 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&uStack_228,0x80,L"MS Shell Dlg 2");
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        uVar4 = fcn.18023eba0(0x11,acStack_128,0x80,NULL);
        pcStack_4a0 = &uStack_228;
        uStack_4a8 = 0x22;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 0;
        uStack_4e8 = 700;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,900);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032ff58 = uVar7;
        break;
    case 0xa3:
        if (global.0x18032ff68 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&uStack_228,0x80,L"MS Shell Dlg 2");
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        uVar4 = fcn.18023eba0(0x11,acStack_128,0x80,NULL);
        pcStack_4a0 = &uStack_228;
        uStack_4a8 = 0x22;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 0;
        uStack_4e0 = 0;
        uStack_4e8 = 700;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,0xa8c);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032ff68 = uVar7;
        break;
    case 0xa5:
        if (global.0x18032ff70 != 0) goto code_r0x00018023e729;
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(6,0);
        if (iVar3 != 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&uStack_228,0x80,L"MS Shell Dlg 2");
            uStack_498._0_4_ = 0;
            (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x4a,0,&uStack_498);
            if (uStack_498 != 0) {
                uStack_498._4_4_ = 0;
                (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x200a,0,&uStack_498 + 4);
                uVar9 = 2;
                if (uStack_498._4_4_ == 2) {
                    uVar9 = 5;
                }
            }
            uVar2 = 7;
        }
        uVar4 = fcn.18023eba0(0x11,acStack_128,0x80,NULL);
        pcStack_4a0 = &uStack_228;
        uStack_4a8 = 0x22;
        uStack_4b8 = 0;
        uStack_4c8 = 1;
        uStack_4d0 = 0;
        uStack_4d8 = 1;
        uStack_4e0 = 0;
        uStack_4e8 = 0;
        uStack_4c0 = uVar2;
        uStack_4b0 = uVar9;
        uVar7 = (*_sym.imp.GDI32.dll_CreateFontW)(uVar4,0,0,0);
        if (uVar7 == 0) {
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
        }
        global.0x18032ff70 = uVar7;
    }
    if (uVar7 == 0) {
code_r0x00018023e71b:
        (*_sym.imp.GDI32.dll_GetStockObject)(0x11);
    }
code_r0x00018023e729:
    fcn.1802a2a80(var_bp_20h ^ auStack_508);
    return;
}

