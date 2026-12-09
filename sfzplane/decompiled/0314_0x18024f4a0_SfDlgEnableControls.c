
void sym.sfzplane_x64.dll_SfDlgEnableControls(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong uVar1;
    int64_t iVar2;
    
    if (0 < arg3) {
        iVar2 = 0;
        do {
            uVar1 = (*_sym.imp.USER32.dll_GetDlgItem)(arg1,*(arg2 + iVar2 * 4));
            (*_sym.imp.USER32.dll_EnableWindow)(uVar1,arg4 & 0xffffffff);
            iVar2 = iVar2 + 1;
        } while (iVar2 < arg3);
    }
    return;
}

