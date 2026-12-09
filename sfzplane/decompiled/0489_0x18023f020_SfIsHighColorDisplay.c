
bool sym.sfzplane_x64.dll_SfIsHighColorDisplay(void)

{
    int iVar1;
    ulong uVar2;
    
    uVar2 = (*_sym.imp.USER32.dll_GetDC)(0);
    iVar1 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar2,0x18);
    (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar2);
    return iVar1 == -1;
}

