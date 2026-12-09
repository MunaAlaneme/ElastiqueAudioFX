
void method.CSfButtonControl.virtual_232(uint64_t arg1)

{
    uchar auStack_48 [32];
    uchar auStack_28 [8];
    int iStack_20;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_48;
    if ((*(arg1 + 200) != 0) && (*(arg1 + 200) = 0, *(arg1 + 0xbc) != 0)) {
        (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x20),auStack_28);
        if (*(arg1 + 0x108) != 0) {
            iStack_20 = iStack_20 - *(arg1 + 0x110);
        }
        if (*(arg1 + 0x80) != 0) {
            fcn.180210da0(arg1 + 0x58);
        }
        (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),auStack_28,0);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_48);
    return;
}

