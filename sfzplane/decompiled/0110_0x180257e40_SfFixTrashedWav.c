
void sym.sfzplane_x64.dll_SfFixTrashedWav(int64_t param_1,uint *param_2,uint32_t param_3)

{
    uint uVar1;
    uint uVar2;
    uint uVar3;
    uint32_t uVar4;
    int16_t iVar5;
    uint uVar6;
    uint32_t uVar7;
    int iVar8;
    uint32_t uVar9;
    int iVar10;
    int64_t iVar11;
    int *piVar12;
    uint32_t uVar13;
    uint16_t uVar14;
    uchar *puVar15;
    uint16_t uVar16;
    uint16_t uVar17;
    int16_t iVar18;
    uint extraout_XMM0_Da;
    uint32_t uStackX_8;
    uchar auStackX_c [8];
    uchar auStackX_14 [4];
    int16_t aiStackX_18 [2];
    uint uStackX_1c;
    int64_t var_f70h;
    ulong uStack_40;
    
    uStack_40 = 0x180257e62;
    iVar11 = fcn.1802a2b80();
    iVar11 = -iVar11;
    uVar4 = global.hTemplateFile.0x180327f38;
    *(auStackX_c + iVar11 + 4) = 0;
    *(&uStack_40 + iVar11) = 0x180257e98;
    uVar6 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(extraout_XMM0_Da,0,auStackX_14 + iVar11,1);
    *(auStackX_c + iVar11 + 4) = uVar6;
    if (param_2 == NULL) {
        uVar14 = 0x10;
        iVar10 = 0xac44;
        iVar18 = 1;
        uVar17 = 2;
    }
    else {
        uVar6 = *param_2;
        uVar1 = param_2[1];
        uVar2 = param_2[2];
        uVar3 = param_2[3];
        *(aiStackX_18 + iVar11 + 0x10) = *(param_2 + 4);
        *(aiStackX_18 + iVar11) = uVar6;
        *(aiStackX_18 + iVar11 + 4) = uVar1;
        *(aiStackX_18 + iVar11 + 8) = uVar2;
        *(aiStackX_18 + iVar11 + 0xc) = uVar3;
        uVar14 = *(aiStackX_18 + iVar11 + 0xe);
        iVar10 = *(aiStackX_18 + iVar11 + 4);
        uVar17 = *(aiStackX_18 + iVar11 + 2);
        iVar18 = *(aiStackX_18 + iVar11);
    }
    *(*0x20 + iVar11 + -8) = 0;
    *(&uStack_40 + iVar11) = 0x180257ef8;
    uVar7 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0,*0x20 + iVar11 + -4,2);
    *(*0x20 + iVar11 + -8) = 0x14;
    if (uVar7 < param_3) {
        param_3 = uVar7;
    }
    *(&uStack_40 + iVar11) = 0x180257f1e;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0x14,*0x20 + iVar11 + -4);
    *(*0x20 + iVar11 + -0x18) = 0;
    *(&uStack_40 + iVar11) = 0x180257f3f;
    iVar8 = sym.sfzplane_x64.dll_SfReadFile(param_1,aiStackX_18 + iVar11,0x12,auStackX_c + iVar11 + -0xc);
    puVar15 = *0x20 + iVar11 + -0x38;
    if ((iVar8 == 0) || (puVar15 = *0x20 + iVar11 + -0x38, *(auStackX_c + iVar11 + -0xc) != 0x12))
    goto code_r0x00018025817a;
    iVar8 = *(aiStackX_18 + iVar11 + 4);
    uVar16 = *(aiStackX_18 + iVar11 + 2);
    if (0xbb030 < iVar8 - 2000U) {
        iVar8 = iVar10;
    }
    if (1 < uVar16 - 1) {
        uVar16 = uVar17;
    }
    *(aiStackX_18 + iVar11 + 4) = iVar8;
    *(aiStackX_18 + iVar11 + 2) = uVar16;
    iVar5 = 1;
    if (*(aiStackX_18 + iVar11) == 1) {
code_r0x000180257fa9:
        if (iVar5 == 3) goto code_r0x000180257fae;
        uVar17 = *(aiStackX_18 + iVar11 + 0xe);
        if ((uVar17 - 8 & 0xffe7) != 0) {
            if (0x1f < uVar14) {
                uVar14 = 0x20;
            }
            *(aiStackX_18 + iVar11 + 0xe) = uVar14;
            uVar17 = uVar14;
        }
    }
    else {
        if (*(aiStackX_18 + iVar11) != 3) {
            *(aiStackX_18 + iVar11) = iVar18;
            iVar5 = iVar18;
            goto code_r0x000180257fa9;
        }
code_r0x000180257fae:
        uVar17 = *(aiStackX_18 + iVar11 + 0xe);
        if ((uVar17 - 0x20 & 0xffdf) != 0) {
            uVar17 = 0x20;
            if (0x20 < uVar14) {
                uVar17 = 0x40;
            }
            *(aiStackX_18 + iVar11 + 0xe) = uVar17;
        }
    }
    uVar14 = (uVar17 >> 3) * uVar16;
    *(aiStackX_18 + iVar11 + 0x10) = 0;
    *(*0x20 + iVar11 + -8) = 0;
    *(aiStackX_18 + iVar11 + 0xc) = uVar14;
    *(aiStackX_18 + iVar11 + 8) = uVar14 * iVar8;
    *(&uStack_40 + iVar11) = 0x18025805e;
    uVar9 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0,*0x20 + iVar11 + -4,1);
    *(auStackX_c + iVar11 + -4) = param_3;
    *(&uStack_40 + iVar11) = 0x18025807b;
    iVar10 = sym.sfzplane_x64.dll_riff_FindChunkHeader
                       (param_1,0x61746164,auStackX_c + iVar11 + -8,auStackX_c + iVar11 + -4);
    if (iVar10 < 0) {
        *(*0x20 + iVar11 + -8) = uVar9;
        *(&uStack_40 + iVar11) = 0x1802580bd;
        iVar10 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,uVar9,*0x20 + iVar11 + -4,0);
        *(*0x20 + iVar11 + -0x18) = 0;
        *(&uStack_40 + iVar11) = 0x1802580dc;
        iVar8 = sym.sfzplane_x64.dll_SfReadFile
                          (param_1,aiStackX_18 + iVar11 + 0x20,0x1000,auStackX_c + iVar11 + -0xc);
        puVar15 = *0x20 + iVar11 + -0x38;
        while (iVar8 != 0) {
            uVar9 = *(auStackX_c + iVar11 + -0xc);
            piVar12 = aiStackX_18 + iVar11 + 0x20;
            uVar13 = 0;
            do {
                if (*piVar12 == 0x61746164) {
                    param_3 = iVar10 + 8 + uVar13;
                    goto code_r0x0001802581ce;
                }
                uVar13 = uVar13 + 1;
                piVar12 = piVar12 + 1;
            } while (uVar13 <= uVar9 - 4);
            if (param_3 <= iVar10 + uVar9) {
code_r0x0001802581ce:
                puVar15 = *0x20 + iVar11 + -0x38;
                uVar9 = uVar7 - param_3;
                goto code_r0x0001802581d4;
            }
            puVar15 = *0x20 + iVar11 + -0x38;
            if (uVar9 < 0x1000) break;
            *(*0x20 + iVar11 + -8) = 0xfffffffffffffffc;
            *(&uStack_40 + iVar11) = 0x18025814e;
            iVar10 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0xfffffffc,*0x20 + iVar11 + -4,1);
            *(*0x20 + iVar11 + -0x18) = 0;
            *(&uStack_40 + iVar11) = 0x18025816d;
            iVar8 = sym.sfzplane_x64.dll_SfReadFile
                              (param_1,aiStackX_18 + iVar11 + 0x20,0x1000,auStackX_c + iVar11 + -0xc);
            puVar15 = *0x20 + iVar11 + -0x38;
        }
    }
    else {
        *(*0x20 + iVar11 + -8) = 0;
        *(&uStack_40 + iVar11) = 0x180258097;
        param_3 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0,*0x20 + iVar11 + -4,1);
        puVar15 = *0x20 + iVar11 + -0x38;
        uVar9 = *(auStackX_c + iVar11 + -8);
        if (*(auStackX_c + iVar11 + -8) != uVar7 - param_3) {
            puVar15 = *0x20 + iVar11 + -0x38;
            uVar9 = uVar7 - param_3;
        }
code_r0x0001802581d4:
        uVar9 = uVar9 - uVar9 % ((uVar17 >> 3) * uVar16);
        *(puVar15 + 0x3c) = uVar9;
        *(puVar15 + -8) = 0x1802581f4;
        sym.sfzplane_x64.dll_SfInsertWavHeader(param_1,puVar15 + 0x50,uVar9,param_3);
    }
code_r0x00018025817a:
    *(puVar15 + 0x30) = *(puVar15 + 0x48);
    *(puVar15 + -8) = 0x180258196;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,*(puVar15 + 0x48),puVar15 + 0x34,0);
    *(puVar15 + -8) = 0x1802581a7;
    fcn.1802a2a80(uVar4 ^ *0x20 + iVar11 + -0x38 ^ puVar15);
    return;
}

