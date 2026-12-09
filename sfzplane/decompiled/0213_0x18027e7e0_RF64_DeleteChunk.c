
void sym.sfzplane_x64.dll_RF64_DeleteChunk(HANDLE param_1,int64_t param_2,int64_t *param_3,int param_4)

{
    int64_t iVar1;
    int iVar2;
    uint32_t uVar3;
    uint uVar4;
    uint uVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    uchar *puVar9;
    ulong unaff_R13;
    uint64_t uVar10;
    ulong unaff_R14;
    uint64_t uVar11;
    ulong uStackX_10;
    uint32_t auStackX_18 [4];
    int64_t var_f80h;
    uchar auStack_1048 [4032];
    int lpBuffer;
    uint64_t uStack_48;
    ulong uStack_38;
    
    uStack_38 = 0x18027e7fb;
    iVar6 = fcn.1802a2b80();
    iVar6 = -iVar6;
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_1048 + iVar6 + 0x1018;
    *(auStackX_18 + iVar6 + 8) = param_4;
    *(auStackX_18 + iVar6 + 0x18) = param_3;
    if (param_3 != NULL) {
        *param_3 = 0;
    }
    *(auStackX_18 + iVar6 + -0x18) = 0;
    iVar1 = auStackX_18 + iVar6 + -8;
    *(*0x20 + iVar6 + -8) = 0;
    *(auStack_1048 + iVar6 + 0x20f0) = unaff_R13;
    *(auStack_1048 + iVar6 + 0x1038) = 0;
    *(auStack_1048 + iVar6 + 0x20a8) = unaff_R14;
    *(auStackX_18 + iVar6 + -8) = 0;
    if (param_4 != 0) {
        *(&uStack_38 + iVar6) = 0x18027e86e;
        iVar2 = sym.sfzplane_x64.dll_RF64_FindChunk(param_1,0x61746164,iVar1,0);
        puVar9 = auStack_1048 + iVar6 + 0x1018;
        if (iVar2 != 0) {
            uVar10 = *(auStackX_18 + iVar6 + -8);
            *(auStackX_18 + iVar6 + -8) = uVar10;
            *(&uStack_38 + iVar6) = 0x18027e897;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,uVar10 & 0xffffffff,auStackX_18 + iVar6 + -4,1);
            puVar9 = auStack_1048 + iVar6 + 0x1018;
            uVar11 = 0;
            do {
                *(&uStack_38 + iVar6) = 0x18027e8b2;
                uVar3 = sym.sfzplane_x64.dll_riff_ReadChunkHeader
                                  (param_1,auStackX_18 + iVar6 + 0x20,auStackX_18 + iVar6);
                iVar1 = 0;
                while (uVar3 == 0) {
                    iVar7 = iVar1 + -8;
                    if (*(auStackX_18 + iVar6 + 0x20) == 0x5453494c) {
                        uVar11 = *(auStackX_18 + iVar6);
                        goto code_r0x00018027e914;
                    }
                    *(&uStack_38 + iVar6) = 0x18027e8e1;
                    uVar3 = sym.sfzplane_x64.dll_riff_SkipChunk(param_1,*(auStackX_18 + iVar6));
                    iVar8 = iVar7 - uVar3;
                    *(auStackX_18 + iVar6) = uVar3;
                    *(&uStack_38 + iVar6) = 0x18027e8ff;
                    uVar3 = sym.sfzplane_x64.dll_riff_ReadChunkHeader
                                      (param_1,auStackX_18 + iVar6 + 0x20,auStackX_18 + iVar6);
                    iVar1 = 0;
                    if (iVar8 <= iVar7) {
                        iVar1 = iVar8;
                    }
                }
                if (uVar3 < 0) {
code_r0x00018027e998:
                    param_3 = *(auStackX_18 + iVar6 + 0x18);
                    iVar2 = *(auStackX_18 + iVar6 + 8);
                    uVar3 = ~uVar3 >> 0x1f;
                    goto code_r0x00018027e9b5;
                }
code_r0x00018027e914:
                *(auStack_1048 + iVar6 + 0x1038) = 0;
                *(&uStack_38 + iVar6) = 0x18027e931;
                iVar2 = sym.sfzplane_x64.dll_SfReadFile
                                  (param_1,auStackX_18 + iVar6 + -8,4,auStackX_18 + iVar6 + 0x24);
                if ((iVar2 == 0) || (*(auStackX_18 + iVar6 + 0x24) != 4)) {
                    uVar3 = 0x8004e008;
                    goto code_r0x00018027e998;
                }
                if (*(auStackX_18 + iVar6 + -8) == param_2) goto code_r0x00018027e97a;
                if ((uVar11 & 1) != 0) {
                    uVar11 = uVar11 + 1;
                }
                *(auStackX_18 + iVar6 + 0x30) = uVar11 - 4;
                *(&uStack_38 + iVar6) = 0x18027e96e;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,uVar11 - 4 & 0xffffffff,auStackX_18 + iVar6 + 0x34,1)
                ;
            } while( true );
        }
        goto code_r0x00018027eb31;
    }
    *(&uStack_38 + iVar6) = 0x18027e9b0;
    uVar3 = sym.sfzplane_x64.dll_RF64_FindChunk(param_1,param_2,iVar1,0);
    puVar9 = auStack_1048 + iVar6 + 0x1018;
    uVar10 = *(auStackX_18 + iVar6 + -8);
    iVar2 = 0;
