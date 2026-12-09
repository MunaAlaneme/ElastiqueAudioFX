
void sym.sfzplane_x64.dll_SfGetFontSize(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    ulong uVar2;
    
    uVar1 = (*_sym.imp.USER32.dll_GetDC)(0);
    uVar2 = (*_sym.imp.GDI32.dll_SelectObject)(uVar1,arg1);
    (*_sym.imp.GDI32.dll_GetTextExtentPoint32W)(uVar1,0x1802cae98,1,arg2);
    (*_sym.imp.GDI32.dll_SelectObject)(uVar1,uVar2);
    //WARNING: Could not recover jumptable at 0x00018023ea98. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar1);
    return;
}

