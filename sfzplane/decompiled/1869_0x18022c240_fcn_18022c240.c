
void fcn.18022c240(int64_t arg1)

{
    int *piVar1;
    int *piVar2;
    int iVar3;
    int64_t iVar4;
    ulong uVar5;
    ulong uVar6;
    uint64_t uVar7;
    int *piVar8;
    int64_t iVar9;
    int64_t var_150h;
    uchar auStack_288 [32];
    int iStack_268;
    int iStack_264;
    int aiStack_260 [2];
    uint32_t uStack_258;
    int iStack_254;
    int iStack_250;
    int iStack_24c;
    uchar auStack_248 [528];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_288;
    iVar4 = (*_sym.imp.USER32.dll_GetWindowLongPtrW)(arg1,0);
    if (iVar4 != 0) {
        *(iVar4 + 8) = 0xffffffff;
        (*_sym.imp.USER32.dll_GetClientRect)(arg1,&uStack_258);
        iVar9 = *(iVar4 + 0x10);
        if ((iVar9 == 0) || (*(iVar4 + 0x20) == 0)) {
            *(iVar4 + 0x28) = CONCAT44(iStack_254,uStack_258);
            *(iVar4 + 0x30) = CONCAT44(iStack_24c,iStack_250);
        }
        else {
            iVar3 = *(iVar9 + 4);
            iStack_24c = *(iVar9 + 8);
            *(iVar4 + 0x28) = uStack_258;
            *(iVar4 + 0x30) = CONCAT44(iStack_24c,iStack_250);
            *(iVar4 + 0x30) = iVar3 + uStack_258;
            *(iVar4 + 0x58) = *(iVar4 + 0x28);
            *(iVar4 + 0x5c) = 0;
            *(iVar4 + 0x60) = iStack_250;
            *(iVar4 + 100) = iStack_24c;
            uStack_258 = *(iVar4 + 0x28) + 1;
            iStack_250 = iStack_250 + -1;
            iStack_254 = 1;
            iStack_24c = iStack_24c + -1;
            piVar2 = *(iVar4 + 0x50);
            if ((piVar2 != NULL) && (iVar3 = *piVar2, 0 < iVar3)) {
                uVar5 = (*_sym.imp.USER32.dll_GetDC)(arg1);
                uVar6 = sym.sfzplane_x64.dll_SfGetUIFont(0x6e);
                *(iVar4 + 0x68) = uStack_258;
                *(iVar4 + 0x6c) = iStack_254;
                *(iVar4 + 0x70) = iStack_250;
                *(iVar4 + 0x74) = iStack_24c;
                iStack_250 = iStack_250 + -2;
                *(iVar4 + 0x68) = iStack_250;
                uVar6 = (*_sym.imp.GDI32.dll_SelectObject)(uVar5,uVar6);
                iVar3 = iVar3 + -1;
                iVar9 = iVar3;
                if (-1 < iVar3) {
                    do {
                        piVar8 = *(piVar2 + 2) * iVar9 + *(piVar2 + 4);
                        if (*piVar8 == 0) {
                            iStack_268 = 0;
                            iStack_264 = 0;
                            if (*(iVar4 + 0x80) != 0) {
                                fcn.18022da30(*(iVar4 + 0x80),&iStack_268,&iStack_264);
                            }
                            piVar8[3] = uStack_258;
                            piVar8[4] = iStack_254;
                            piVar8[5] = iStack_250;
                            piVar8[6] = iStack_24c;
                            piVar8[3] = iStack_250 - iStack_268;
                            iStack_250 = iStack_250 - iStack_268;
                            iVar3 = ((iStack_24c - iStack_254) - iStack_264) / 2;
                            piVar8[0x2b] = iVar3;
                            piVar8[0x2c] = ((iStack_24c - iStack_254) - iVar3) - iStack_264;
                        }
                        else if (*piVar8 == 1) {
                            piVar1 = piVar8 + 7;
                            if (piVar1 == NULL) {
                                uVar7 = 0;
                            }
                            else {
                                uVar7 = 0xffffffffffffffff;
                                do {
                                    uVar7 = uVar7 + 1;
                                } while (*(piVar1 + uVar7 * 2) != 0);
                            }
                            (*_sym.imp.GDI32.dll_GetTextExtentPointW)(uVar5,piVar1,uVar7 & 0xffffffff,aiStack_260);
                            piVar8[3] = uStack_258;
                            piVar8[4] = iStack_254;
                            piVar8[5] = iStack_250;
                            piVar8[6] = iStack_24c;
                            iVar3 = aiStack_260[0] + 8;
                            if (iStack_250 - uStack_258 < aiStack_260[0] + 8) {
                                iVar3 = iStack_250 - uStack_258;
                            }
                            piVar8[3] = iStack_250 - iVar3;
                            iStack_250 = iStack_250 - iVar3;
                        }
                        iVar9 = iVar9 + -1;
                    } while (-1 < iVar9);
                }
                (*_sym.imp.GDI32.dll_SelectObject)(uVar5,uVar6);
                (*_sym.imp.USER32.dll_ReleaseDC)(arg1,uVar5);
            }
            iVar3 = (*_sym.imp.USER32.dll_GetWindowTextW)(arg1,auStack_248,0x104);
            if ((iVar3 < 1) || (iStack_250 <= uStack_258)) {
                *(iVar4 + 0x58) = 0;
                *(iVar4 + 0x60) = 0;
                *(iVar4 + 0x38) = 0;
                *(iVar4 + 0x40) = 0;
            }
            else {
                *(iVar4 + 0x38) = CONCAT44(iStack_254,uStack_258);
                *(iVar4 + 0x40) = CONCAT44(iStack_24c,iStack_250);
            }
        }
    }
    fcn.1802a2a80(uStack_38 ^ auStack_288);
    return;
}

