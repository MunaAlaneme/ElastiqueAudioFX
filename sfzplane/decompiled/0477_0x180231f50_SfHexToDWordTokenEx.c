
uint64_t sym.sfzplane_x64.dll_SfHexToDWordTokenEx(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int iVar2;
    uint64_t uVar3;
    ulong *in_stack_00000028;
    int16_t *apiStack_18 [2];
    
    uVar1 = sym.sfzplane_x64.dll_SfHexToDWordToken(arg1,apiStack_18);
    if ((uVar1 == 0) && (*apiStack_18[0] != 0)) {
        iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)();
        if (iVar2 == 0) {
            uVar1 = arg2;
        }
    }
    if (in_stack_00000028 != NULL) {
        *in_stack_00000028 = apiStack_18[0];
    }
    if (uVar1 < arg3) {
        uVar3 = arg3 & 0xffffffff;
    }
    else {
        uVar3 = uVar1;
        if (arg4 < uVar1) {
            uVar3 = arg4 & 0xffffffff;
        }
    }
    return uVar3;
}

