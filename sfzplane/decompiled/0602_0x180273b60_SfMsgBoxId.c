
void sym.sfzplane_x64.dll_SfMsgBoxId(int64_t arg1)

{
    int16_t iVar1;
    int16_t *piVar2;
    int64_t iVar3;
    int16_t *arg2;
    uint64_t in_RCX;
    int16_t *piVar4;
    int64_t in_RDX;
    uchar *puVar5;
    uint64_t in_R8;
    int16_t aiStackX_10 [8];
    uint auStackX_20 [2];
    ulong uStack_18;
    
    auStackX_20[0] = arg1;
    uStack_18 = 0x180273b71;
    iVar3 = fcn.1802a2b80();
    iVar3 = -iVar3;
    *(*0x20 + iVar3 + 0x1010) = global.hTemplateFile.0x180327f38 ^ auStackX_20 + iVar3 + -0x30;
    *(auStackX_20 + iVar3 + -0x38) = 0x180273b94;
    arg2 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(in_RCX,arg1 & 0xffffffff);
    iVar1 = *arg2;
    piVar2 = arg2;
    puVar5 = auStackX_20 + iVar3 + -0x30;
    do {
        if (iVar1 == 0) {
code_r0x000180273be3:
            *(puVar5 + -8) = 0x180273bf4;
            sym.sfzplane_x64.dll_SfMessageBox(in_RDX,arg2,0,in_R8 & 0xffffffff);
            *(puVar5 + -8) = 0x180273c04;
            fcn.1802a2a80(*(puVar5 + 0x1020) ^ puVar5);
            return;
        }
        if (iVar1 - 0x24U < 2) {
            *(auStackX_20 + iVar3 + -0x38) = 0x180273bde;
            sym.sfzplane_x64.dll_SfVPrintF(aiStackX_10 + iVar3,arg2,*0x20 + iVar3 + 0x1060);
            puVar5 = auStackX_20 + iVar3 + -0x30;
            arg2 = aiStackX_10 + iVar3;
            goto code_r0x000180273be3;
        }
        piVar4 = piVar2 + 1;
        if (iVar1 == 0) {
            piVar4 = piVar2;
        }
        iVar1 = *piVar4;
        piVar2 = piVar4;
        puVar5 = auStackX_20 + iVar3 + -0x30;
    } while( true );
}

