
void sym.sfzplane_x64.dll_SfIsWindowCaptionVisible(uint64_t arg1)

{
    uchar auStack_58 [32];
    uint uStack_38;
    int iStack_34;
    int iStack_30;
    uint uStack_28;
    int iStack_24;
    uint uStack_20;
    int iStack_1c;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_58;
    uStack_38 = 0;
    iStack_34 = (*_sym.imp.USER32.dll_GetSystemMetrics)(0x33);
    iStack_24 = *(arg1 + 4);
    uStack_28 = *arg1;
    iStack_1c = iStack_24 + iStack_34;
    iStack_34 = iStack_34 >> 1;
    uStack_20 = *(arg1 + 8);
    if (iStack_34 < 3) {
        iStack_34 = 3;
    }
    iStack_30 = iStack_34;
    (*_sym.imp.USER32.dll_EnumDisplayMonitors)(0,&uStack_28,0x180251160,&uStack_38);
    fcn.1802a2a80(uStack_18 ^ auStack_58);
    return;
}

