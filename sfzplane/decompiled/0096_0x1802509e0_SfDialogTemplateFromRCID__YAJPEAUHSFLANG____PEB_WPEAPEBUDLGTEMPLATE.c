
ulong sym.sfzplane_x64.dll__SfDialogTemplateFromRCID__YAJPEAUHSFLANG____PEB_WPEAPEBUDLGTEMPLATE___Z
                (int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    ulong uVar2;
    ulong uVar3;
    
    //long int __cdecl SfDialogTemplateFromRCID(struct HSFLANG__ * __ptr64, wchar_t const * __ptr64, struct DLGTEMPLATE
    //const * __ptr64 * __ptr64)
    uVar2 = 0;
    iVar1 = sym.sfzplane_x64.dll_SfFindResource(arg1,arg2,5);
    if (iVar1 != 0) {
        iVar1 = sym.sfzplane_x64.dll_SfLoadResource(arg1,iVar1);
        if (iVar1 != 0) {
            uVar2 = (*_sym.imp.KERNEL32.dll_LockResource)(iVar1);
            uVar3 = sym.sfzplane_x64.dll_SfSizeofResource(arg1);
            goto code_r0x000180250a38;
        }
    }
    uVar3 = 0;
code_r0x000180250a38:
    *arg3 = uVar2;
    return uVar3;
}

