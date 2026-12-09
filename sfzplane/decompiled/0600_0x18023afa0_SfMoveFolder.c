
void sym.sfzplane_x64.dll_SfMoveFolder(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    wchar_t *pwVar1;
    uint64_t uVar2;
    wchar_t wVar3;
    int iVar4;
    int iVar5;
    uint32_t uVar6;
    int iVar7;
    uint64_t uVar8;
    int64_t iVar9;
    wchar_t *pwVar10;
    ulong in_stack_00000028;
    wchar_t s2;
    wchar_t s1;
    int lpString2;
    int lpString1;
    int64_t var_9a0h;
    uchar auStack_af8 [32];
    int64_t *piStack_ad8;
    int64_t iStack_ad0;
    int64_t iStack_ac8;
    int64_t aiStack_ab8 [2];
    ulong uStack_aa8;
    wchar_t awStack_898 [264];
    wchar_t awStack_688 [264];
    uchar auStack_478 [528];
    uchar auStack_268 [528];
    uint64_t uStack_58;
    
    uStack_58 = global.hTemplateFile.0x180327f38 ^ auStack_af8;
    if (arg3 != 0) {
        *arg3 = 0;
    }
    iVar4 = (*_sym.imp.KERNEL32.dll_lstrcmpiW)(arg2,arg1);
    if (iVar4 != 0) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&uStack_aa8,0x104,arg1,0xffffffffffffffff);
        uVar2 = 0xffffffffffffffff;
        do {
            uVar8 = uVar2;
            uVar2 = uVar8 + 1;
        } while (*(aiStack_ab8 + uVar8 * 2 + 0x12) != 0);
        if (*(aiStack_ab8 + (uVar8 & 0xffffffff) * 2 + 0x10) != 0x5c) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(&uStack_aa8,0x104,0x1802cb580,0xffffffffffffffff);
        }
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(awStack_898,0x104,arg2,0xffffffffffffffff);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(awStack_688,0x104,&uStack_aa8,0xffffffffffffffff);
        pwVar1 = awStack_898;
        while (awStack_898[0] != 0) {
            wVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_towupper)(awStack_898[0]);
            *pwVar1 = wVar3;
            pwVar10 = pwVar1 + 1;
            if (wVar3 == 0) {
                pwVar10 = pwVar1;
            }
            pwVar1 = pwVar10;
            awStack_898[0] = *pwVar10;
        }
        pwVar1 = awStack_688;
        while (awStack_688[0] != 0) {
            wVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_towupper)(awStack_688[0]);
            *pwVar1 = wVar3;
            pwVar10 = pwVar1 + 1;
            if (wVar3 == 0) {
                pwVar10 = pwVar1;
            }
            pwVar1 = pwVar10;
            awStack_688[0] = *pwVar10;
        }
        iVar9 = sub.VCRUNTIME140.dll_wcsstr(awStack_688,awStack_898);
        if (iVar9 == 0) {
            iVar4 = sym.sfzplane_x64.dll_SfGetRootPathFromFilePath(&uStack_aa8,auStack_268,0x104);
            iVar5 = sym.sfzplane_x64.dll_SfGetRootPathFromFilePath(arg2,auStack_478,0x104);
            if (((iVar4 != 0) && (iVar5 != 0)) &&
               (iVar4 = sym.sfzplane_x64.dll_SfCreateDirectory(&uStack_aa8,0), iVar4 != 0)) {
                iVar4 = (*_sym.imp.KERNEL32.dll_lstrcmpiW)(auStack_268);
                aiStack_ab8[0] = 0;
                iVar5 = 0;
                if (iVar4 != 0) {
                    uVar6 = sym.sfzplane_x64.dll_SfGetDiskFreeSpace(&uStack_aa8,0x100000);
                    iVar5 = sym.sfzplane_x64.dll_SfGetDirectorySize(arg2,aiStack_ab8);
                    if ((iVar5 < 0) ||
                       (uVar6 < ((aiStack_ab8[0] + (aiStack_ab8[0] >> 0x3f & 0xfffff) >> 0x14) + 1) * *0x1802ce9a8))
                    goto code_r0x00018023b2fc;
                }
                iVar9 = aiStack_ab8[0];
                iVar7 = sym.sfzplane_x64.dll_SfCreateDirectory(&uStack_aa8,0);
                if ((iVar7 != 0) && (iVar7 = sym.sfzplane_x64.dll_SfIsDirectoryWritable(&uStack_aa8), iVar7 != 0)) {
                    aiStack_ab8[0] = 0;
                    uVar6 = iVar4 == 0;
                    if ((uVar6 == 0) && (arg4 != 0)) {
                        iVar5 = (*arg4)(in_stack_00000028,0,0);
                    }
                    if (-1 < iVar5) {
                        if (iVar9 < 1) {
                            iVar9 = 1;
                        }
                        piStack_ad8 = aiStack_ab8;
                        iStack_ad0 = iVar9;
                        iStack_ac8 = arg4;
                        iVar5 = fcn.18023bc50(arg2,&uStack_aa8,uVar6 ^ 1,arg3);
                        if (uVar6 == 0) {
                            if (iVar5 < 0) {
                                if (arg3 != 0) {
                                    *arg3 = 0;
                                }
                            }
                            else {
                                sym.sfzplane_x64.dll_SfDeleteDirectoryTree(arg2,(iVar4 == 0) + 1);
                            }
                        }
                    }
                }
            }
        }
    }
code_r0x00018023b2fc:
    fcn.1802a2a80(uStack_58 ^ auStack_af8);
    return;
}

