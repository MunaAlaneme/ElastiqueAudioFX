
//WARNING: Variable defined which should be unmapped: var_10h

void sym.sfzplane_x64.dll_SfLoadCursorFromBitsEx
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4,int32_t arg_60h,int32_t arg_68h)

{
    uint *puVar1;
    int16_t iVar2;
    bool bVar3;
    char cVar4;
    int iVar5;
    int iVar6;
    int64_t iVar7;
    uint64_t uVar8;
    void *s2;
    uchar *puVar9;
    uchar *puVar10;
    uint32_t uVar11;
    int64_t iVar12;
    int64_t iVar13;
    size_t n;
    uint32_t uVar14;
    int64_t var_10h;
    uint in_stack_00000028;
    uint in_stack_00000030;
    int64_t var_bp_40h;
    int64_t var_48h;
    int64_t var_50h;
    ulong uStack_80;
    uchar auStack_78 [32];
    uint32_t auStack_58 [8];
    ulong uStack_38;
    uint16_t uStack_30;
    uint uStack_2e;
    int16_t iStack_2a;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ &uStack_38;
    uVar14 = arg4;
    uVar11 = arg2;
    puVar9 = auStack_78;
    if ((arg1 == 0) || (puVar9 = auStack_78, uVar11 < 0x16)) goto code_r0x00018024ce84;
    iVar6 = 0;
    if (-1 < arg3) {
        iVar6 = arg3;
    }
    if ((uVar11 < 0x1c) || (*arg1 != 0x72756367)) {
        if ((uVar11 < 0x2c) ||
           ((((*(arg1 + 4) != 0x28 || (uVar11 <= *(arg1 + 0x18))) || (*(arg1 + 8) < *arg1)) ||
            (*(arg1 + 0xc) < *(arg1 + 2))))) {
            bVar3 = false;
        }
        else {
            bVar3 = true;
        }
        uStack_80 = 0x18024cccf;
        cVar4 = sym.sfzplane_x64.dll__IsLikelyCursorFilePtr__YA_NPEBEI_Z(arg1,arg2);
        puVar9 = auStack_78;
        puVar10 = auStack_78;
        if (cVar4 == '\0') {
            if (!bVar3) goto code_r0x00018024ce84;
        }
        else {
            puVar10 = auStack_78;
            if (!bVar3) {
                puVar9 = auStack_78;
                iVar12 = arg1;
                if (((arg3 >> 0x1f & 1) != 0) && (puVar9 = auStack_78, 1 < *(arg1 + 4))) {
                    uVar8 = *(arg1 + 0x12) + 0xf;
                    if (uVar8 <= *(arg1 + 0x12)) {
                        uVar8 = 0xffffffffffffff0;
                    }
                    uVar8 = uVar8 & 0xfffffffffffffff0;
                    uStack_80 = 0x18024cd1b;
                    fcn.1802a2b80();
                    iVar13 = -uVar8;
                    iVar5 = 0;
                    puVar1 = auStack_58 + iVar13 + 0x20;
                    *puVar1 = 0x20000;
                    iVar2 = *(arg1 + 4);
                    *(auStack_58 + iVar13 + 0x24) = iVar2;
                    if (iVar2 != 0) {
                        do {
                            iVar7 = iVar5;
                            *(puVar1 + iVar7 * 0xe + 6) = *(arg1 + 6 + iVar7 * 0x10);
                            *(puVar1 + iVar7 * 0xe + 8) = *(arg1 + 7 + iVar7 * 0x10);
                            *(puVar1 + iVar7 * 0xe + 10) = 0;
                            *(puVar1 + iVar7 * 0xe + 0xe) = *(arg1 + 0xe + iVar7 * 0x10);
                            *(puVar1 + iVar7 * 0xe + 0x12) = iVar5 + 1;
                            iVar5 = iVar5 + 1;
                        } while (iVar5 < *(auStack_58 + iVar13 + 0x24));
                    }
                    *(auStack_58 + iVar13) = uVar14;
                    *(auStack_78 + iVar13 + -8) = 0x18024cd9c;
                    iVar5 = (*_sym.imp.USER32.dll_LookupIconIdFromDirectoryEx)(puVar1,0,0,0);
                    puVar9 = auStack_78 + iVar13;
                    if (0 < iVar5) {
                        iVar6 = iVar5 + -1;
                        puVar9 = auStack_78 + iVar13;
                    }
                }
                goto code_r0x00018024cdbb;
            }
        }
    }
    else {
        iVar12 = *(arg1 + 4) + arg1;
        puVar9 = auStack_78;
        if (((arg3 >> 0x1f & 1) != 0) && (puVar9 = auStack_78, 1 < *(iVar12 + 4))) {
            uStack_80 = 0x18024cc85;
            auStack_58[0] = uVar14;
            iVar5 = (*_sym.imp.USER32.dll_LookupIconIdFromDirectoryEx)(arg1 + 8,0,0,0);
            puVar9 = auStack_78;
            if (0 < iVar5) {
                iVar6 = iVar5 + -1;
                puVar9 = auStack_78;
            }
        }
code_r0x00018024cdbb:
        if (((iVar12 == 0) || (iVar6 < 0)) || (*(iVar12 + 4) <= iVar6)) goto code_r0x00018024ce84;
        iVar13 = iVar6 * 0x10 + iVar12;
        n = *(iVar13 + 0xe);
        s2 = *(iVar13 + 0x12) + iVar12;
        iVar2 = *(iVar13 + 10);
        arg1 = s2 + -4;
        uVar11 = *(iVar13 + 0xe) + 4;
        if ((*arg1 != iVar2) || (puVar10 = puVar9, *(s2 + -2) != *(iVar13 + 0xc))) {
            uVar8 = uVar11 + 0xf;
            if (uVar8 <= uVar11) {
                uVar8 = 0xffffffffffffff0;
            }
            uVar8 = uVar8 & 0xfffffffffffffff0;
            *(puVar9 + -8) = 0x18024ce24;
            fcn.1802a2b80();
            iVar12 = -uVar8;
            arg1 = puVar9 + iVar12 + 0x40;
            *arg1 = iVar2;
            *(puVar9 + iVar12 + 0x42) = *(iVar13 + 0xc);
            *(puVar9 + iVar12 + -8) = 0x18024ce44;
            sub.VCRUNTIME140.dll_memcpy(puVar9 + iVar12 + 0x44,s2,n);
            uVar14 = uVar14 & 0xffff7fff;
            puVar10 = puVar9 + iVar12;
        }
    }
    puVar9 = puVar10;
    if ((arg1 != NULL) && (uVar11 != 0)) {
        *(puVar10 + 0x30) = uVar14;
        *(puVar10 + 0x28) = in_stack_00000030;
        *(puVar10 + 0x20) = in_stack_00000028;
        *(puVar10 + -8) = 0x18024ce80;
        (*_sym.imp.USER32.dll_CreateIconFromResourceEx)(arg1,uVar11,0,0x30000);
    }
code_r0x00018024ce84:
    uVar11 = uStack_38;
    *(puVar9 + -8) = 0x18024ce90;
    fcn.1802a2a80(uVar11 ^ &uStack_38);
    return;
}

