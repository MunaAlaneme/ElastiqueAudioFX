
void sym.sfzplane_x64.dll_SfFixTrashedW64
               (int64_t param_1,uint *param_2,int64_t param_3,ulong param_4,uchar param_5,ulong param_6,
               uchar param_7,uchar param_8)

{
    int64_t iVar1;
    uint uVar2;
    uint uVar3;
    int16_t iVar4;
    uint uVar5;
    int iVar6;
    int iVar7;
    uint32_t uVar8;
    int64_t iVar9;
    int64_t iVar10;
    uint64_t uVar11;
    uint32_t uVar12;
    uchar *puVar13;
    uint16_t uVar14;
    uint16_t uVar15;
    uint16_t uVar16;
    int64_t arg4;
    int16_t iVar17;
    uint extraout_XMM0_Da;
    ulong uStackX_8;
    uchar uStack000000000000002c;
    uchar uStack000000000000003a;
    uchar uStack000000000000003c;
    uchar uStack0000000000000044;
    uchar uStack0000000000000046;
    int64_t var_f90h;
    uint64_t auStack_1048 [504];
    int16_t var_80h;
    uint64_t var_70h;
    uint64_t var_68h;
    uint64_t uStack_48;
    ulong uStack_40;
    
    uStack_40 = 0x180258222;
    iVar9 = fcn.1802a2b80();
    iVar9 = -iVar9;
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_1048 + iVar9 + 0x1010;
    *(&uStackX_8 + iVar9) = 0;
    *(&uStack_40 + iVar9) = 0x18025825b;
    uVar5 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(extraout_XMM0_Da,0,&uStackX_8 + iVar9 + 4,1);
    *(&uStackX_8 + iVar9) = uVar5;
    if (param_2 == NULL) {
        uVar14 = 0x10;
        iVar7 = 0xac44;
        iVar17 = 1;
        uVar16 = 2;
    }
    else {
        uVar5 = param_2[1];
        uVar2 = param_2[2];
        uVar3 = param_2[3];
        *(&param_7 + iVar9) = *param_2;
        *(&uStack000000000000003c + iVar9) = uVar5;
        *(&param_8 + iVar9) = uVar2;
        *(&uStack0000000000000044 + iVar9) = uVar3;
        uVar14 = *(&uStack0000000000000046 + iVar9);
        iVar7 = *(&uStack000000000000003c + iVar9);
        uVar16 = *(&uStack000000000000003a + iVar9);
        iVar17 = *(&param_7 + iVar9);
    }
    *(*0x20 + iVar9 + -8) = 0;
    uVar12 = param_3 >> 0x3f & 7;
    *(&param_5 + iVar9) = param_3 - ((param_3 + uVar12 & 7) - uVar12);
    *(&uStack_40 + iVar9) = 0x1802582d7;
    uVar5 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0,*0x20 + iVar9 + -4,2);
    *(*0x20 + iVar9 + -8) = uVar5;
    iVar1 = *(*0x20 + iVar9 + -8);
    arg4 = iVar1;
    if (*(&param_5 + iVar9) <= iVar1) {
        arg4 = *(&param_5 + iVar9);
    }
    *(&param_5 + iVar9) = 0x40;
    *(&uStack_40 + iVar9) = 0x18025830b;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0x40,&uStack000000000000002c + iVar9,0);
    *(auStack_1048 + iVar9 + 0x1030) = 0;
    *(&uStack_40 + iVar9) = 0x18025832c;
    iVar6 = sym.sfzplane_x64.dll_SfReadFile(param_1,&param_7 + iVar9,0x12,*0x20 + iVar9);
    puVar13 = auStack_1048 + iVar9 + 0x1010;
    if ((iVar6 == 0) || (puVar13 = auStack_1048 + iVar9 + 0x1010, *(*0x20 + iVar9) != 0x12)) goto code_r0x0001802585d5;
    iVar6 = *(&uStack000000000000003c + iVar9);
    if (0xbb030 < *(&uStack000000000000003c + iVar9) - 2000U) {
        iVar6 = iVar7;
    }
    uVar15 = *(&uStack000000000000003a + iVar9);
    if (1 < *(&uStack000000000000003a + iVar9) - 1) {
        uVar15 = uVar16;
    }
    *(&uStack000000000000003c + iVar9) = iVar6;
    *(&uStack000000000000003a + iVar9) = uVar15;
    iVar4 = 1;
    if (*(&param_7 + iVar9) == 1) {
code_r0x000180258396:
        if (iVar4 == 3) goto code_r0x00018025839b;
        uVar16 = *(&uStack0000000000000046 + iVar9);
        if ((*(&uStack0000000000000046 + iVar9) - 8 & 0xffe7) != 0) {
            if (0x1f < uVar14) {
                uVar14 = 0x20;
            }
            *(&uStack0000000000000046 + iVar9) = uVar14;
            uVar16 = uVar14;
        }
    }
    else {
        if (*(&param_7 + iVar9) != 3) {
            *(&param_7 + iVar9) = iVar17;
            iVar4 = iVar17;
            goto code_r0x000180258396;
        }
code_r0x00018025839b:
        uVar16 = *(&uStack0000000000000046 + iVar9);
        if ((*(&uStack0000000000000046 + iVar9) - 0x20 & 0xffdf) != 0) {
            uVar16 = 0x20;
            if (0x20 < uVar14) {
                uVar16 = 0x40;
            }
            *(&uStack0000000000000046 + iVar9) = uVar16;
        }
    }
    uVar14 = (uVar16 >> 3) * uVar15;
    *(*0x20 + iVar9 + -8) = 0;
    *(&uStack0000000000000044 + iVar9) = uVar14;
    *(&param_8 + iVar9) = uVar14 * iVar6;
    *(&uStack_40 + iVar9) = 0x18025844a;
    uVar5 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0,*0x20 + iVar9 + -4,1);
    puVar13 = auStack_1048 + iVar9 + 0x1010;
    *(*0x20 + iVar9 + -8) = uVar5;
    uVar11 = *(*0x20 + iVar9 + -8);
    uVar12 = uVar11 >> 0x3f & 7;
    iVar10 = (uVar11 + uVar12 & 7) - uVar12;
    if (iVar10 != 0) {
        uVar11 = 8 - iVar10;
        *(*0x20 + iVar9 + -8) = uVar11;
        *(&uStack_40 + iVar9) = 0x180258486;
        uVar5 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,uVar11 & 0xffffffff,*0x20 + iVar9 + -4,1);
        puVar13 = auStack_1048 + iVar9 + 0x1010;
        *(*0x20 + iVar9 + -8) = uVar5;
        uVar11 = *(*0x20 + iVar9 + -8);
    }
    *(puVar13 + 0x48) = arg4;
    *(puVar13 + 0x60) = global.0x1802d73f8;
    *(puVar13 + 0x68) = global.0x1802d7400;
    *(puVar13 + -8) = 0x1802584b7;
    iVar7 = sym.sfzplane_x64.dll_riff64_FindChunkHeader(param_1,puVar13 + 0x60,puVar13 + 0x50,puVar13 + 0x48);
    if (iVar7 < 0) {
        *(puVar13 + 0x30) = uVar11;
        *(puVar13 + -8) = 0x180258500;
        uVar5 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,uVar11 & 0xffffffff,puVar13 + 0x34,0);
        *(puVar13 + 0x20) = 0;
        *(puVar13 + 0x30) = uVar5;
        iVar9 = *(puVar13 + 0x30);
        *(puVar13 + -8) = 0x180258525;
        iVar7 = sym.sfzplane_x64.dll_SfReadFile(param_1,auStack_1048,0x1000,puVar13 + 0x38);
        while (iVar7 != 0) {
            uVar12 = *(puVar13 + 0x38);
            uVar11 = 0;
            do {
                if ((global.0x1802d73f8 == *(auStack_1048 + uVar11)) &&
                   (global.0x1802d7400 == *(auStack_1048 + uVar11 + 8))) {
                    arg4 = uVar11 + 0x18 + iVar9;
                    goto code_r0x000180258625;
                }
                uVar8 = uVar11 + 1;
                uVar11 = uVar8;
            } while (uVar8 <= uVar12 - 0x10);
            if (arg4 <= iVar9 + uVar12) {
code_r0x000180258625:
                iVar9 = iVar1 - arg4;
                goto code_r0x00018025862b;
            }
            if (uVar12 < 0x1000) break;
            *(puVar13 + 0x30) = 0xfffffffffffffff0;
            *(puVar13 + -8) = 0x1802585a3;
            uVar5 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0xfffffff0,puVar13 + 0x34,1);
            *(puVar13 + 0x20) = 0;
            *(puVar13 + 0x30) = uVar5;
            iVar9 = *(puVar13 + 0x30);
            *(puVar13 + -8) = 0x1802585c8;
            iVar7 = sym.sfzplane_x64.dll_SfReadFile(param_1,auStack_1048,0x1000,puVar13 + 0x38);
        }
    }
    else {
        *(puVar13 + 0x30) = 0;
        *(puVar13 + -8) = 0x1802584d3;
        uVar5 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,0,puVar13 + 0x34,1);
        *(puVar13 + 0x30) = uVar5;
        arg4 = *(puVar13 + 0x30);
        iVar9 = *(puVar13 + 0x50);
        if (*(puVar13 + 0x50) != iVar1 - arg4) {
            iVar9 = iVar1 - arg4;
        }
code_r0x00018025862b:
        iVar9 = iVar9 - iVar9 % ((uVar16 >> 3) * uVar15);
        *(puVar13 + 0x50) = iVar9;
        *(puVar13 + -8) = 0x18025864e;
        sym.sfzplane_x64.dll_SfInsertW64Header(param_1,puVar13 + 0x70,iVar9,arg4);
    }
code_r0x0001802585d5:
    *(puVar13 + 0x48) = *(puVar13 + 0x40);
    *(puVar13 + -8) = 0x1802585f2;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(param_1,*(puVar13 + 0x40) & 0xffffffff,puVar13 + 0x4c,0);
    *(puVar13 + -8) = 0x180258603;
    fcn.1802a2a80(uStack_48 ^ puVar13);
    return;
}

