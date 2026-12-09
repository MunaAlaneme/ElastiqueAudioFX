
void sym.sfzplane_x64.dll_SfLang_DetectPossibleCodepage(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    int *piVar3;
    uint64_t uVar4;
    uchar auStack_128 [32];
    int64_t **ppiStack_108;
    uchar *puStack_100;
    uint32_t *puStack_f8;
    uint32_t auStack_e8 [2];
    uint auStack_e0 [2];
    int64_t *apiStack_d8 [2];
    uchar auStack_c8 [4];
    int aiStack_c4 [39];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_128;
    auStack_e0[0] = arg2;
    ppiStack_108 = apiStack_d8;
    apiStack_d8[0] = NULL;
    iVar1 = (*_sym.imp.ole32.dll_CoCreateInstance)(0x1802cc2c0,0,1,0x1802cc2d0);
    if (iVar1 < 0) goto code_r0x000180200972;
    auStack_e8[0] = 10;
    sub.VCRUNTIME140.dll_memset(auStack_c8,0,0xa0);
    puStack_f8 = auStack_e8;
    iVar1 = 0;
    puStack_100 = auStack_c8;
    ppiStack_108 = auStack_e0;
    iVar2 = (**(*apiStack_d8[0] + 0xb0))(apiStack_d8[0],2,0,arg1);
    if (-1 < iVar2) {
        if (0 < auStack_e8[0]) {
            piVar3 = aiStack_c4 + 1;
            uVar4 = auStack_e8[0];
            do {
                iVar2 = piVar3[1];
                if ((iVar1 < iVar2) && (*piVar3 == 100)) {
                    *arg3 = piVar3[-1];
                    iVar1 = iVar2;
                }
                piVar3 = piVar3 + 4;
                uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
            if (99 < iVar1) goto code_r0x00018020095d;
        }
        *arg3 = 0;
    }
code_r0x00018020095d:
    (**(*apiStack_d8[0] + 0x10))();
code_r0x000180200972:
    fcn.1802a2a80(uStack_28 ^ auStack_128);
    return;
}

