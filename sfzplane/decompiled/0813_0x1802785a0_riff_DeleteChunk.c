
void sym.sfzplane_x64.dll_riff_DeleteChunk(int64_t param_1,int param_2,uint32_t *param_3,int param_4)

{
    uint64_t uVar1;
    uint32_t uVar2;
    int iVar3;
    uint32_t uVar4;
    int64_t iVar5;
    ulong unaff_RBX;
    uchar *puVar6;
    uchar *puVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    ulong unaff_RDI;
    uint32_t uVar10;
    uint32_t auStackX_8 [2];
    ulong uStackX_10;
    ulong uStackX_20;
    int64_t var_f60h;
    ulong uStack_38;
    
    uStack_38 = 0x1802785bd;
    iVar5 = fcn.1802a2b80();
    iVar5 = -iVar5;
    uVar2 = global.hTemplateFile.0x180327f38;
    if (param_3 != NULL) {
        *param_3 = 0;
    }
    *(*0x20 + iVar5 + 0x1040) = unaff_RDI;
    *(&uStack_38 + iVar5) = 0x1802785fe;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)();
    *(*0x20 + iVar5 + -0x10) = 0;
    *(&uStack_38 + iVar5) = 0x18027861b;
    iVar3 = sym.sfzplane_x64.dll_SfReadFile(param_1,auStackX_8 + iVar5 + 8,4,auStackX_8 + iVar5 + -8);
    puVar7 = *0x20 + iVar5 + -0x30;
    if ((iVar3 != 0) && (puVar7 = *0x20 + iVar5 + -0x30, *(auStackX_8 + iVar5 + -8) == 4)) {
        *(*0x20 + iVar5 + -0x10) = 0;
        *(&uStack_38 + iVar5) = 0x18027864b;
        iVar3 = sym.sfzplane_x64.dll_SfReadFile(param_1,&uStackX_20 + iVar5,4,auStackX_8 + iVar5 + -8);
        puVar7 = *0x20 + iVar5 + -0x30;
        if ((iVar3 != 0) &&
           ((puVar7 = *0x20 + iVar5 + -0x30, *(auStackX_8 + iVar5 + -8) == 4 &&
            (puVar7 = *0x20 + iVar5 + -0x30, *(auStackX_8 + iVar5 + 8) == 0x46464952)))) {
            iVar3 = *(&uStackX_20 + iVar5);
            *(*0x20 + iVar5 + -0x10) = 0;
            uVar8 = iVar3 - 4;
            *(&uStack_38 + iVar5) = 0x180278696;
            iVar3 = sym.sfzplane_x64.dll_SfReadFile(param_1,auStackX_8 + iVar5 + 8,4,auStackX_8 + iVar5);
            puVar6 = *0x20 + iVar5 + -0x30;
            puVar7 = *0x20 + iVar5 + -0x30;
            if ((iVar3 != 0) && (puVar7 = *0x20 + iVar5 + -0x30, *(auStackX_8 + iVar5) == 4)) {
                *(*0x20 + iVar5 + 0x1088) = unaff_RBX;
                *(auStackX_8 + iVar5 + 8) = uVar8;
                if (param_4 == 0) {
                    while (7 < uVar8) {
                        *(*0x20 + iVar5 + -0x10) = 0;
                        *(&uStack_38 + iVar5) = 0x1802787e6;
                        iVar3 = sym.sfzplane_x64.dll_SfReadFile(param_1,auStackX_8 + iVar5,4,auStackX_8 + iVar5 + -8)
                        ;
                        puVar7 = *0x20 + iVar5 + -0x30;
                        if ((iVar3 == 0) || (puVar7 = *0x20 + iVar5 + -0x30, *(auStackX_8 + iVar5 + -8) != 4))
                        goto code_r0x0001802789cf;
                        *(*0x20 + iVar5 + -0x10) = 0;
                        *(&uStack_38 + iVar5) = 0x180278816;
                        iVar3 = sym.sfzplane_x64.dll_SfReadFile
                                          (param_1,auStackX_8 + iVar5 + 8,4,auStackX_8 + iVar5 + -8);
                        puVar7 = *0x20 + iVar5 + -0x30;
                        if ((iVar3 == 0) || (puVar7 = *0x20 + iVar5 + -0x30, *(auStackX_8 + iVar5 + -8) != 4))
                        goto code_r0x0001802789cf;
                        uVar10 = uVar8 - 8;
                        if (*(auStackX_8 + iVar5) == param_2) {
                            uVar8 = *(auStackX_8 + iVar5 + 8);
                            goto code_r0x00018027887c;
                        }
                        uVar8 = *(auStackX_8 + iVar5 + 8);
                        uVar4 = uVar8 + 1;
                        if ((uVar8 & 1) == 0) {
                            uVar4 = uVar8;
                        }
                        *(&uStackX_20 + iVar5) = uVar4;
                        *(&uStack_38 + iVar5) = 0x180278860;
                        (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,uVar4,&uStackX_20 + iVar5 + 4,1);
                        uVar9 = uVar10 - uVar4;
                        *(auStackX_8 + iVar5 + 8) = uVar4;
                        uVar8 = 0;
                        if (uVar9 <= uVar10) {
                            uVar8 = uVar9;
                        }
                    }
code_r0x000180278a1d:
                    puVar7 = *0x20 + iVar5 + -0x30;
                }
                else {
                    *(&uStack_38 + iVar5) = 0x1802786d5;
                    iVar3 = sym.sfzplane_x64.dll_riff_FindChunkHeader
                                      (param_1,0x5453494c,auStackX_8 + iVar5 + -8,auStackX_8 + iVar5 + 8);
                    puVar6 = *0x20 + iVar5 + -0x30;
                    puVar7 = *0x20 + iVar5 + -0x30;
                    if (-1 < iVar3) {
                        do {
                            uVar8 = *(auStackX_8 + iVar5 + 8);
                            if (uVar8 < 4) goto code_r0x000180278a1d;
                            *(*0x20 + iVar5 + -0x10) = 0;
                            *(&uStack_38 + iVar5) = 0x18027870a;
                            iVar3 = sym.sfzplane_x64.dll_SfReadFile(param_1,&uStackX_20 + iVar5,4,auStackX_8 + iVar5)
                            ;
                            puVar7 = *0x20 + iVar5 + -0x30;
                            if ((iVar3 == 0) || (puVar7 = *0x20 + iVar5 + -0x30, *(auStackX_8 + iVar5) != 4))
                            goto code_r0x0001802789cf;
                            uVar8 = uVar8 - 4;
                            if (*(&uStackX_20 + iVar5) == param_2) {
                                uVar8 = *(auStackX_8 + iVar5 + -8) - 4;
                                goto code_r0x00018027887c;
                            }
                            uVar10 = *(auStackX_8 + iVar5 + -8);
                            if ((uVar10 & 1) != 0) {
                                uVar10 = uVar10 + 1;
                                *(auStackX_8 + iVar5 + -8) = uVar10;
                            }
                            uVar1 = uVar10 - 4;
                            *(auStackX_8 + iVar5 + 8) = uVar1;
                            *(&uStack_38 + iVar5) = 0x180278762;
                            (*_sym.imp.KERNEL32.dll_SetFilePointer)
                                      (param_1,uVar1 & 0xffffffff,auStackX_8 + iVar5 + 0xc,1);
                            iVar3 = (uVar8 - uVar10) + 4;
                            if (uVar8 < (uVar8 - uVar10) + 4) {
                                iVar3 = 0;
                            }
                            *(auStackX_8 + iVar5 + 8) = iVar3;
                            *(&uStack_38 + iVar5) = 0x18027879b;
                            iVar3 = sym.sfzplane_x64.dll_riff_FindChunkHeader
                                              (param_1,0x5453494c,auStackX_8 + iVar5 + -8,auStackX_8 + iVar5 + 8);
                        } while (-1 < iVar3);
                        puVar7 = *0x20 + iVar5 + -0x30;
                        if (-1 < iVar3) {
                            uVar8 = *(auStackX_8 + iVar5);
                            puVar6 = *0x20 + iVar5 + -0x30;
code_r0x00018027887c:
                            if ((uVar8 & 1) != 0) {
                                uVar8 = uVar8 + 1;
                            }
                            uVar10 = uVar8 + 8;
                            if (param_4 != 0) {
                                uVar10 = uVar8 + 0xc;
                            }
                            *(puVar6 + 0x38) = 0;
                            *(puVar6 + -8) = 0x1802788af;
                            iVar3 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0,puVar6 + 0x3c,1);
                            uVar8 = iVar3 - 0xc;
                            if (param_4 == 0) {
                                uVar8 = iVar3 - 8;
                            }
                            *(puVar6 + 0x38) = uVar8 + uVar10;
                            *(puVar6 + -8) = 0x1802788d7;
                            (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,uVar8 + uVar10,puVar6 + 0x3c,0);
                            *(puVar6 + 0x20) = 0;
                            *(puVar6 + -8) = 0x1802788f4;
                            iVar3 = sym.sfzplane_x64.dll_SfReadFile(param_1,puVar6 + 0x60,0x1000,puVar6 + 0x48);
                            while (puVar7 = puVar6, iVar3 != 0) {
                                *(puVar6 + 0x38) = 0;
                                *(puVar6 + -8) = 0x18027891b;
                                uVar4 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0,puVar6 + 0x3c,1);
                                *(puVar6 + 0x38) = uVar8;
                                *(puVar6 + -8) = 0x180278938;
                                (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,uVar8,puVar6 + 0x3c,0);
                                *(puVar6 + 0x20) = 0;
                                *(puVar6 + -8) = 0x180278955;
                                iVar3 = (*_sym.imp.KERNEL32.dll_WriteFile)
                                                  (param_1,puVar6 + 0x60,*(puVar6 + 0x48),puVar6 + 0x58);
                                if (iVar3 == 0) break;
                                *(puVar6 + 0x38) = 0;
                                *(puVar6 + -8) = 0x180278978;
                                uVar8 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0,puVar6 + 0x3c,1);
                                if (*(puVar6 + 0x48) < 0x1000) {
                                    *(puVar6 + -8) = 0x1802789fe;
                                    (*_sym.imp.KERNEL32.dll_SetEndOfFile)(param_1);
                                    *(puVar6 + -8) = 0x180278a0b;
                                    sym.sfzplane_x64.dll_riff_UpdateRIFFSize(param_1,-uVar10);
                                    if (param_3 != NULL) {
                                        *param_3 = uVar10;
                                    }
                                    break;
                                }
                                *(puVar6 + 0x38) = uVar4;
                                *(puVar6 + -8) = 0x18027899d;
                                (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,uVar4,puVar6 + 0x3c,0);
                                *(puVar6 + 0x20) = 0;
                                *(puVar6 + -8) = 0x1802789ba;
                                iVar3 = sym.sfzplane_x64.dll_SfReadFile(param_1,puVar6 + 0x60,0x1000,puVar6 + 0x48);
                            }
                        }
                    }
                }
            }
        }
    }
code_r0x0001802789cf:
    *(puVar7 + -8) = 0x1802789e6;
    fcn.1802a2a80(uVar2 ^ *0x20 + iVar5 + -0x30 ^ puVar7);
    return;
}

