
//WARNING: Variable defined which should be unmapped: var_10h
//WARNING: Variable defined which should be unmapped: var_4h
//WARNING: Variable defined which should be unmapped: var_20h
//WARNING: Variable defined which should be unmapped: var_28h

void sym.sfzplane_x64.dll__SfResPoolDialogBox__YA_JPEBU_SFRESPOOL__PEAUHSFLANG____PEB_WPEAUHWND____P6A_J3I_K_J_Z5_Z
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4,ulong noname_4,ulong noname_5,int64_t arg_40h
               ,int64_t arg_48h)

{
    uint32_t uVar1;
    void *s2;
    int64_t iVar2;
    uchar *puVar3;
    uchar *puVar4;
    size_t n;
    int64_t var_8h;
    int64_t var_10h;
    int64_t var_20h;
    int64_t var_28h;
    int64_t var_bp_30h;
    int64_t var_38h;
    ulong uStack_50;
    uchar auStack_48 [32];
    int iStack_28;
    uint32_t *puStack_20;
    uint32_t auStack_18 [2];
    uint64_t uStack_10;
    int32_t var_4h;
    
    //long long(__int64) __cdecl SfResPoolDialogBox(struct _SFRESPOOL const * __ptr64, struct HSFLANG__ * __ptr64,
    //wchar_t const * __ptr64, struct HWND__ * __ptr64, long long(__int64) (__cdecl *)(struct HWND__ * __ptr64,
    //unsigned int, unsigned long long(unsigned __int64), long long(__int64)), long long(__int64))
    uStack_10 = global.hTemplateFile.0x180327f38 ^ auStack_18;
    uStack_50 = 0x18024fbad;
    iStack_28 = sym.sfzplane_x64.dll_SfLang_GetLCID(arg2);
    if (iStack_28 == 0) {
        iStack_28 = 0x409;
    }
    auStack_18[0] = 0;
    auStack_18[1] = 0;
    puStack_20 = auStack_18 + 1;
    uStack_50 = 0x18024fbe1;
    s2 = sym.sfzplane_x64.dll__SfFindResourceInResPool__YAPEAXPEBU_SFRESPOOL__PEAIPEB_W2KPEAK_Z
                   (arg1,auStack_18,arg3,5);
    puVar4 = auStack_48;
    puVar3 = auStack_48;
    if (s2 != NULL) {
        if (auStack_18[0] != 0) {
            n = auStack_18[0];
            uStack_50 = 0x18024fc0f;
            iVar2 = fcn.1802a2b80();
            iVar2 = -iVar2;
            *(auStack_48 + iVar2 + -8) = 0x18024fc1f;
            sub.VCRUNTIME140.dll_memcpy(auStack_18 + iVar2,s2,n);
            puVar3 = auStack_48 + iVar2;
        }
        *(puVar3 + 0x20) = var_38h;
        *(puVar3 + -8) = 0x18024fc3a;
        sym.sfzplane_x64.dll_SfDialogBoxIndirectParam(arg2);
        puVar4 = puVar3;
    }
    uVar1 = uStack_10;
    *(puVar4 + -8) = 0x18024fc4f;
    fcn.1802a2a80(uVar1 ^ auStack_18);
    return;
}

