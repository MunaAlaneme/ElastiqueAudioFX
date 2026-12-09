
void fcn.1801f8790(void)

{
    code *pcVar1;
    BOOL BVar2;
    int iVar3;
    uint32_t dwLen;
    int64_t iVar4;
    unkbyte7 extraout_RAX;
    LPVOID arg1;
    wchar_t *pwVar5;
    int64_t iVar6;
    uchar auStack_278 [36];
    uint uStack_254;
    uint auStack_250 [2];
    LPVOID LStack_248;
    LPVOID aLStack_240 [2];
    int64_t iStack_230;
    wchar_t awStack_228 [264];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_278;
    iVar3 = (*_sym.imp.KERNEL32.dll_GetModuleFileNameW)(0,awStack_228,0x104);
    if (iVar3 != 0) {
        iVar4 = sub.VCRUNTIME140.dll_wcsrchr(awStack_228,0x5c);
        if (iVar4 == 0) {
            pwVar5 = awStack_228;
        }
        else {
            pwVar5 = iVar4 + 2;
        }
        iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll__wcsicmp)(pwVar5,global.0x1803259c0);
        if ((iVar3 != 0) &&
           (iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll__wcsicmp)(pwVar5,global.0x1803259b8), iVar3 != 0)) {
            iVar4 = -1;
            iVar6 = -1;
            do {
                iVar6 = iVar6 + 1;
            } while (*(global.0x1803259a0 + iVar6 * 2) != 0);
            iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll__wcsnicmp)(pwVar5);
            if (iVar3 != 0) {
                do {
                    iVar4 = iVar4 + 1;
                } while (*(global.0x1803259a8 + iVar4 * 2) != 0);
                iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll__wcsnicmp)(pwVar5,global.0x1803259a8,iVar4);
                if ((iVar3 != 0) &&
                   (iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll__wcsicmp)(pwVar5,global.0x1803259b0),
                   iVar3 != 0)) goto code_r0x0001801f8963;
            }
            uStack_254 = 0;
            dwLen = sub.VERSION.dll_GetFileVersionInfoSizeW(awStack_228,&uStack_254);
            if (dwLen != 0) {
                fcn.1801f8ce0(aLStack_240,dwLen);
                BVar2 = sub.VERSION.dll_GetFileVersionInfoW(awStack_228,0,dwLen,aLStack_240[0]);
                if (CONCAT71(extraout_RAX,BVar2) != 0) {
                    LStack_248 = 0;
                    auStack_250[0] = 0;
                    sub.VERSION.dll_VerQueryValueW(aLStack_240[0],-0x7fd34a80,&LStack_248,auStack_250);
                }
                if (aLStack_240[0] != 0) {
                    arg1 = aLStack_240[0];
                    if ((0xfff < iStack_230 - aLStack_240[0]) &&
                       (arg1 = *(aLStack_240[0] - 8), 0x1f < (aLStack_240[0] - arg1) - 8)) {
                        (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)();
                        pcVar1 = swi(3);
                        (*pcVar1)();
                        return;
                    }
                    fcn.1802a29ec(arg1);
                }
            }
        }
    }
code_r0x0001801f8963:
    fcn.1802a2a80(uStack_18 ^ auStack_278);
    return;
}

