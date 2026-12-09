
uint64_t sym.sfzplane_x64.dll_SfDlgWhichRadioButton(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    uint64_t uVar3;
    
    uVar2 = arg2;
    uVar3 = arg2 & 0xffffffff;
    while( true ) {
        if (arg3 < uVar2) {
            return arg4 & 0xffffffff;
        }
        iVar1 = (*_sym.imp.USER32.dll_IsDlgButtonChecked)(arg1,uVar3);
        if (iVar1 != 0) break;
        uVar2 = uVar3 + 1;
        uVar3 = uVar2;
    }
    return uVar3;
}

