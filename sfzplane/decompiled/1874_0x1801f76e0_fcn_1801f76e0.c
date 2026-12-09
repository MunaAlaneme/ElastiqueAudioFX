
//WARNING: Variable defined which should be unmapped: var_10h

void fcn.1801f76e0(int *arg1,int *arg2,int64_t arg3)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int64_t iVar4;
    uint32_t uVar5;
    int64_t iVar6;
    int64_t iVar7;
    uchar *puVar8;
    int iVar9;
    int64_t var_10h;
    int64_t var_40h;
    int64_t var_48h;
    int64_t var_50h;
    ulong uStack_60;
    uchar auStack_58 [32];
    uint64_t auStack_38 [2];
    
    puVar8 = auStack_58;
    auStack_38[0] = global.hTemplateFile.0x180327f38 ^ auStack_38;
    iVar9 = arg3;
    if (-1 < iVar9) {
        iVar1 = iVar9 + 1;
        uStack_60 = 0x1801f774c;
        iVar6 = fcn.1802a2b80(iVar1 * 2,0xffffffffffffff0,arg1);
        iVar6 = -iVar6;
        iVar2 = auStack_38 + iVar6;
        *(auStack_58 + iVar6 + -8) = 0x1801f7769;
        iVar7 = fcn.1802a2b80();
        iVar7 = -iVar7;
        puVar8 = auStack_58 + iVar7 + iVar6;
        iVar3 = auStack_38 + iVar7 + iVar6;
        if (0 < iVar9 + 1) {
            *(auStack_58 + iVar7 + iVar6 + -8) = 0x1801f7789;
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(iVar2,iVar1);
        }
        iVar4 = iVar9 * 2;
        *(iVar4 + iVar2) = 0;
        if (0 < iVar9 + 1) {
            *(auStack_58 + iVar7 + iVar6 + -8) = 0x1801f77ac;
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(iVar3,iVar1,arg2,0xffffffffffffffff);
        }
        *(iVar4 + iVar3) = 0;
        *(auStack_58 + iVar7 + iVar6 + -8) = 0x1801f77bd;
        (*_sym.imp.KERNEL32.dll_lstrcmpiW)(iVar2,iVar3);
    }
    uVar5 = auStack_38[0];
    *(puVar8 + -8) = 0x1801f77c9;
    fcn.1802a2a80(uVar5 ^ auStack_38);
    return;
}

