
void fcn.18023bc50(int64_t arg1,uint64_t *arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    double dVar2;
    int iVar3;
    int64_t iVar4;
    int iVar5;
    int iVar6;
    double dVar7;
    float8 fVar8;
    int64_t *in_stack_00000028;
    uint64_t in_stack_00000030;
    code *in_stack_00000038;
    ulong in_stack_00000040;
    int var_1b0h;
    int lpNewFileName;
    int lpFileName;
    int64_t var_7e0h;
    uchar auStack_958 [32];
    int64_t *piStack_938;
    uint64_t uStack_930;
    code *pcStack_928;
    uint uStack_918;
    uint uStack_914;
    int64_t iStack_910;
    int64_t iStack_908;
    uint64_t *puStack_900;
    uint8_t auStack_8f8 [44];
    int16_t iStack_8cc;
    int16_t iStack_8ca;
    int16_t iStack_8c8;
    uchar auStack_6a8 [528];
    uint64_t auStack_498 [66];
    uchar auStack_288 [524];
    uint16_t var_74h;
    int16_t var_72h;
    uint16_t var_70h;
    
    _var_70h = global.hTemplateFile.0x180327f38 ^ auStack_958;
    iVar5 = 0;
    iStack_908 = arg1;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_288,0x104,arg1,0xffffffffffffffff);
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(auStack_288,0x104,0x1802ce7a0,0xffffffffffffffff);
    iVar6 = arg3;
    if (iVar6 == 2) {
        arg2 = arg1;
    }
    puStack_900 = arg2;
    iStack_910 = (*_sym.imp.KERNEL32.dll_FindFirstFileW)(auStack_288,auStack_8f8);
    dVar2 = global.0x1802caca0;
    if (iStack_910 != -1) {
        do {
            if ((iStack_8cc != 0x2e) || ((iStack_8ca != 0 && ((iStack_8ca != 0x2e || (iStack_8c8 != 0)))))) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                          (auStack_6a8,0x104,iStack_908,0xffffffffffffffff);
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                          (auStack_6a8,0x104,&iStack_8cc,0xffffffffffffffff);
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                          (auStack_498,0x104,puStack_900,0xffffffffffffffff);
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                          (auStack_498,0x104,&iStack_8cc,0xffffffffffffffff);
                if ((auStack_8f8[0] & 0x10) == 0) {
                    if (iVar6 == 1) {
                        iVar3 = (*_sym.imp.KERNEL32.dll_CopyFileW)(auStack_6a8,auStack_498,0);
                        if (iVar3 == 0) goto code_r0x00018023bf72;
                        *arg4 = *arg4 + 1;
                        if (in_stack_00000038 != NULL) {
                            pcStack_928 = NULL;
                            uStack_930 = uStack_930 & 0xffffffff00000000;
                            piStack_938 = CONCAT44(piStack_938._4_4_,3);
                            iVar4 = (*_sym.imp.KERNEL32.dll_CreateFileW)(auStack_6a8,0,arg3 & 0xffffffff,0);
                            if (iVar4 != -1) {
                                uStack_918 = (*_sym.imp.KERNEL32.dll_GetFileSize)(iVar4,&uStack_914);
                                iVar1 = CONCAT44(uStack_914,uStack_918);
                                (*_sym.imp.KERNEL32.dll_CloseHandle)(iVar4);
                                *in_stack_00000028 = *in_stack_00000028 + iVar1;
                            }
                            fVar8 = (*in_stack_00000028 * dVar2) / in_stack_00000030;
                            if (0.0 <= fVar8) {
                                dVar7 = dVar2;
                                if (fVar8 <= dVar2) {
                                    dVar7 = fVar8;
                                }
                            }
                            else {
                                dVar7 = 0.0;
                            }
                            iVar3 = (*in_stack_00000038)(in_stack_00000040,dVar7,auStack_6a8);
                            if (-1 < iVar3) goto code_r0x00018023bf42;
                            goto code_r0x00018023bfd0;
                        }
                    }
                    else if (iVar6 == 0) {
                        iVar3 = (*_sym.imp.KERNEL32.dll_MoveFileExW)(auStack_6a8,auStack_498,3);
                        if (iVar3 == 0) goto code_r0x00018023bf72;
                        *arg4 = *arg4 + 1;
                    }
                    else {
                        pcStack_928 = NULL;
                        uStack_930 = uStack_930 & 0xffffffff00000000;
                        piStack_938 = CONCAT44(piStack_938._4_4_,3);
                        iVar4 = (*_sym.imp.KERNEL32.dll_CreateFileW)(auStack_6a8,0x80000000,4,0);
                        if (iVar4 == -1) {
                            iVar5 = -0x7ffb1e92;
                            break;
                        }
                        (*_sym.imp.KERNEL32.dll_CloseHandle)(iVar4);
                    }
                }
                else {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                              (auStack_6a8,0x104,0x1802cb580,0xffffffffffffffff);
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                              (auStack_498,0x104,0x1802cb580,0xffffffffffffffff);
                    if ((iVar6 == 2) || (iVar3 = sym.sfzplane_x64.dll_SfCreateDirectory(auStack_498,0), iVar3 != 0)) {
                        pcStack_928 = in_stack_00000038;
                        piStack_938 = in_stack_00000028;
                        uStack_930 = in_stack_00000030;
                        iVar3 = fcn.18023bc50(auStack_6a8,auStack_498,arg3 & 0xffffffff,arg4);
code_r0x00018023bf42:
                        if (iVar3 == -0x7ffb1ff4) {
code_r0x00018023bfd0:
                            iVar5 = -0x7ffb1ff4;
                            break;
                        }
                        if ((iVar3 < 0) && (-1 < iVar5)) {
                            iVar5 = iVar3;
                        }
                    }
                    else {
code_r0x00018023bf72:
                        if (-1 < iVar5) {
                            iVar5 = -0x7ffb1ff7;
                        }
                    }
                }
            }
            iVar3 = (*_sym.imp.KERNEL32.dll_FindNextFileW)(iStack_910,auStack_8f8);
        } while (iVar3 != 0);
        (*_sym.imp.KERNEL32.dll_FindClose)(iStack_910);
        if (iVar5 < 0) goto code_r0x00018023c00e;
        arg1 = iStack_908;
    }
    if (iVar6 == 0) {
        (*_sym.imp.KERNEL32.dll_RemoveDirectoryW)(arg1);
    }
code_r0x00018023c00e:
    fcn.1802a2a80(_var_70h ^ auStack_958);
    return;
}

