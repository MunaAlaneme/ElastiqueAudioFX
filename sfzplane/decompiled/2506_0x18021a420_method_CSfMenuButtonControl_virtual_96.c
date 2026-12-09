
void method.CSfMenuButtonControl.virtual_96(int64_t arg1)

{
    uchar auStack_48 [32];
    uchar auStack_28 [8];
    int iStack_20;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_48;
    fcn.18021a2c0(arg1);
    (*_sym.imp.USER32.dll_ReleaseCapture)();
    *(arg1 + 0xc4) = 0;
    if (*(arg1 + 0xb8) == 0) {
        if (*(arg1 + 0xb4) == 0) goto code_r0x00018021a4b3;
    }
    else {
        *(arg1 + 0xcc) = *(arg1 + 0xcc) == 0;
    }
    (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x20),auStack_28);
    if (*(arg1 + 0x108) != 0) {
        iStack_20 = iStack_20 - *(arg1 + 0x110);
    }
    if (*(arg1 + 0x80) != 0) {
        fcn.180210da0(arg1 + 0x58);
    }
    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),auStack_28,0);
code_r0x00018021a4b3:
    fcn.180211a10(arg1);
    if (*(arg1 + 0xb8) != 0) {
        fcn.180211a10(arg1);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_48);
    return;
}

