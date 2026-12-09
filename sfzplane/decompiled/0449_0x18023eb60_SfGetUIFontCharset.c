
uint sym.sfzplane_x64.dll_SfGetUIFontCharset(void)

{
    uint uVar1;
    ulong uVar2;
    
    uVar2 = (*_sym.imp.USER32.dll_GetDC)(0);
    uVar1 = (*_sym.imp.GDI32.dll_GetTextCharset)(uVar2);
    (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar2);
    return uVar1;
}

