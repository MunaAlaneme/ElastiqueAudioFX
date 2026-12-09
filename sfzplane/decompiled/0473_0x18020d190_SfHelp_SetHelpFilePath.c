
void sym.sfzplane_x64.dll_SfHelp_SetHelpFilePath(int64_t arg1,int64_t arg2)

{
    int iVar1;
    ulong uVar2;
    int iVar3;
    
    iVar1 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
    iVar3 = arg1;
    if ((iVar1 == 0) || (iVar3 != 0)) {
        if (iVar3 == 0) {
            uVar2 = 0x18032f950;
        }
        else {
            if (iVar3 != 1) {
                return;
            }
            uVar2 = 0x18032fb60;
        }
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(uVar2,0x104,arg2,0xffffffffffffffff);
    }
    return;
}

