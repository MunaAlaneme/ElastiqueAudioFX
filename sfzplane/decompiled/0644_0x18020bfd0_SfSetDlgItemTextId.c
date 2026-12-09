
void sym.sfzplane_x64.dll_SfSetDlgItemTextId(int64_t arg1)

{
    int16_t iVar1;
    int16_t *piVar2;
    int64_t iVar3;
    int16_t *arg2;
    int16_t *piVar4;
    uint64_t in_RCX;
    ulong in_RDX;
    uchar *puVar5;
    uint64_t in_R8;
    ulong uStack_28;
    
    uStack_28 = 0x18020bfe3;
    iVar3 = fcn.1802a2b80();
    iVar3 = -iVar3;
    *(*0x20 + iVar3 + 0x1000) = global.hTemplateFile.0x180327f38 ^ *0x20 + iVar3 + -0x20;
    *(&uStack_28 + iVar3) = 0x18020c006;
    arg2 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(in_RCX,arg1 & 0xffffffff);
    puVar5 = *0x20 + iVar3 + -0x20;
    iVar1 = *arg2;
    piVar2 = arg2;
    do {
        if (iVar1 == 0) {
            iVar3 = -1;
            do {
                iVar3 = iVar3 + 1;
            } while (arg2[iVar3] != 0);
code_r0x00018020c04a:
            *(puVar5 + -8) = 0x18020c058;
            (*_sym.imp.USER32.dll_SetDlgItemTextW)(in_RDX,in_R8 & 0xffffffff,arg2);
            *(puVar5 + -8) = 0x18020c06f;
            fcn.1802a2a80(*(puVar5 + 0x1020) ^ puVar5);
            return;
        }
        if (iVar1 - 0x24U < 2) {
            *(&uStack_28 + iVar3) = 0x18020c090;
            sym.sfzplane_x64.dll_SfVPrintF(*0x20 + iVar3,arg2,*0x20 + iVar3 + 0x1060);
            puVar5 = *0x20 + iVar3 + -0x20;
            arg2 = *0x20 + iVar3;
            goto code_r0x00018020c04a;
        }
        piVar4 = piVar2 + 1;
        if (iVar1 == 0) {
            piVar4 = piVar2;
        }
        iVar1 = *piVar4;
        piVar2 = piVar4;
    } while( true );
}

