
void sym.sfzplane_x64.dll_SfLang_Open(uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int iVar2;
    uint uVar3;
    int64_t *piVar4;
    ulong uVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    uint32_t uVar9;
    uint32_t in_stack_00000028;
    uchar auStack_288 [32];
    uint uStack_268;
    ulong uStack_260;
    uint uStack_258;
    ulong uStack_250;
    int16_t aiStack_248 [264];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_288;
    if ((*arg1 == 0) && (piVar4 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,0x288), piVar4 != NULL)) {
        *(piVar4 + 0x50) = in_stack_00000028;
        uVar9 = arg4;
        if (uVar9 == 0) {
            uVar1 = 0x2000;
        }
        else {
            uVar1 = 0x800;
            if (0x800 < uVar9) {
                uVar1 = uVar9;
            }
        }
        *(piVar4 + 0x48) = uVar1;
        *(piVar4 + 0x244) = 0x400;
        uVar5 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar1 * 2);
        iVar6 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar5);
        piVar4[0x4a] = iVar6;
        if (iVar6 == 0) {
            sym.sfzplane_x64.dll_SfLang_Close(piVar4);
        }
        else {
            uStack_250 = 0;
            uStack_258 = 0;
            uStack_260 = 0;
            uStack_268 = 0x40000002;
            iVar2 = sym.sfzplane_x64.dll_SfList_CreateExZ(piVar4 + 0x4f,8,0xffffffff,0xffffffff);
            if (-1 < iVar2) {
                if (arg3 != 0) {
                    uVar3 = sym.sfzplane_x64.dll_SfLang_GetConditionedLCIDForVersion
                                      (arg3 & 0xffffffff,in_stack_00000028);
                    *(piVar4 + 0x4d) = uVar3;
                    *(piVar4 + 0x26c) = 0;
                }
                piVar4[0x4e] = 0;
                *piVar4 = arg2;
                global.0x18032f444 = 0;
                sym.sfzplane_x64.dll_SfGetModuleFileName(arg2,aiStack_248,0x104);
                iVar6 = sym.sfzplane_x64.dll_SfGetFileNameExtensionPtrW(aiStack_248);
                iVar8 = -1;
                do {
                    iVar8 = iVar8 + 1;
                } while (aiStack_248[iVar8] != 0);
                if (iVar6 == 0) {
                    iVar7 = 0;
                }
                else {
                    iVar7 = -1;
                    do {
                        iVar7 = iVar7 + 1;
                    } while (*(iVar6 + iVar7 * 2) != 0);
                }
                iVar2 = (iVar7 - iVar8) + 0x103;
                if (0 < iVar2) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                              (iVar6 + 2,iVar2,0x1802cc110,0xffffffffffffffff);
                }
                iVar6 = fcn.1802070a0(aiStack_248);
                if (iVar6 == 0) {
                    iVar6 = arg2;
                }
                piVar4[0x4c] = iVar6;
                (*_sym.imp.KERNEL32.dll_InitializeCriticalSection)(piVar4 + 0x43);
                *(piVar4 + 0x42) = 1;
                *arg1 = piVar4;
            }
        }
    }
    fcn.1802a2a80(uStack_38 ^ auStack_288);
    return;
}

