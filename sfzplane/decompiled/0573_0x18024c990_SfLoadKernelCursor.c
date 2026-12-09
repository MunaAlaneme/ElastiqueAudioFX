
void sym.sfzplane_x64.dll_SfLoadKernelCursor(uint64_t arg1)

{
    uint16_t uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    int iVar4;
    int iVar5;
    int64_t iVar6;
    uint32_t uVar7;
    int *piVar8;
    float fVar9;
    float fVar10;
    uchar auStackY_148 [32];
    int iStackY_128;
    int iStackY_120;
    uchar auStackY_118 [32];
    int32_t in_stack_ffffffffffffff08;
    int32_t in_stack_ffffffffffffff10;
    uint16_t uStack_72;
    
    uVar3 = global.hTemplateFile.0x180327f38;
    uVar7 = 0;
    piVar8 = 0x180326970;
    do {
        if (*piVar8 == arg1) {
            uVar2 = (&global.0x180326974)[uVar7 * 4];
            piVar8 = *(uVar7 * 0x10 + 0x180326978);
            if (piVar8 == NULL) break;
            iVar5 = 0x60;
            uVar7 = 0x60;
            iVar4 = (*_sym.imp.USER32.dll_EnumDisplaySettingsW)(0,0xffffffff,auStackY_118);
            if (iVar4 != 0) {
                uVar7 = uStack_72;
            }
            iVar6 = (*_sym.imp.USER32.dll_GetDC)(0);
            if (iVar6 == 0) {
code_r0x00018024ca72:
                if ((0x5f < uVar7) && (iVar5 < uVar7)) {
                    fVar10 = global.0x1802cfa54 - uVar7 * *0x1802cfa50;
                    if (fVar10 < global.0x1802cb740) {
                        if (fVar10 <= global.0x1802cd978) {
                            fVar10 = global.0x1802cd978;
                        }
                    }
                    else {
                        fVar10 = global.0x1802cb740;
                    }
                    fVar10 = (uVar7 / iVar5) * fVar10;
                    if (((global.0x1802cb740 < fVar10) && (0x1b < uVar2)) && (*piVar8 == 0x72756367)) {
                        uVar1 = *(piVar8 + 0xe);
                        fVar9 = sub.api_ms_win_crt_math_l1_1_0.dll_ceilf(*(piVar8 + 4) * fVar10);
                        fVar10 = sub.api_ms_win_crt_math_l1_1_0.dll_ceilf(uVar1 * fVar10);
                        iStackY_128 = fVar10;
                        iStackY_120 = fVar9;
                        sym.sfzplane_x64.dll_SfLoadCursorFromBitsEx
                                  (piVar8,uVar2,0xffffffff,0x8040,in_stack_ffffffffffffff08,
                                   in_stack_ffffffffffffff10);
                        break;
                    }
                }
            }
            else {
                iVar5 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(iVar6,0x5a);
                (*_sym.imp.USER32.dll_ReleaseDC)(0,iVar6);
                if (0x5f < iVar5) goto code_r0x00018024ca72;
            }
            iStackY_120 = 0;
            iStackY_128 = 0;
            sym.sfzplane_x64.dll_SfLoadCursorFromBitsEx
                      (piVar8,uVar2,0xffffffff,0x8040,in_stack_ffffffffffffff08,in_stack_ffffffffffffff10);
            break;
        }
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 4;
    } while (uVar7 < 0x3a);
    fcn.1802a2a80(uVar3 ^ auStackY_148 ^ auStackY_148);
    return;
}