code_r0x00018027e9b5:
    if (uVar3 != 0) {
        uVar11 = uVar10 + 1;
        if ((uVar10 & 1) == 0) {
            uVar11 = uVar10;
        }
        iVar6 = 0xc;
        if (iVar2 == 0) {
            iVar6 = 8;
        }
        *(puVar9 + 0x50) = 0;
        iVar6 = uVar11 + iVar6;
        *(puVar9 + -8) = 0x18027e9fd;
        uVar4 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0,puVar9 + 0x54,1);
        *(puVar9 + 0x50) = uVar4;
        uVar10 = *(puVar9 + 0x50) - 0xc;
        if (iVar2 == 0) {
            uVar10 = *(puVar9 + 0x50) - 8;
        }
        *(puVar9 + 0x60) = uVar10 + iVar6;
        *(puVar9 + -8) = 0x18027ea30;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,uVar10 + iVar6 & 0xffffffff,puVar9 + 100,0);
        *(puVar9 + 0x20) = 0;
        *(puVar9 + -8) = 0x18027ea4c;
        iVar2 = sym.sfzplane_x64.dll_SfReadFile(param_1,auStack_1048,0x1000,puVar9 + 0x58);
        if (iVar2 != 0) {
            while( true ) {
                *(puVar9 + 0x40) = 0;
                *(puVar9 + -8) = 0x18027ea7b;
                uVar4 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0,puVar9 + 0x44,1);
                *(puVar9 + 0x60) = uVar10;
                *(puVar9 + 0x40) = uVar4;
                *(puVar9 + -8) = 0x18027ea99;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,uVar10 & 0xffffffff,puVar9 + 100,0);
                *(puVar9 + 0x20) = 0;
                *(puVar9 + -8) = 0x18027eab5;
                iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(param_1,auStack_1048,*(puVar9 + 0x58),puVar9 + 0x70);
                if (iVar2 == 0) break;
                *(puVar9 + 0x50) = 0;
                *(puVar9 + -8) = 0x18027ead8;
                uVar5 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0,puVar9 + 0x54,1);
                *(puVar9 + 0x50) = uVar5;
                uVar10 = *(puVar9 + 0x50);
                if (*(puVar9 + 0x58) < 0x1000) {
                    *(puVar9 + -8) = 0x18027eb66;
                    (*_sym.imp.KERNEL32.dll_SetEndOfFile)(param_1);
                    *(puVar9 + -8) = 0x18027eb74;
                    sym.sfzplane_x64.dll_RF64_UpdateRIFFSize(param_1,-iVar6);
                    if (param_3 != NULL) {
                        *param_3 = iVar6;
                    }
                    break;
                }
                *(puVar9 + 0x60) = *(puVar9 + 0x40);
                *(puVar9 + -8) = 0x18027eb08;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,uVar4,puVar9 + 100,0);
                *(puVar9 + 0x20) = 0;
                *(puVar9 + -8) = 0x18027eb24;
                iVar2 = sym.sfzplane_x64.dll_SfReadFile(param_1,auStack_1048,0x1000,puVar9 + 0x58);
                if (iVar2 == 0) break;
            }
        }
    }
code_r0x00018027eb31:
    *(puVar9 + -8) = 0x18027eb50;
    fcn.1802a2a80(uStack_48 ^ puVar9);
    return;
code_r0x00018027e97a:
    iVar2 = *(auStackX_18 + iVar6 + 8);
    param_3 = *(auStackX_18 + iVar6 + 0x18);
    uVar10 = uVar11 - 4;
    uVar3 = 1;
    puVar9 = auStack_1048 + iVar6 + 0x1018;
    goto code_r0x00018027e9b5;
}

