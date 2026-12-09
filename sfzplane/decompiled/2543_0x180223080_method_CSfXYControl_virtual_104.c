
void method.CSfXYControl.virtual_104(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int16_t iVar5;
    int16_t iVar6;
    int16_t iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    uint uVar12;
    int64_t iVar13;
    uint32_t uVar14;
    uint64_t uVar15;
    int iVar16;
    uint32_t uVar17;
    int iVar18;
    bool bVar19;
    float8 fVar20;
    double dVar21;
    float8 fVar22;
    int iStackX_8;
    int iStackX_c;
    uchar auStackX_20 [8];
    uint uStack_68;
    uint uStack_64;
    ulong uStack_60;
    
    iVar7 = arg3;
    iVar6 = arg2;
    if (*(arg1 + 0x21c) != 0) {
        return;
    }
    iVar5 = (*_sym.imp.USER32.dll_GetKeyState)(0x11);
    if (((*(arg1 + 0x1c8) == 0) && (*(arg1 + 0x1d0) == 0)) && (*(arg1 + 0x1d4) == 0)) {
        if (((*(arg1 + 0x1cc) == 0) && (*(arg1 + 0x1d8) == 0)) || (*(arg1 + 0xe8) != 0)) {
            iVar16 = fcn.180215260(arg1 + 0x138);
            iVar8 = *(arg1 + 0xe8);
            iVar18 = 1;
            if (((iVar8 == 0) && (*(arg1 + 0x22c) != 0)) && (iVar9 = fcn.180215260(arg1 + 0x148), iVar9 != 0)) {
                iVar9 = 1;
            }
            else {
                iVar9 = 0;
            }
            iVar10 = fcn.180215260(arg1 + 0x158);
            iVar11 = fcn.180215260(arg1 + 0x168);
            if (((iVar8 != 0) || (*(arg1 + 0x22c) == 0)) || (iVar8 = fcn.180215260(arg1 + 0x178), iVar8 == 0)) {
                iVar18 = 0;
            }
            iVar8 = *(arg1 + 0x1dc);
            iVar1 = *(arg1 + 0x1e0);
            iVar2 = *(arg1 + 0x1ec);
            *(arg1 + 0x1dc) = iVar16;
            *(arg1 + 0x1e0) = iVar9;
            iVar3 = *(arg1 + 0x1e8);
            *(arg1 + 0x1e8) = iVar11;
            *(arg1 + 0x1ec) = iVar18;
            iVar4 = *(arg1 + 0x1e4);
            *(arg1 + 0x1e4) = iVar10;
            if ((((iVar8 != iVar16 || iVar1 != iVar9) || iVar2 != iVar18) || iVar3 != iVar11) || iVar10 != iVar4) {
                (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
            }
            goto code_r0x00018022376d;
        }
        if (((iVar5 >> 0xf & 1) == 0) || (*(arg1 + 0x218) == 0)) {
            iVar8 = iVar6;
            iVar16 = iVar7;
            if ((iVar8 != *(arg1 + 0x208)) || (iVar16 != *(arg1 + 0x20c))) {
                uVar15 = iVar8 - *(arg1 + 0x1fc);
                fcn.180221190(arg1,uVar15,iVar16 - *(arg1 + 0x204),auStackX_20);
                fVar20 = CONCAT44(iStackX_c,iStackX_8);
                if (fVar20 != *(arg1 + 0xe0)) {
                    if (*(arg1 + 0x22c) != 0) {
                        fVar22 = *(arg1 + 0xc0);
                        *(arg1 + 0xe0) = fVar20;
                        if (fVar20 < fVar22) {
                            *(arg1 + 0xe0) = fVar22;
                            fVar20 = fVar22;
                        }
                        if (*(arg1 + 200) < fVar20) {
                            *(arg1 + 0xe0) = *(arg1 + 200);
                        }
                        fcn.180221110(arg1);
                        fcn.1802218e0(arg1,uVar15);
                        (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
                    }
                    if (*(arg1 + 0x10) != 0) {
                        if (*(arg1 + 0x220) != 0) {
                            *(arg1 + 0x228) = *(arg1 + 0x228) | 4;
                            *(arg1 + 0x208) = iVar8;
                            *(arg1 + 0x20c) = iVar16;
                            goto code_r0x00018022376d;
                        }
                        fcn.180211a10(arg1);
                    }
                }
                *(arg1 + 0x208) = iVar8;
                *(arg1 + 0x20c) = iVar16;
            }
            goto code_r0x00018022376d;
        }
        uVar14 = iVar7;
        uVar15 = uVar14;
        uVar17 = 0;
        iVar8 = uVar14 - *(arg1 + 0x20c);
        if ((iVar8 != 0) && (fVar20 = *(arg1 + 0xd8), fVar20 != 0.0)) {
            iVar16 = *(arg1 + 0x20c) - uVar14;
            if (fVar20 <= 0.0) {
                iVar16 = iVar8;
            }
            fVar22 = iVar16 / global.0x1802caca0 + *(arg1 + 0xe0) / fVar20;
            dVar21 = global.0x1802cdea8;
            if ((global.0x1802cdea8 <= fVar22) && (dVar21 = global.0x1802cb000, fVar22 <= global.0x1802cb000)) {
                dVar21 = fVar22;
            }
            if (*(arg1 + 0x22c) != 0) {
                fVar22 = *(arg1 + 0xc0);
                fVar20 = fVar20 * dVar21;
                *(arg1 + 0xe0) = fVar20;
                if (fVar20 < fVar22) {
                    *(arg1 + 0xe0) = fVar22;
                    fVar20 = fVar22;
                }
                if (*(arg1 + 200) < fVar20) {
                    *(arg1 + 0xe0) = *(arg1 + 200);
                }
                fcn.180221110(arg1);
                fcn.1802218e0(arg1,uVar15);
                (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
            }
            uVar17 = 4;
        }
        (*_sym.imp.USER32.dll_UpdateWindow)(*(arg1 + 0x20));
        if ((uVar17 == 0) || (*(arg1 + 0x10) == 0)) goto code_r0x00018022376d;
        if (*(arg1 + 0x220) == 0) {
            fcn.180211a10(arg1);
        }
        else {
            *(arg1 + 0x228) = *(arg1 + 0x228) | uVar17;
        }
        iVar13 = (*_sym.imp.USER32.dll_GetParent)(*(arg1 + 0x20));
        if (iVar13 != 0) {
            (*_sym.imp.USER32.dll_UpdateWindow)(iVar13);
        }
        iStackX_8 = *(arg1 + 0x208);
        iStackX_c = *(arg1 + 0x188) + *(arg1 + 0x14c) + *(arg1 + 0x200);
        *(arg1 + 0x20c) = iStackX_c;
        (*_sym.imp.USER32.dll_ClientToScreen)(*(arg1 + 0x20),&iStackX_8);
    }
    else {
        if (((iVar5 >> 0xf & 1) == 0) || ((*(arg1 + 0x210) == 0 && (*(arg1 + 0x214) == 0)))) {
            iVar16 = iVar6;
            iVar8 = iVar7;
            if ((iVar16 == *(arg1 + 0x208)) && (iVar8 == *(arg1 + 0x20c))) goto code_r0x00018022376d;
            iVar6 = (*_sym.imp.USER32.dll_GetKeyState)(0x10);
            iVar7 = (*_sym.imp.USER32.dll_GetKeyState)(0x12);
            uVar15 = iVar16 - *(arg1 + 0x1fc);
            fcn.180221190(arg1,uVar15,iVar8 - *(arg1 + 0x200),&iStackX_8);
            iVar18 = *(arg1 + 0x1c8);
            uVar14 = 0;
            if ((iVar18 == 0) && (*(arg1 + 0x1d0) == 0)) {
code_r0x000180223708:
                if (*(arg1 + 0x1d4) != 0) goto code_r0x000180223711;
            }
            else {
                bVar19 = (iVar6 >> 0xf & 1) == 0;
                if (bVar19) {
                    fcn.180220d80(arg1,uVar15,1);
                    iVar18 = *(arg1 + 0x1c8);
                }
                uVar14 = bVar19;
                if (iVar18 == 0) goto code_r0x000180223708;
code_r0x000180223711:
                if ((iVar7 >> 0xf & 1) == 0) {
                    fcn.180220e00(arg1,uVar15,1);
                    uVar14 = uVar14 | 2;
                }
            }
            if ((uVar14 != 0) && (*(arg1 + 0x10) != 0)) {
                if (*(arg1 + 0x220) == 0) {
                    fcn.180211a10(arg1);
                }
                else {
                    *(arg1 + 0x228) = *(arg1 + 0x228) | uVar14;
                }
            }
            *(arg1 + 0x208) = iVar16;
            *(arg1 + 0x20c) = iVar8;
            goto code_r0x00018022376d;
        }
        uVar14 = 0;
        iVar8 = *(arg1 + 0x20c);
        if ((iVar6 != *(arg1 + 0x208)) && (*(arg1 + 0x210) != 0)) {
            fcn.180220d80(arg1,arg2,1);
            uVar14 = 1;
        }
        if ((iVar7 != iVar8) && (*(arg1 + 0x214) != 0)) {
            fcn.180220e00(arg1,arg2,1);
            uVar14 = uVar14 | 2;
        }
        (*_sym.imp.USER32.dll_UpdateWindow)(*(arg1 + 0x20));
        if ((uVar14 == 0) || (*(arg1 + 0x10) == 0)) goto code_r0x00018022376d;
        if (*(arg1 + 0x220) == 0) {
            fcn.180211a10(arg1);
        }
        else {
            *(arg1 + 0x228) = *(arg1 + 0x228) | uVar14;
        }
        iVar13 = (*_sym.imp.USER32.dll_GetParent)(*(arg1 + 0x20));
        if (iVar13 != 0) {
            (*_sym.imp.USER32.dll_UpdateWindow)(iVar13);
        }
        iStackX_c = *(arg1 + 0x188) + *(arg1 + 0x13c) + *(arg1 + 0x200);
        *(arg1 + 0x20c) = iStackX_c;
        iStackX_8 = *(arg1 + 0x188) + *(arg1 + 0x138) + *(arg1 + 0x1fc);
        *(arg1 + 0x208) = iStackX_8;
        (*_sym.imp.USER32.dll_ClientToScreen)(*(arg1 + 0x20),&iStackX_8);
    }
    *(arg1 + 0x21c) = 1;
    (*_sym.imp.USER32.dll_SetCursorPos)(iStackX_8,iStackX_c);
    *(arg1 + 0x21c) = 0;
code_r0x00018022376d:
    if (*(arg1 + 0x1f0) == 0) {
        uStack_60 = *(arg1 + 0x20);
        uStack_68 = 0x18;
        uStack_64 = 2;
        uVar12 = (*_sym.imp.USER32.dll_TrackMouseEvent)(&uStack_68);
        *(arg1 + 0x1f0) = uVar12;
    }
    *(arg1 + 0x21c) = 0;
    return;
}

