
ulong * method.CSfXYControl.1.virtual_88_0(int64_t arg1,int64_t arg2)

{
    ulong *puVar1;
    ulong *arg1_00;
    
    arg1_00 = arg1 + -0x58;
    *arg1_00 = vtable.CSfXYControl.0;
    *arg1 = vtable.CSfXYControl.1.0;
    global.0x18032fdb8 = global.0x18032fdb8 - 1;
    if (global.0x18032fdb8 == 0) {
        if (*(arg1 + 0x1e0) != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
        }
        puVar1 = *(arg1 + 0x1e8);
        if (puVar1 != NULL) {
            sub.gdiplus.dll_GdipDeleteFont(*puVar1);
            sub.gdiplus.dll_GdipFree(puVar1);
        }
        *(arg1 + 0x1e8) = 0;
    }
    fcn.180210660(arg1);
    fcn.1802118b0(arg1_00);
    if ((arg2 & 1U) != 0) {
        fcn.1802a29ec(arg1_00);
    }
    return arg1_00;
}

