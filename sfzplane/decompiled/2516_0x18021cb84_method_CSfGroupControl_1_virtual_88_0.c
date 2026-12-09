
ulong * method.CSfGroupControl.1.virtual_88_0(int64_t arg1,int64_t arg2)

{
    ulong *puVar1;
    ulong *arg1_00;
    
    arg1_00 = arg1 + -0x58;
    *arg1_00 = vtable.CSfGroupControl.0;
    *arg1 = vtable.CSfGroupControl.1.0;
    global.0x18032fd90 = global.0x18032fd90 - 1;
    if (global.0x18032fd90 == 0) {
        puVar1 = *(arg1 + 0x140);
        if (puVar1 != NULL) {
            sub.gdiplus.dll_GdipDeleteFont(*puVar1);
            sub.gdiplus.dll_GdipFree(puVar1);
        }
        *(arg1 + 0x140) = 0;
    }
    fcn.180210660(arg1);
    fcn.1802118b0(arg1_00);
    if ((arg2 & 1U) != 0) {
        fcn.1802a29ec(arg1_00);
    }
    return arg1_00;
}

