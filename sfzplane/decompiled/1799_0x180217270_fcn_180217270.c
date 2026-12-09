
void fcn.180217270(int64_t arg1)

{
    ulong *puVar1;
    
    puVar1 = *(arg1 + 0xe8);
    *arg1 = vtable.CSfButtonControl.0;
    *(arg1 + 0x58) = vtable.CSfButtonControl.1.0;
    if (puVar1 != NULL) {
        sub.gdiplus.dll_GdipDeleteFont(*puVar1);
        sub.gdiplus.dll_GdipFree(puVar1);
    }
    fcn.1802a29ec(*(arg1 + 0xd0));
    global.0x18032fd78 = global.0x18032fd78 - 1;
    (*_sym.imp.GDI32.dll_DeleteObject)(global.0x18032fd70);
    if (*(arg1 + 0x108) != 0) {
        fcn.1802122c0(arg1 + 0x108);
    }
    fcn.180210660(arg1 + 0x58);
    *arg1 = vtable.CSfBaseControl.0;
    return;
}

