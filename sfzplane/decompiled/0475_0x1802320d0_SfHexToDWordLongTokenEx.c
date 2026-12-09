
int64_t sym.sfzplane_x64.dll_SfHexToDWordLongTokenEx(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int iVar2;
    uint64_t uVar3;
    int16_t *apiStackX_18 [2];
    ulong *in_stack_00000028;
    
    uVar1 = sym.sfzplane_x64.dll_SfHexToDWordToken(arg1,apiStackX_18);
    uVar3 = uVar1;
    if ((uVar1 == 0) && (*apiStackX_18[0] != 0)) {
        iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)();
        if (iVar2 == 0) {
            uVar3 = arg2;
        }
    }
    if (in_stack_00000028 != NULL) {
        *in_stack_00000028 = apiStackX_18[0];
    }
    if ((arg3 <= uVar3) && (arg3 = uVar3, arg4 < uVar3)) {
        arg3 = arg4;
    }
    return arg3;
}

