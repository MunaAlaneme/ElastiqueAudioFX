
void sym.sfzplane_x64.dll_SfSetWindowTextId(uint64_t noname_0,ulong noname_1,int64_t arg1,int64_t arg2)

{
    int16_t iVar1;
    int16_t *piVar2;
    int64_t iVar3;
    int16_t *arg2_00;
    int16_t *piVar4;
    uchar *puVar5;
    int16_t aiStackX_8 [8];
    uint uStackX_18;
    ulong uStackX_20;
    ulong uStack_20;
    
    uStackX_18 = arg1;
    uStack_20 = 0x18020bf17;
    uStackX_20 = arg2;
    iVar3 = fcn.1802a2b80();
    iVar3 = -iVar3;
    *(*0x20 + iVar3 + 0x1008) = global.hTemplateFile.0x180327f38 ^ *0x20 + iVar3 + -0x18;
    *(&uStack_20 + iVar3) = 0x18020bf37;
    arg2_00 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(noname_0,arg1 & 0xffffffff);
    puVar5 = *0x20 + iVar3 + -0x18;
    iVar1 = *arg2_00;
    piVar2 = arg2_00;
    do {
        if (iVar1 == 0) {
            iVar3 = -1;
            do {
                iVar3 = iVar3 + 1;
            } while (arg2_00[iVar3] != 0);
code_r0x00018020bf7a:
            *(puVar5 + -8) = 0x18020bf86;
            (*_sym.imp.USER32.dll_SetWindowTextW)(noname_1,arg2_00);
            *(puVar5 + -8) = 0x18020bf9d;
            fcn.1802a2a80(*(puVar5 + 0x1020) ^ puVar5);
            return;
        }
        if (iVar1 - 0x24U < 2) {
            *(&uStack_20 + iVar3) = 0x18020bfbd;
            sym.sfzplane_x64.dll_SfVPrintF(aiStackX_8 + iVar3,arg2_00,*0x20 + iVar3 + 0x1050);
            puVar5 = *0x20 + iVar3 + -0x18;
            arg2_00 = aiStackX_8 + iVar3;
            goto code_r0x00018020bf7a;
        }
        piVar4 = piVar2 + 1;
        if (iVar1 == 0) {
            piVar4 = piVar2;
        }
        iVar1 = *piVar4;
        piVar2 = piVar4;
    } while( true );
}

