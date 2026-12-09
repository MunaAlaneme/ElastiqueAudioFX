
void sym.sfzplane_x64.dll_SfMsgBoxNoF(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    int16_t *piVar2;
    int64_t iVar3;
    int16_t *piVar4;
    uchar *puVar5;
    int16_t *arg2_00;
    int16_t aiStackX_10 [4];
    ulong uStackX_18;
    ulong uStackX_20;
    ulong uStack_18;
    
    arg2_00 = 0x1802cc7f0;
    uStackX_18 = 0x1802cc7f0;
    uStack_18 = 0x180273a96;
    uStackX_20 = arg3;
    iVar3 = fcn.1802a2b80();
    iVar3 = -iVar3;
    *(*0x20 + iVar3 + 0x1010) = global.hTemplateFile.0x180327f38 ^ *0x20 + iVar3 + -0x10;
    iVar1 = *arg2_00;
    piVar2 = arg2_00;
    puVar5 = *0x20 + iVar3 + -0x10;
    do {
        if (iVar1 == 0) {
code_r0x000180273b00:
            *(puVar5 + -8) = 0x180273b11;
            sym.sfzplane_x64.dll_SfMessageBox(arg1,arg2_00,0,arg2 & 0xffffffff);
            *(puVar5 + -8) = 0x180273b21;
            fcn.1802a2a80(*(puVar5 + 0x1020) ^ puVar5);
            return;
        }
        if (iVar1 - 0x24U < 2) {
            *(&uStack_18 + iVar3) = 0x180273afb;
            sym.sfzplane_x64.dll_SfVPrintF(aiStackX_10 + iVar3,arg2_00,*0x20 + iVar3 + 0x1058);
            puVar5 = *0x20 + iVar3 + -0x10;
            arg2_00 = aiStackX_10 + iVar3;
            goto code_r0x000180273b00;
        }
        piVar4 = piVar2 + 1;
        if (iVar1 == 0) {
            piVar4 = piVar2;
        }
        iVar1 = *piVar4;
        piVar2 = piVar4;
        puVar5 = *0x20 + iVar3 + -0x10;
    } while( true );
}

