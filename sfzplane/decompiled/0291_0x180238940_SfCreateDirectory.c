
void sym.sfzplane_x64.dll_SfCreateDirectory(uint64_t *arg1,int64_t arg2)

{
    wchar_t wVar1;
    wchar_t *pwVar2;
    int iVar3;
    uint32_t uVar4;
    int iVar5;
    int64_t iVar6;
    wchar_t *pwVar7;
    uint64_t uVar8;
    wchar_t *s1;
    uchar auStack_268 [32];
    ushort auStack_248 [264];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_268;
    iVar3 = sym.sfzplane_x64.dll_SfGetRootPathFromFilePath(arg1,auStack_248,0x104);
    uVar8 = iVar3;
    if (((2 < iVar3) && (uVar4 = (*_sym.imp.KERNEL32.dll_GetFileAttributesW)(auStack_248), uVar4 != 0xffffffff)) &&
       ((uVar4 & 0x10) != 0)) {
        s1 = arg1 + uVar8 * 2;
        iVar6 = sub.VCRUNTIME140.dll_wcsstr(s1,&global.s2.0x1802ce720);
        if (iVar6 == 0) {
            while( true ) {
                wVar1 = *s1;
                pwVar2 = s1;
                while ((wVar1 != 0 && (wVar1 != 0x5c))) {
                    pwVar7 = pwVar2 + 1;
                    if (wVar1 == 0) {
                        pwVar7 = pwVar2;
                    }
                    pwVar2 = pwVar7;
                    wVar1 = *pwVar7;
                }
                uVar4 = pwVar2 - s1 >> 1;
                if (uVar4 == 0) break;
                if (0 < uVar4 + 1) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                              (auStack_248 + uVar8,uVar4 + 1,s1,0xffffffffffffffff);
                }
                iVar3 = uVar8 + uVar4;
                uVar4 = (*_sym.imp.KERNEL32.dll_GetFileAttributesW)(auStack_248);
                if ((((uVar4 == 0xffffffff) || ((uVar4 & 0x10) == 0)) &&
                    (iVar5 = (*_sym.imp.KERNEL32.dll_CreateDirectoryW)(auStack_248,arg2), iVar5 == 0)) ||
                   (*pwVar2 != 0x5c)) break;
                s1 = pwVar2 + 1;
                uVar8 = iVar3 + 1;
                auStack_248[iVar3] = 0x5c;
            }
        }
    }
    fcn.1802a2a80(uStack_38 ^ auStack_268);
    return;
}

