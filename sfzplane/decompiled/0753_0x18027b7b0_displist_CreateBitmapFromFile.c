
//WARNING: Variable defined which should be unmapped: var_20h

ulong sym.sfzplane_x64.dll_displist_CreateBitmapFromFile(int lpFileName)

{
    uint32_t uVar1;
    uint32_t *puVar2;
    int16_t iVar3;
    int iVar4;
    int64_t iVar5;
    ulong uVar6;
    ulong uVar7;
    ulong uVar8;
    uint in_register_0000000c;
    int *piVar9;
    uint32_t uVar10;
    int aiStackX_10 [2];
    int aiStackX_18 [2];
    uint64_t var_28h_2;
    uint64_t var_30h_2;
    int64_t var_38h_2;
    int iStack_58;
    int iStack_54;
    int aiStack_50 [2];
    uint64_t var_40h;
    int64_t var_38h;
    int pMem;
    int64_t var_28h;
    int64_t var_20h;
    
    var_38h = 1;
    uVar7 = 0;
    var_40h = 0;
    _pMem = aiStack_50;
    aiStack_50[0] = 8;
    aiStack_50[1] = 0;
    iVar5 = (*_sym.imp.KERNEL32.dll_CreateFileW)
                      (CONCAT44(in_register_0000000c,lpFileName),0x80000000,0,0,3,0x80,0);
    if (iVar5 != -1) {
        iVar4 = sym.sfzplane_x64.dll_SfReadFile(iVar5,aiStackX_18,4,aiStackX_10,0);
        if ((((iVar4 != 0) && (aiStackX_10[0] == 4)) &&
            (iVar4 = sym.sfzplane_x64.dll_SfReadFile(iVar5,&var_28h_2,4,aiStackX_10,0), iVar4 != 0)) &&
           ((aiStackX_10[0] == 4 && (aiStackX_18[0] == 0x46464952)))) {
            iStack_54 = var_28h_2 + -4;
            iVar4 = sym.sfzplane_x64.dll_SfReadFile(iVar5,aiStackX_18,4,&iStack_58,0);
            if ((iVar4 != 0) && (iStack_58 == 4)) {
                sym.sfzplane_x64.dll_displist_Load(iVar5,&var_38h,&iStack_54);
                (*_sym.imp.KERNEL32.dll_CloseHandle)(iVar5);
                iVar4 = 0;
                piVar9 = aiStack_50;
                do {
                    if (*piVar9 == 8) {
                        iVar5 = iVar4;
                        if (((aiStack_50 + iVar5 * 4 != NULL) &&
                            (puVar2 = *(aiStack_50 + iVar5 * 4 + 2), puVar2 != NULL)) &&
                           ((aiStack_50[iVar5 * 4 + 1] != 0 &&
                            (iVar5 = (*_sym.imp.GDI32.dll_GetStockObject)(0xf), iVar5 != 0)))) {
                            uVar8 = (*_sym.imp.USER32.dll_GetDC)(0);
                            uVar6 = (*_sym.imp.GDI32.dll_SelectPalette)(uVar8,iVar5,0);
                            (*_sym.imp.GDI32.dll_RealizePalette)(uVar8);
                            uVar1 = *puVar2;
                            if (uVar1 == 0xc) {
                                iVar3 = *(puVar2 + 10);
code_r0x00018027b96f:
                                if (iVar3 == 1) {
                                    uVar10 = 2;
                                }
                                else if (iVar3 == 4) {
                                    uVar10 = 0x10;
                                }
                                else if (iVar3 == 8) {
                                    uVar10 = 0x100;
                                }
                                else {
                                    uVar10 = 0;
                                }
                            }
                            else {
                                uVar10 = puVar2[8];
                                if (uVar10 == 0) {
                                    iVar3 = *(puVar2 + 0xe);
                                    goto code_r0x00018027b96f;
                                }
                            }
                            uVar7 = (*_sym.imp.GDI32.dll_CreateDIBitmap)
                                              (uVar8,puVar2,4,
                                               puVar2 + uVar1 + (((uVar1 != 0xc) + 3) * (uVar10 & 0xffff) & 0xffff),
                                               puVar2,0);
                            (*_sym.imp.GDI32.dll_SelectPalette)(uVar8,uVar6,0);
                            (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar8);
                        }
                        break;
                    }
                    iVar4 = iVar4 + 1;
                    piVar9 = piVar9 + 4;
                } while (iVar4 < 1);
                if (var_40h != 0) {
                    uVar8 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
                    (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar8);
                    uVar8 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(var_40h);
                    (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar8);
                }
                return uVar7;
            }
        }
        (*_sym.imp.KERNEL32.dll_CloseHandle)(iVar5);
    }
    return 0;
}

