
void sym.sfzplane_x64.dll_SfMenuReplaceTokens(int64_t arg1)

{
    int iVar1;
    int iVar2;
    uchar auStack_2f8 [32];
    int *piStack_2d8;
    uint uStack_2c8;
    uint uStack_2c4;
    uint64_t uStack_2c0;
    uint64_t uStack_2b8;
    int64_t iStack_2b0;
    ulong uStack_2a8;
    ulong uStack_2a0;
    ulong uStack_298;
    int *piStack_290;
    ulong uStack_288;
    ulong uStack_280;
    int aiStack_278 [52];
    int aiStack_1a8 [100];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_2f8;
    iVar1 = (*_sym.imp.USER32.dll_GetMenuItemCount)();
    iVar2 = 0;
    uStack_2c8 = 0x50;
    uStack_2c4 = 0x16;
    uStack_2c0 = 0;
    uStack_2b8 = 0;
    iStack_2b0 = 0;
    uStack_2a8 = 0;
    uStack_2a0 = 0;
    uStack_298 = 0;
    piStack_290 = NULL;
    uStack_288 = 0;
    uStack_280 = 0;
    if (0 < iVar1) {
        do {
            piStack_290 = aiStack_278;
            uStack_288 = CONCAT44(uStack_288._4_4_,100);
            (*_sym.imp.USER32.dll_GetMenuItemInfoW)(arg1,iVar2,1,&uStack_2c8);
            if ((uStack_2c0 & 0x800) == 0) {
                piStack_2d8 = CONCAT44(piStack_2d8._4_4_,0x400);
                (*_sym.imp.USER32.dll_GetMenuStringW)(arg1,iVar2,aiStack_278,100);
                sym.sfzplane_x64.dll_SfCchPrintF(aiStack_1a8,200,0,aiStack_278);
                piStack_2d8 = aiStack_1a8;
                (*_sym.imp.USER32.dll_ModifyMenuW)(arg1,iVar2,0x400,uStack_2b8 & 0xffffffff);
                if (iStack_2b0 != 0) {
                    sym.sfzplane_x64.dll_SfMenuReplaceTokens(iStack_2b0);
                }
            }
            iVar2 = iVar2 + 1;
        } while (iVar2 < iVar1);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_2f8);
    return;
}

