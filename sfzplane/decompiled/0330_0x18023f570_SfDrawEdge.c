
//WARNING: Variable defined which should be unmapped: var_9h
//WARNING: Variable defined which should be unmapped: hgdiobj
//WARNING: Variable defined which should be unmapped: var_11h
//WARNING: Variable defined which should be unmapped: nXLeft
//WARNING: Variable defined which should be unmapped: var_21h
//WARNING: Variable defined which should be unmapped: var_29h
//WARNING: Variable defined which should be unmapped: var_31h

bool sym.sfzplane_x64.dll_SfDrawEdge(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    bool bVar2;
    bool bVar3;
    bool bVar4;
    int iVar5;
    int iVar6;
    uint uVar7;
    ulong uVar8;
    int iVar9;
    int64_t iVar10;
    int iVar11;
    int iVar12;
    uint32_t uVar13;
    int iVar14;
    uint32_t uVar15;
    uint32_t uVar16;
    int iVar17;
    int iStackX_18;
    int in_stack_00000028;
    uint in_stack_00000030;
    int in_stack_00000038;
    int in_stack_00000040;
    COLORREF var_57h;
    int iStack_88;
    int iStack_84;
    int iStack_80;
    int iStack_7c;
    int iStack_70;
    int iStack_6c;
    int iStack_68;
    int iStack_64;
    int32_t nYLeft;
    int32_t nWidth;
    HDC hdc;
    int32_t var_39h;
    int64_t var_31h;
    int32_t var_29h;
    int32_t var_25h;
    uint32_t var_21h;
    uint32_t var_1dh;
    int32_t nXLeft;
    uint32_t var_15h;
    int32_t var_11h;
    COLORREF var_dh;
    int var_9h;
    int32_t var_5h;
    int hgdiobj;
    
    uVar13 = arg3;
    if ((arg3 & 3) == 3) {
        return false;
    }
    uVar15 = uVar13 & 0xc;
    uVar16 = uVar13 ^ 0xc;
    if (uVar15 != 0xc) {
        uVar16 = uVar13;
    }
    uVar13 = arg4 & 0xfffff7ff;
    if (uVar15 != 0xc) {
        uVar13 = arg4;
    }
    if ((uVar16 & 0xf) == 0) {
        if ((uVar13 & 0x2800) == 0) {
            return uVar15 != 0xc;
        }
    }
    else if ((uVar13 & 0x80f) == 0) {
        return false;
    }
    iVar10 = arg2;
    if (in_stack_00000040 == 0xf000f0) {
        in_stack_00000040 = sym.sfzplane_x64.dll_SfGetUIColor(200,arg2);
        iStack_88 = sym.sfzplane_x64.dll_SfGetUIColor(0xdc,iVar10);
        iStack_84 = sym.sfzplane_x64.dll_SfGetUIColor(200,iVar10);
        iStack_80 = sym.sfzplane_x64.dll_SfGetUIColor(0xdc,iVar10);
    }
    else {
        iStack_88 = in_stack_00000040;
        iStack_84 = in_stack_00000040;
        iStack_80 = in_stack_00000040;
    }
    if (in_stack_00000028 != 0) {
        in_stack_00000030 = sym.sfzplane_x64.dll_SfGetUIColor(0xdc,iVar10);
    }
    iVar17 = 0;
    iStackX_18 = 0;
    iStack_7c = 0;
    bVar2 = false;
    bVar3 = true;
    bVar4 = false;
    if ((uVar16 & 1) == 0) {
        if ((uVar16 & 2) != 0) {
            iVar11 = iStack_88;
            iStackX_18 = in_stack_00000040;
            if ((uVar13 >> 0xc & 1) != 0) {
                iVar11 = iStack_80;
            }
            goto code_r0x00018023f6b6;
        }
        if ((uVar16 & 4) == 0) {
            if ((uVar16 & 8) == 0) {
                bVar3 = false;
                iVar11 = 0;
            }
            else {
                iStackX_18 = iStack_84;
                bVar4 = true;
                iVar11 = iStack_80;
                if ((uVar13 >> 0xc & 1) != 0) {
                    iVar11 = iStack_88;
                }
            }
        }
        else {
            iStackX_18 = iStack_88;
            bVar4 = true;
            iVar11 = in_stack_00000040;
            if ((uVar13 >> 0xc & 1) != 0) {
                iVar11 = iStack_84;
            }
        }
    }
    else {
        iStackX_18 = iStack_80;
        iVar11 = iStack_84;
        if ((uVar13 >> 0xc & 1) != 0) {
            iVar11 = in_stack_00000040;
        }
code_r0x00018023f6b6:
        if ((uVar16 & 4) == 0) {
            if ((uVar16 & 8) != 0) {
                iStack_7c = iStack_84;
                bVar2 = true;
                iVar17 = iStack_80;
                if ((uVar13 >> 0xc & 1) != 0) {
                    iVar17 = iStack_88;
                }
            }
        }
        else {
            iStack_7c = iStack_88;
            bVar2 = true;
            iVar17 = in_stack_00000040;
            if ((uVar13 >> 0xc & 1) != 0) {
                iVar17 = iStack_84;
            }
        }
    }
    if ((uVar13 >> 0xf & 1) == 0) {
        if ((uVar13 >> 0xe & 1) != 0) {
            if ((uVar16 & 3) == 0) {
                if ((uVar16 & 0xc) != 0) {
                    iStackX_18 = iStack_84;
                    iVar11 = iStack_84;
                }
            }
            else {
                iStackX_18 = iStack_88;
                iStack_7c = iStack_84;
                iVar11 = iStack_88;
                iVar17 = iStack_84;
            }
        }
    }
    else if ((uVar16 & 3) == 0) {
        if ((uVar16 & 0xc) != 0) {
            iVar11 = in_stack_00000040;
            iStackX_18 = in_stack_00000040;
        }
    }
    else {
        iStackX_18 = iStack_80;
        iVar11 = iStack_80;
        iVar17 = in_stack_00000040;
        iStack_7c = in_stack_00000040;
    }
    iVar12 = *(arg2 + 4);
    iVar1 = *(arg2 + 8);
    iVar9 = *arg2;
    iVar14 = *(arg2 + 0xc);
    iStack_70 = *arg2;
    iStack_6c = *(arg2 + 4);
    iStack_68 = *(arg2 + 8);
    iStack_64 = *(arg2 + 0xc);
    iVar5 = iVar1 - iVar9;
    iVar6 = iVar14 - iVar12;
    uVar8 = (*_sym.imp.GDI32.dll_GetStockObject)(0x12);
    uVar8 = (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar8);
    uVar7 = (*_sym.imp.GDI32.dll_GetDCBrushColor)(arg1);
    if (bVar2) {
        (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,iVar17);
        if ((uVar13 & 1) != 0) {
            (*_sym.imp.GDI32.dll_PatBlt)(arg1,iVar9 + in_stack_00000038,iVar12,in_stack_00000038,iVar6,0xf00021);
            iStack_70 = iStack_70 + in_stack_00000038;
        }
        if ((uVar13 & 2) != 0) {
            (*_sym.imp.GDI32.dll_PatBlt)(arg1,iVar9,in_stack_00000038 + iVar12,iVar5);
            iStack_6c = iStack_6c + in_stack_00000038;
        }
        (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,iStack_7c);
        if ((uVar13 & 4) != 0) {
            (*_sym.imp.GDI32.dll_PatBlt)
                      (arg1,iVar1 + in_stack_00000038 * -2,iVar12,in_stack_00000038,iVar6,0xf00021);
            iStack_68 = iStack_68 - in_stack_00000038;
        }
        if ((uVar13 & 8) != 0) {
            (*_sym.imp.GDI32.dll_PatBlt)(arg1,iVar9,iVar14 + in_stack_00000038 * -2,iVar5);
            iStack_64 = iStack_64 - in_stack_00000038;
        }
    }
    if (bVar3) {
        if (bVar4) goto code_r0x00018023f9e6;
        (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,iVar11);
        if ((uVar13 & 1) != 0) {
            (*_sym.imp.GDI32.dll_PatBlt)(arg1,iVar9,iVar12,in_stack_00000038,iVar6,0xf00021);
            iStack_70 = iStack_70 + in_stack_00000038;
        }
        if ((uVar13 & 2) != 0) {
            (*_sym.imp.GDI32.dll_PatBlt)(arg1,iVar9,iVar12,iVar5);
            iStack_6c = iStack_6c + in_stack_00000038;
        }
        (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,iStackX_18);
        if ((uVar13 & 4) != 0) {
            (*_sym.imp.GDI32.dll_PatBlt)(arg1,iVar1 - in_stack_00000038,iVar12,in_stack_00000038,iVar6,0xf00021);
            iStack_68 = iStack_68 - in_stack_00000038;
        }
        if ((uVar13 & 8) == 0) goto code_r0x00018023fadd;
        iVar14 = iVar14 - in_stack_00000038;
    }
    else {
        if (!bVar4) goto code_r0x00018023fadd;
code_r0x00018023f9e6:
        (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,iVar11);
        iVar12 = iVar12 + 1;
        if ((uVar13 & 1) != 0) {
            (*_sym.imp.GDI32.dll_PatBlt)(arg1,iVar9 + 1,iVar12,in_stack_00000038,iVar6 + -2,0xf00021);
            iStack_70 = iStack_70 + in_stack_00000038;
        }
        if ((uVar13 & 2) != 0) {
            (*_sym.imp.GDI32.dll_PatBlt)(arg1,iVar9 + 1,iVar12,iVar5 + -2);
            iStack_6c = iStack_6c + in_stack_00000038;
        }
        (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,iStackX_18);
        if ((uVar13 & 4) != 0) {
            (*_sym.imp.GDI32.dll_PatBlt)
                      (arg1,(iVar1 - in_stack_00000038) + -1,iVar12,in_stack_00000038,iVar6 + -2,0xf00021);
            iStack_68 = iStack_68 - in_stack_00000038;
        }
        if ((uVar13 & 8) == 0) goto code_r0x00018023fadd;
        iVar14 = (iVar14 - in_stack_00000038) + -1;
        iVar5 = iVar5 + -2;
        iVar9 = iVar9 + 1;
    }
    (*_sym.imp.GDI32.dll_PatBlt)(arg1,iVar9,iVar14,iVar5);
    iStack_64 = iStack_64 - in_stack_00000038;
code_r0x00018023fadd:
    if ((uVar13 >> 0xb & 1) != 0) {
        (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,in_stack_00000030);
        (*_sym.imp.GDI32.dll_PatBlt)(arg1,iStack_70,iStack_6c,iStack_68 - iStack_70,iStack_64 - iStack_6c,0xf00021)
        ;
    }
    if ((uVar13 >> 0xd & 1) != 0) {
        *arg2 = iStack_70;
        *(arg2 + 4) = iStack_6c;
        *(arg2 + 8) = iStack_68;
        *(arg2 + 0xc) = iStack_64;
    }
    (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,uVar7);
    (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar8);
    return uVar15 != 0xc;
}

