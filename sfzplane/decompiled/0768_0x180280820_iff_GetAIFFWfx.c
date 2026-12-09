
//WARNING: Variable defined which should be unmapped: var_29h
//WARNING: Variable defined which should be unmapped: var_11h
//WARNING: Variable defined which should be unmapped: var_19h
//WARNING: Variable defined which should be unmapped: var_21h
//WARNING: Variable defined which should be unmapped: var_31h
//WARNING: Variable defined which should be unmapped: var_39h
//WARNING: Type propagation algorithm not settling

void sym.sfzplane_x64.dll_iff_GetAIFFWfx(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uchar uVar1;
    uchar uVar2;
    uint32_t uVar3;
    int iVar4;
    uint32_t *puVar5;
    uint32_t *puVar6;
    ushort uVar7;
    uint16_t uVar8;
    uchar *puVar9;
    uchar *puVar10;
    ushort *puVar11;
    ushort *puVar12;
    ushort *puVar13;
    uint32_t uVar14;
    uint32_t uVar15;
    int16_t var_9h;
    int16_t var_bh;
    int16_t var_dh;
    int64_t var_fh;
    uchar auStack_e8 [32];
    ulong uStack_c8;
    int aiStack_b8 [2];
    uint32_t uStack_b0;
    uint32_t uStack_ac;
    uint32_t uStack_a8;
    int iStack_a4;
    uint32_t auStack_a0 [2];
    uint64_t uStack_98;
    uint32_t *puStack_90;
    ushort uStack_88;
    uint uStack_86;
    ushort uStack_82;
    ushort uStack_80;
    ushort uStack_7a;
    ushort uStack_78;
    ushort auStack_76 [3];
    ushort auStack_70 [7];
    uint64_t var_59h;
    uint64_t var_51h;
    uchar auStack_50 [3];
    uint64_t var_45h;
    int64_t var_39h;
    int64_t var_31h;
    int64_t var_29h;
    int64_t var_21h;
    int16_t var_19h;
    int64_t var_11h;
    
    _auStack_50 = global.hTemplateFile.0x180327f38 ^ auStack_e8;
    puVar13 = auStack_70;
    if (arg2 == 0) {
        puVar13 = NULL;
    }
    puStack_90 = arg3;
    iVar4 = sym.sfzplane_x64.dll_iff_IsAIFFFileEx(arg1,&uStack_a8,&uStack_b0,&iStack_a4);
    if (iVar4 != 0) {
        sym.sfzplane_x64.dll_riff_SaveLocation(arg1,&uStack_98);
        uVar15 = uStack_a8;
        uVar14 = uStack_a8;
        while( true ) {
            if (uVar14 < 8) goto code_r0x000180280c2d;
            uStack_c8 = 0;
            iVar4 = sym.sfzplane_x64.dll_SfReadFile(arg1,&var_51h + 1,8,&uStack_a8);
            uVar3 = uStack_b0;
            if ((iVar4 == 0) || (uStack_a8 != 8)) goto code_r0x000180280c2d;
            puVar9 = &var_51h + 1;
            do {
                uVar1 = puVar9[3];
                puVar10 = puVar9 + 4;
                puVar9[3] = *puVar9;
                uVar2 = puVar9[2];
                puVar9[2] = puVar9[1];
                *puVar9 = uVar1;
                puVar9[1] = uVar2;
                puVar9 = puVar10;
            } while (puVar10 < auStack_50);
            if (var_51h._1_4_ == 0x434f4d4d) break;
            uVar3 = stack0xffffffffffffffac + 1;
            if ((stack0xffffffffffffffac & 1) == 0) {
                uVar3 = stack0xffffffffffffffac;
            }
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar3,0,1);
            uVar14 = uVar14 + (-8 - uVar3);
            unique0x10000342 = uVar3;
        }
        uStack_c8 = 0;
        if (uStack_b0 == 0) {
            iVar4 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_88,0x12,aiStack_b8);
            if ((iVar4 == 0) || (aiStack_b8[0] != 0x12)) goto code_r0x000180280c2d;
        }
        else {
            iVar4 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_88,0x16,aiStack_b8);
            if ((iVar4 == 0) || (aiStack_b8[0] != 0x16)) goto code_r0x000180280c2d;
        }
        uStack_88 = CONCAT11(uStack_88,uStack_88._1_1_);
        uVar7 = CONCAT11(uStack_86,uStack_86._1_1_);
        uStack_86 = CONCAT22(uVar7,CONCAT11(uStack_86._2_1_,uStack_86._3_1_));
        uStack_82 = CONCAT11(uStack_82,uStack_82._1_1_);
        puVar11 = &uStack_80;
        do {
            uVar1 = *(puVar11 + 1);
            puVar12 = puVar11 + 1;
            *(puVar11 + 1) = *puVar11;
            *puVar11 = uVar1;
            puVar11 = puVar12;
        } while (puVar12 < auStack_76);
        stack0xffffffffffffffac = CONCAT22(uStack_78,uStack_7a);
        iVar4 = sym.sfzplane_x64.dll_aiff_ConvertRate(uStack_80,&var_51h + 1);
        *(puVar13 + 2) = iVar4;
        puVar13[1] = uStack_88;
        puVar13[7] = uStack_82;
        if (uStack_82 == 8) {
            uVar7 = 0xfe01;
        }
        else if ((uVar3 == 0) || (uVar7 = 1, iStack_a4 == 0)) {
            uVar7 = 0xfe02;
        }
        *puVar13 = uVar7;
        uVar8 = (uStack_82 >> 3) * uStack_88;
        *(puVar13 + 4) = uVar8 * iVar4;
        if (uVar8 == 0) {
            uVar8 = 1;
        }
        puVar13[6] = uVar8;
        sym.sfzplane_x64.dll_riff_RestoreLocation(arg1,uStack_98);
        while( true ) {
            if (uVar15 < 8) goto code_r0x000180280c2d;
            uStack_c8 = 0;
            iVar4 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_b0,8,&iStack_a4);
            if ((iVar4 == 0) || (iStack_a4 != 8)) goto code_r0x000180280c2d;
            puVar5 = &uStack_b0;
            do {
                uVar1 = *(puVar5 + 3);
                puVar6 = puVar5 + 1;
                *(puVar5 + 3) = *puVar5;
                uVar2 = *(puVar5 + 2);
                *(puVar5 + 2) = *(puVar5 + 1);
                *puVar5 = uVar1;
                *(puVar5 + 1) = uVar2;
                puVar5 = puVar6;
            } while (puVar6 < &uStack_a8);
            if (uStack_b0 == 0x53534e44) break;
            uVar14 = uStack_ac + 1;
            if ((uStack_ac & 1) == 0) {
                uVar14 = uStack_ac;
            }
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar14,0,1);
            uVar15 = uVar15 + (-8 - uVar14);
            uStack_ac = uVar14;
        }
        uStack_c8 = 0;
        uVar15 = uStack_ac - 8;
        iVar4 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStack_a0,8,aiStack_b8);
        if ((iVar4 != 0) && (aiStack_b8[0] == 8)) {
            puVar5 = auStack_a0;
            do {
                uVar1 = *(puVar5 + 3);
                puVar6 = puVar5 + 1;
                *(puVar5 + 3) = *puVar5;
                uVar2 = *(puVar5 + 2);
                *(puVar5 + 2) = *(puVar5 + 1);
                *puVar5 = uVar1;
                *(puVar5 + 1) = uVar2;
                puVar5 = puVar6;
            } while (puVar6 < &uStack_98);
            if (auStack_a0[0] != 0) {
                uVar15 = uVar15 - auStack_a0[0];
            }
            if (puStack_90 != NULL) {
                uVar14 = uStack_86;
                if (uVar15 / puVar13[6] < uStack_86) {
                    uVar14 = uVar15 / puVar13[6];
                }
                *puStack_90 = uVar14;
            }
            if (arg4 != 0) {
                iVar4 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,0,1);
                *arg4 = iVar4 + auStack_a0[0];
            }
        }
    }
code_r0x000180280c2d:
    fcn.1802a2a80(_auStack_50 ^ auStack_e8);
    return;
}

