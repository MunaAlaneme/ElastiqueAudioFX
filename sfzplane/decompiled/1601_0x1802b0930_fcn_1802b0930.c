
void fcn.1802b0930(void)

{
    int64_t *piVar1;
    uint *puVar2;
    int iVar3;
    int64_t iVar4;
    int64_t *piVar5;
    uchar auStack_2c8 [32];
    int64_t **ppiStack_2a8;
    int64_t *apiStack_298 [2];
    uint uStack_288;
    uint uStack_284;
    uint uStack_280;
    uint uStack_27c;
    int aiStack_278 [20];
    int aiStack_228 [132];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_2c8;
    iVar4 = global.0x1803259c8;
    if (iVar4 != 0) {
        piVar5 = iVar4 * 0x28 + 0x1803259d8;
        do {
            iVar4 = iVar4 + -1;
            piVar1 = piVar5 + -5;
            if (piVar5[-4] != 0) {
                ppiStack_2a8 = apiStack_298;
                iVar3 = (*_sym.imp.ole32.dll_CoCreateInstance)(*piVar1,0,1,&global.0x1802e1488);
                if (iVar3 < 0) {
                    if ((iVar3 == -0x7fffbffe) || (iVar3 == -0x7ffbfdfe)) goto code_r0x0001802b09e4;
                }
                else {
                    iVar3 = (**(*apiStack_298[0] + 0x20))();
                    (**(*apiStack_298[0] + 0x10))();
                }
                if (iVar3 < 0) break;
            }
code_r0x0001802b09e4:
            puVar2 = *piVar1;
            uStack_288 = *puVar2;
            uStack_284 = puVar2[1];
            uStack_280 = puVar2[2];
            uStack_27c = puVar2[3];
            (*_sym.imp.ole32.dll_StringFromGUID2)(&uStack_288,aiStack_278,0x27);
            fcn.18020c510(aiStack_228,0x104,global.0x180327f70,aiStack_278);
            fcn.1802b0a80(0xffffffff80000000,aiStack_228);
            piVar5 = piVar1;
        } while (iVar4 != 0);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_2c8);
    return;
}

