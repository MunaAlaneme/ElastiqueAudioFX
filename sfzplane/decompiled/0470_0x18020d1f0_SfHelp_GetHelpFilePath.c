
void sym.sfzplane_x64.dll_SfHelp_GetHelpFilePath(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    int iVar3;
    ulong uVar4;
    
    iVar3 = arg3;
    iVar1 = arg1;
    iVar2 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
    if (iVar2 == 0) {
        if (iVar1 == 0) {
            if (iVar3 < 1) {
                return;
            }
            uVar4 = 0x18032f950;
            goto code_r0x00018020d24f;
        }
    }
    else if (iVar1 == 0) {
        *arg2 = 0;
        return;
    }
    if (iVar1 != 1) {
        return;
    }
    if (iVar3 < 1) {
        return;
    }
    uVar4 = 0x18032fb60;
code_r0x00018020d24f:
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar3,uVar4,0xffffffffffffffff);
    return;
}

