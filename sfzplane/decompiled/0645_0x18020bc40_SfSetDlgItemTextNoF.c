
void sym.sfzplane_x64.dll_SfSetDlgItemTextNoF(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    int16_t *piVar2;
    int64_t iVar3;
    int16_t *piVar4;
    ulong unaff_RBX;
    uchar *puVar5;
    uchar *puVar6;
    ulong unaff_RBP;
    int16_t *arg2_00;
    int16_t aiStackX_10 [4];
    ulong uStackX_18;
    ulong uStackX_20;
    ulong uStack_18;
    
    arg2_00 = 0x1802cc7f0;
    uStackX_18 = 0x1802cc7f0;
    uStack_18 = 0x18020bc76;
    uStackX_20 = arg3;
    iVar3 = fcn.1802a2b80();
    iVar3 = -iVar3;
    puVar6 = *0x20 + iVar3 + -0x10;
    puVar5 = *0x20 + iVar3 + -0x10;
    *(*0x20 + iVar3 + 0x1010) = global.hTemplateFile.0x180327f38 ^ *0x20 + iVar3 + -0x10;
    if (arg2_00 != NULL) {
        iVar1 = *arg2_00;
        *(*0x20 + iVar3 + 0x1030) = unaff_RBX;
        *(*0x20 + iVar3 + 0x1028) = unaff_RBP;
        piVar2 = arg2_00;
        while (iVar1 != 0) {
            if (iVar1 - 0x24U < 2) {
                *(&uStack_18 + iVar3) = 0x18020bd44;
                sym.sfzplane_x64.dll_SfVPrintF(aiStackX_10 + iVar3,arg2_00,*0x20 + iVar3 + 0x1068);
                puVar6 = *0x20 + iVar3 + -0x10;
                arg2_00 = aiStackX_10 + iVar3;
                goto code_r0x00018020bcf0;
            }
            piVar4 = piVar2 + 1;
            if (iVar1 == 0) {
                piVar4 = piVar2;
            }
            piVar2 = piVar4;
            iVar1 = *piVar4;
        }
        iVar3 = -1;
        do {
            iVar3 = iVar3 + 1;
        } while (arg2_00[iVar3] != 0);
code_r0x00018020bcf0:
        *(puVar6 + -8) = 0x18020bcfe;
        (*_sym.imp.USER32.dll_SetDlgItemTextW)(arg1,arg2 & 0xffffffff,arg2_00);
        puVar5 = puVar6;
    }
    *(puVar5 + -8) = 0x18020bd25;
    fcn.1802a2a80(*(puVar5 + 0x1020) ^ puVar5);
    return;
}

