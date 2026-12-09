
ulong * method.CSfSliderControl.1.virtual_88_0(int64_t arg1,int64_t arg2)

{
    ulong *puVar1;
    ulong *arg1_00;
    
    arg1_00 = arg1 + -0x58;
    *arg1_00 = vtable.CSfSliderControl.0;
    *arg1 = vtable.CSfSliderControl.1.0;
    global.0x18032fdb0 = global.0x18032fdb0 - 1;
    fcn.18021e1c0(arg1_00);
    if (*(arg1 + 0x118) != 0) {
        fcn.1802a29ec(*(arg1 + 0x118));
    }
    if (*(arg1 + 0x120) != 0) {
        fcn.1802a29ec(*(arg1 + 0x120));
    }
    puVar1 = *(arg1 + 0x150);
    if (puVar1 != NULL) {
        sub.gdiplus.dll_GdipDeleteFont(*puVar1);
        sub.gdiplus.dll_GdipFree(puVar1);
    }
    fcn.18021fe40(arg1 + 0xf8);
    fcn.180210660(arg1);
    fcn.1802118b0(arg1_00);
    if ((arg2 & 1U) != 0) {
        fcn.1802a29ec(arg1_00);
    }
    return arg1_00;
}

