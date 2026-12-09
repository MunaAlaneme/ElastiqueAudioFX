
void sym.sfzplane_x64.dll_SfGetDateTime(int64_t arg1)

{
    uchar auStack_48 [32];
    uint16_t uStack_28;
    uint16_t uStack_26;
    uint16_t uStack_22;
    uint16_t uStack_20;
    uint16_t uStack_1e;
    uint16_t uStack_1c;
    uint16_t uStack_1a;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_48;
    (*_sym.imp.KERNEL32.dll_GetLocalTime)(&uStack_28);
    *arg1 = (uStack_26 << 8 | uStack_22) << 0x10 | uStack_28;
    *(arg1 + 4) = ((uStack_20 << 8 | uStack_1e) << 8 | uStack_1c) << 8 | uStack_1a / 10;
    fcn.1802a2a80(uStack_18 ^ auStack_48);
    return;
}

