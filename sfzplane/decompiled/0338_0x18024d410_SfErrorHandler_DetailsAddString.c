
ulong sym.sfzplane_x64.dll_SfErrorHandler_DetailsAddString(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int16_t *piVar1;
    int16_t iVar2;
    uint32_t *puVar3;
    int iVar4;
    int16_t *piVar5;
    int64_t iVar6;
    int64_t iVar7;
    uint32_t *puVar8;
    int64_t iVar9;
    int64_t iVar10;
    int64_t iStackX_18;
    int64_t iStackX_20;
    
    iStackX_18 = arg3;
    iStackX_20 = arg4;
    if (global.0x180332d84 == 0) {
        global.0x180332d84 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
    }
    iVar4 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
    if ((iVar4 != global.0x180332d84) && (global.0x180331d80 != arg1)) {
        return 0x80004005;
    }
    if (arg2 == 0) {
        return 0x80004003;
    }
    iVar2 = *arg2;
    piVar1 = arg2;
    do {
        iVar9 = arg2;
        if (iVar2 == 0) {
code_r0x00018024d4c8:
            iVar6 = -1;
            iVar10 = -1;
            do {
                iVar10 = iVar10 + 1;
            } while (*(iVar10 * 2 + 0x180332d8c) != 0);
            if (iVar9 == 0) {
                iVar7 = 0;
            }
            else {
                iVar7 = -1;
                do {
                    iVar7 = iVar7 + 1;
                } while (*(iVar9 + iVar7 * 2) != 0);
            }
            do {
                iVar6 = iVar6 + 1;
            } while (*(&global.0x1802d0294 + iVar6 * 2) != 0);
            if (0x3fff < (iVar6 + iVar10 + iVar7) * 2) {
                return 0x80004005;
            }
            iVar6 = 0x180332d8a;
            do {
                piVar1 = iVar6 + 2;
                iVar6 = iVar6 + 2;
            } while (*piVar1 != 0);
            iVar10 = 0;
            do {
                iVar2 = *(iVar9 + iVar10 * 2);
                *(iVar6 + iVar10 * 2) = iVar2;
                iVar10 = iVar10 + 1;
            } while (iVar2 != 0);
            puVar3 = &global.0x180332d88 + 2;
            do {
                puVar8 = puVar3;
                puVar3 = puVar8 + 2;
            } while (*(puVar8 + 2) != 0);
            *(puVar8 + 2) = global.0x1802d0294;
            *(puVar8 + 6) = global.0x1802d0298;
            global.0x180332d88 = global.0x180332d88 + 1;
            global.0x180331d80 = arg1;
            return 0;
        }
        if (iVar2 - 0x24U < 2) {
            iVar9 = 0x180338de0;
            sym.sfzplane_x64.dll_SfVPrintF(0x180338de0,arg2,&iStackX_18);
            goto code_r0x00018024d4c8;
        }
        piVar5 = piVar1 + 1;
        if (iVar2 == 0) {
            piVar5 = piVar1;
        }
        iVar2 = *piVar5;
        piVar1 = piVar5;
    } while( true );
}

