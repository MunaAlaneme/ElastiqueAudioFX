
int64_t sym.sfzplane_x64.dll_SfErrorHandler_ComposeErrorText(int *pbstr,int *psz,unsigned int len)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int iVar4;
    int64_t iVar5;
    uint in_R8;
    int64_t iVar6;
    
    iVar1 = fcn.18024dd30(pbstr,psz,CONCAT44(in_R8,len));
    iVar5 = 0;
    if (0 < global.0x180332d88) {
        iVar5 = 0x180332d8c;
    }
    if (iVar5 == 0) {
        if (iVar1 == 0) {
            return 0;
        }
    //WARNING: Could not recover jumptable at 0x00018024d70a. Too many branches
    //WARNING: Treating indirect jump as call
        iVar1 = (*_sym.imp.OLEAUT32.dll_SysReAllocString)(iVar1);
        return iVar1;
    }
    iVar3 = 0x1802cc00c;
    if (iVar1 != 0) {
        iVar3 = iVar1;
    }
    iVar1 = -1;
    do {
        iVar1 = iVar1 + 1;
    } while (*(iVar5 + iVar1 * 2) != 0);
    iVar6 = -1;
    do {
        iVar2 = iVar6;
        iVar6 = iVar2 + 1;
    } while (*(iVar3 + 2 + iVar2 * 2) != 0);
    iVar4 = iVar2 + 0x1b + iVar1;
    iVar1 = (*_sym.imp.OLEAUT32.dll_SysReAllocStringLen)(0,iVar4);
    if (iVar1 != 0) {
        iVar6 = iVar4;
        if (0 < iVar4) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(iVar1,iVar6,iVar3,0xffffffffffffffff);
        }
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(iVar1,iVar6,L"\r\n<Details>\r\n",0xffffffffffffffff);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(iVar1,iVar6,iVar5,0xffffffffffffffff);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(iVar1,iVar6,L"\r\n</Details>",0xffffffffffffffff);
    }
    return iVar1;
}

