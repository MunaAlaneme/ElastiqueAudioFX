
ulong method.CSfSpinControl.virtual_200(int64_t arg1)

{
    int64_t iVar1;
    int iStackX_8;
    int iStackX_c;
    
    iVar1 = sym.sfzplane_x64.dll_SfGetUICursor(0x7f00);
    if (*(arg1 + 0xbc) != 1) {
        if (*(arg1 + 0xbc) != 0) goto code_r0x000180216529;
        (*_sym.imp.USER32.dll_GetCursorPos)(&iStackX_8);
        (*_sym.imp.USER32.dll_MapWindowPoints)(0,*(arg1 + 0x20),&iStackX_8,1);
        if ((iStackX_8 < *(arg1 + 0xd0)) || (*(arg1 + 0xd0) + *(arg1 + 0xd8) <= iStackX_8)) goto code_r0x000180216529;
        if ((iStackX_c < *(arg1 + 0xd4)) || (*(arg1 + 0xd4) + *(arg1 + 0xdc) <= iStackX_c)) goto code_r0x000180216529;
    }
    iVar1 = sym.sfzplane_x64.dll_SfGetUICursor(0xc);
code_r0x000180216529:
    if (iVar1 == 0) {
        return 0;
    }
    (*_sym.imp.USER32.dll_SetCursor)(iVar1);
    return 1;
}

