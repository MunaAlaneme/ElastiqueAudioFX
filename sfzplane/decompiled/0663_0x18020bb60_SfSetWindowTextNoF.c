
void sym.sfzplane_x64.dll_SfSetWindowTextNoF(int64_t arg1,int64_t arg2)

{
    int16_t iVar1;
    int16_t *piVar2;
    int64_t iVar3;
    int16_t *piVar4;
    int16_t *arg2_00;
    uchar *puVar5;
    uchar auStackX_8 [8];
    ulong uStackX_10;
    int64_t iStackX_18;
    ulong uStackX_20;
    ulong uStack_20;
    
    arg2_00 = 0x1802cc7f0;
    uStackX_10 = 0x1802cc7f0;
    uStack_20 = 0x18020bb9c;
    iStackX_18 = arg2;
    iVar3 = fcn.1802a2b80();
    iVar3 = -iVar3;
    puVar5 = *0x20 + iVar3 + -0x18;
    *(*0x20 + iVar3 + 0x1008) = global.hTemplateFile.0x180327f38 ^ *0x20 + iVar3 + -0x18;
    iVar1 = *arg2_00;
    piVar2 = arg2_00;
    do {
        if (iVar1 == 0) {
            iVar3 = -1;
            do {
                iVar3 = iVar3 + 1;
            } while (arg2_00[iVar3] != 0);
code_r0x00018020bbf0:
            *(puVar5 + -8) = 0x18020bbf9;
            (*_sym.imp.USER32.dll_SetWindowTextW)(arg1);
            *(puVar5 + -8) = 0x18020bc10;
            fcn.1802a2a80(*(puVar5 + 0x1020) ^ puVar5);
            return;
        }
        if (iVar1 - 0x24U < 2) {
            *(&uStack_20 + iVar3) = 0x18020bc2d;
            sym.sfzplane_x64.dll_SfVPrintF(auStackX_8 + iVar3,arg2_00,*0x20 + iVar3 + 0x1048);
            puVar5 = *0x20 + iVar3 + -0x18;
            goto code_r0x00018020bbf0;
        }
        piVar4 = piVar2 + 1;
        if (iVar1 == 0) {
            piVar4 = piVar2;
        }
        iVar1 = *piVar4;
        piVar2 = piVar4;
    } while( true );
}

