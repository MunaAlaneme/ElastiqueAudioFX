
void sym.sfzplane_x64.dll_SfGetTextExtent(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong uVar1;
    ulong uVar2;
    uint64_t uVar3;
    
    uVar3 = arg3 & 0xffffffff;
    uVar1 = (*_sym.imp.USER32.dll_GetDC)(0);
    uVar2 = (*_sym.imp.GDI32.dll_SelectObject)(uVar1,arg1);
    if (arg3 < 1) {
        if (arg2 == 0) {
            uVar3 = 0;
        }
        else {
            uVar3 = 0xffffffffffffffff;
            do {
                uVar3 = uVar3 + 1;
            } while (*(arg2 + uVar3 * 2) != 0);
        }
    }
    (*_sym.imp.GDI32.dll_GetTextExtentPoint32W)(uVar1,arg2,uVar3 & 0xffffffff,arg4);
    (*_sym.imp.GDI32.dll_SelectObject)(uVar1,uVar2);
    //WARNING: Could not recover jumptable at 0x00018023eb4b. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar1);
    return;
}

