
void fcn.180241420(int64_t arg1)

{
    ulong uVar1;
    uchar auStack_158 [32];
    uint uStack_138;
    int iStack_134;
    int iStack_130;
    int iStack_128;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_158;
    if (arg1 == 0) {
        if (global.0x180331908 != 0) {
            global.hgdiobj.0x180331900 =
                 (*_sym.imp.GDI32.dll_SelectObject)(global.0x180331908,global.hgdiobj.0x180331900);
            (*_sym.imp.GDI32.dll_DeleteDC)(global.0x180331908);
            global.0x180331908 = 0;
        }
        if (global.hgdiobj.0x180331900 != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            global.hgdiobj.0x180331900 = 0;
        }
    }
    else {
        uStack_138 = 0x114;
        (*_sym.imp.KERNEL32.dll_GetVersionExW)(&uStack_138);
        if (((iStack_128 == 2) && (iStack_134 == 5)) && (iStack_130 != 0)) {
            global.0x180331918 = 1;
        }
        *0x180331930 = *0x1802cf500;
        *0x180331938 = *0x1802cf508;
        *0x180331950 = *0x1802cf520;
        *0x180331958 = *0x1802cf528;
        global.0x180331910 = 0xc;
        global.0x180331914 = 10;
        global.0x180331928 = 0x90;
        *0x180331940 = *0x1802cf510;
        *0x180331948 = *0x1802cf518;
        global.0x180331960 = 0xd0;
        global.0x180331964 = 0xe0;
        global.0x18033191c = 0x40;
        global.0x180331920 = 0x50;
        global.0x180331924 = 0x80;
        if (global.0x180331918 != 0) {
            global.0x18033191c = 0x60;
            global.0x180331920 = 0x70;
            global.0x180331924 = 0xa0;
            global.0x180331928 = 0xb0;
        }
        global.hgdiobj.0x180331900 = (*_sym.imp.GDI32.dll_CreateBitmapIndirect)(0x1802cf490);
        if (global.hgdiobj.0x180331900 == 0) {
            global.hgdiobj.0x180331900 = 0;
        }
        else {
            uVar1 = (*_sym.imp.USER32.dll_GetDC)(0);
            global.0x180331908 = (*_sym.imp.GDI32.dll_CreateCompatibleDC)(uVar1);
            if (global.0x180331908 == 0) {
                (*_sym.imp.GDI32.dll_DeleteObject)(global.hgdiobj.0x180331900);
                global.hgdiobj.0x180331900 = 0;
                (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar1);
            }
            else {
                global.hgdiobj.0x180331900 =
                     (*_sym.imp.GDI32.dll_SelectObject)(global.0x180331908,global.hgdiobj.0x180331900);
                (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar1);
            }
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_158);
    return;
}

