
void fcn.18020da00(int64_t arg1,int *arg2,int64_t arg3,int64_t arg4)

{
    int16_t *piVar1;
    int16_t iVar2;
    code *pcVar3;
    bool bVar4;
    uint64_t uVar5;
    int iVar6;
    ushort *puVar7;
    uint64_t uVar8;
    int64_t iVar9;
    int64_t iVar10;
    int64_t iVar11;
    int64_t iVar12;
    uint32_t uVar13;
    uchar auStack_918 [32];
    uchar *puStack_8f8;
    int16_t *piStack_8f0;
    uchar *puStack_8e8;
    uchar *puStack_8e0;
    uchar auStack_8d8 [44];
    int16_t aiStack_8ac [274];
    int16_t aiStack_688 [8];
    uchar auStack_678 [528];
    uchar auStack_468 [528];
    int aiStack_258 [132];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_918;
    uVar13 = arg3;
    *arg2 = 0;
    iVar12 = -1;
    if (arg1 == 0) {
        iVar9 = 0;
    }
    else {
        iVar9 = -1;
        do {
            iVar9 = iVar9 + 1;
        } while (*(arg1 + iVar9 * 2) != 0);
    }
    if (arg4 == 0) {
        iVar10 = 0;
    }
    else {
        iVar10 = -1;
        do {
            iVar10 = iVar10 + 1;
        } while (*(arg4 + iVar10 * 2) != 0);
    }
    if ((((uVar13 < iVar9 + 1 + iVar10) || (arg4 == 0)) || (*arg4 == 0)) ||
       (iVar6 = (*_sym.imp.KERNEL32.dll_lstrcmpiW)(arg4,0x1802cc8e0), iVar6 == 0)) goto code_r0x00018020dce0;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_678,0x104,arg1,0xffffffffffffffff);
    puVar7 = sym.sfzplane_x64.dll_SfGetFileNameExtensionPtrW(auStack_678);
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_468,0x104,puVar7,0xffffffffffffffff);
    puStack_8e8 = auStack_468;
    *puVar7 = 0;
    puStack_8f8 = auStack_678;
    piStack_8f0 = arg4;
    sym.sfzplane_x64.dll_SfCchPrintF(arg2,arg3 & 0xffffffff,0,L"%s%s%s");
    iVar6 = sym.sfzplane_x64.dll_SfDoesFileExist(arg2,0);
    if (iVar6 == 0) {
        puStack_8e8 = auStack_468;
        puStack_8f8 = auStack_678;
        piStack_8f0 = arg4;
        sym.sfzplane_x64.dll_SfCchPrintF(arg2,arg3 & 0xffffffff,0,L"%s_%s%s");
        iVar6 = sym.sfzplane_x64.dll_SfDoesFileExist(arg2,0);
        if (iVar6 == 0) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_688,4,arg4,0xffffffffffffffff);
            uVar5 = 0xffffffffffffffff;
            do {
                uVar8 = uVar5;
                uVar5 = uVar8 + 1;
            } while (aiStack_688[uVar8 + 1] != 0);
            if (7 < (uVar8 & 0xffffffff) * 2) {
                fcn.1802a35a4();
                pcVar3 = swi(3);
                (*pcVar3)();
                return;
            }
            puStack_8e0 = auStack_468;
            aiStack_688[uVar8 & 0xffffffff] = 0;
            puStack_8e8 = 0x1802cc908;
            piStack_8f0 = aiStack_688;
            puStack_8f8 = auStack_678;
            sym.sfzplane_x64.dll_SfCchPrintF(aiStack_258,0x104,0,L"%s%s%s%s");
            bVar4 = false;
            iVar9 = (*_sym.imp.KERNEL32.dll_FindFirstFileW)(aiStack_258,auStack_8d8);
            if (iVar9 != -1) {
                if (0 < uVar13) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                              (arg2,uVar13,aiStack_258,0xffffffffffffffff);
                }
                puVar7 = sym.sfzplane_x64.dll_SfGetFileNamePtrW(arg2);
                *puVar7 = 0;
                iVar10 = -1;
                do {
                    iVar10 = iVar10 + 1;
                } while (*(arg2 + iVar10 * 2) != 0);
                iVar11 = -1;
                do {
                    iVar11 = iVar11 + 1;
                } while (aiStack_8ac[iVar11] != 0);
                if (iVar10 + iVar11 < uVar13) {
                    iVar10 = arg2 + -2;
                    do {
                        piVar1 = iVar10 + 2;
                        iVar10 = iVar10 + 2;
                    } while (*piVar1 != 0);
                    iVar11 = 0;
                    do {
                        iVar2 = aiStack_8ac[iVar11];
                        *(iVar10 + iVar11 * 2) = iVar2;
                        iVar11 = iVar11 + 1;
                    } while (iVar2 != 0);
                    bVar4 = true;
                }
                (*_sym.imp.KERNEL32.dll_FindClose)(iVar9);
                if (bVar4) goto code_r0x00018020dcd0;
            }
            *arg2 = 0;
        }
    }
code_r0x00018020dcd0:
    do {
        iVar12 = iVar12 + 1;
    } while (*(arg2 + iVar12 * 2) != 0);
code_r0x00018020dce0:
    fcn.1802a2a80(uStack_48 ^ auStack_918);
    return;
}

