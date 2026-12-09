
void sym.sfzplane_x64.dll_SfSetDlgItemTextNoFlashNoF(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t *arg1_00;
    ushort *puVar1;
    int16_t iVar2;
    int16_t *piVar3;
    int iVar4;
    int64_t iVar5;
    int16_t *piVar6;
    ulong uVar7;
    uchar *puVar8;
    uchar *puVar9;
    uchar *puVar10;
    int64_t iVar11;
    int16_t *arg2_00;
    ulong uStack_48;
    
    arg2_00 = 0x1802cc7f0;
    uStack_48 = 0x18020bd80;
    iVar5 = fcn.1802a2b80();
    iVar5 = -iVar5;
    puVar8 = *0x20 + iVar5 + -0x40;
    arg1_00 = *0x20 + iVar5 + -0x20;
    *(*0x20 + iVar5 + 0xfe0) = global.hTemplateFile.0x180327f38 ^ arg1_00;
    puVar10 = *0x20 + iVar5 + -0x40;
    if (arg2_00 != NULL) {
        iVar2 = *arg2_00;
        piVar3 = arg2_00;
        while (iVar2 != 0) {
            if (iVar2 - 0x24U < 2) {
                *(&uStack_48 + iVar5) = 0x18020be85;
                sym.sfzplane_x64.dll_SfVPrintF(arg1_00,arg2_00,*0x20 + iVar5 + 0x1058);
                puVar8 = *0x20 + iVar5 + -0x40;
                arg2_00 = arg1_00;
                goto code_r0x00018020bdfa;
            }
            piVar6 = piVar3 + 1;
            if (iVar2 == 0) {
                piVar6 = piVar3;
            }
            piVar3 = piVar6;
            iVar2 = *piVar6;
        }
        iVar11 = -1;
        do {
            iVar11 = iVar11 + 1;
        } while (arg2_00[iVar11] != 0);
code_r0x00018020bdfa:
        *(puVar8 + -8) = 0x18020be06;
        uVar7 = (*_sym.imp.USER32.dll_GetDlgItem)(arg1,arg2 & 0xffffffffU);
        *(puVar8 + -8) = 0x18020be0f;
        iVar4 = (*_sym.imp.USER32.dll_GetWindowTextLengthW)(uVar7);
        puVar9 = puVar8;
        if (iVar4 + 1 < 0x2001) {
            *(puVar8 + -8) = 0x18020be3e;
            iVar11 = fcn.1802a2b80();
            iVar11 = -iVar11;
            puVar9 = puVar8 + iVar11;
            puVar10 = puVar8 + iVar11;
            puVar1 = puVar8 + iVar11 + 0x20;
            *puVar1 = 0;
            *(puVar8 + iVar11 + -8) = 0x18020be5c;
            (*_sym.imp.USER32.dll_GetDlgItemTextW)(arg1,arg2 & 0xffffffff,puVar1,iVar4 + 1);
            *(puVar8 + iVar11 + -8) = 0x18020be68;
            iVar4 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(arg2_00,puVar1);
            if (iVar4 == 0) goto code_r0x00018020bea8;
        }
        *(puVar9 + -8) = 0x18020be9f;
        (*_sym.imp.USER32.dll_SetDlgItemTextW)(arg1,arg2 & 0xffffffffU,arg2_00);
        puVar10 = puVar9;
    }
code_r0x00018020bea8:
    uVar7 = *(*0x20 + iVar5 + 0xfe0);
    *(puVar10 + -8) = 0x18020beb7;
    fcn.1802a2a80(uVar7 ^ arg1_00);
    return;
}

