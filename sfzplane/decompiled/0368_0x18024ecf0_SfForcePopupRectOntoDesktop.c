
void sym.sfzplane_x64.dll_SfForcePopupRectOntoDesktop(int64_t arg1,int lprc,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int64_t iVar3;
    ulong uVar4;
    int iVar5;
    int iVar6;
    uint in_register_00000014;
    int *piVar7;
    int iVar8;
    int iVar9;
    uint8_t uVar10;
    uchar auStack_118 [32];
    uint32_t uStack_f8;
    uint32_t uStack_f4;
    int *piStack_f0;
    int iStack_e8;
    int iStack_e4;
    int iStack_e0;
    int iStack_dc;
    ulong uStack_d8;
    ulong uStack_d0;
    uint auStack_c8 [5];
    ulong uStack_b4;
    ulong uStack_ac;
    int32_t var_7dh;
    int var_79h;
    int32_t var_75h;
    int32_t var_71h;
    int32_t var_6dh;
    int lpmi;
    int64_t var_55h;
    
    piVar7 = CONCAT44(in_register_00000014,lprc);
    *NULL = global.hTemplateFile.0x180327f38 ^ auStack_118;
    uStack_f8 = arg4;
    uStack_f4 = arg3;
    piStack_f0 = piVar7;
    iVar3 = (*_sym.imp.USER32.dll_MonitorFromRect)(piVar7,1);
    auStack_c8[0] = 0x68;
    if ((iVar3 == 0) || (iVar1 = (*_sym.imp.USER32.dll_GetMonitorInfoW)(iVar3,auStack_c8), iVar1 == 0)) {
        uVar4 = (*_sym.imp.USER32.dll_GetDC)(0);
        (*_sym.imp.GDI32.dll_GetClipBox)(uVar4,&uStack_d8);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar4);
    }
    else {
        uStack_d8 = uStack_b4;
        uStack_d0 = uStack_ac;
    }
    iVar1 = *piVar7;
    iVar9 = piVar7[3];
    iVar8 = piVar7[1];
    uVar10 = 0;
    if ((iVar8 + iVar9) / 2 <= (uStack_d0._4_4_ + uStack_d8._4_4_) / 2) {
        uVar10 = 2;
    }
    uVar10 = (piVar7[2] + iVar1) / 2 <= (uStack_d0 + uStack_d8) / 2 | uVar10;
    uStack_d8._0_4_ = uStack_d8 + uStack_f4;
    iVar6 = uStack_d0 - uStack_f4;
    uStack_d8._4_4_ = uStack_d8._4_4_ + uStack_f8;
    iVar5 = uStack_d0._4_4_ - uStack_f8;
    uStack_d0 = CONCAT44(iVar5,iVar6);
    if (uVar10 == 0) {
        iStack_e8 = (iVar1 - *(arg1 + 8)) + *arg1;
        iVar9 = uStack_d8 - iStack_e8;
        iStack_e4 = (*(arg1 + 4) - *(arg1 + 0xc)) + iVar8;
        iVar6 = iVar1 - iVar6;
        if (iVar9 < iVar6) {
            iVar2 = 0;
            if (0 < iVar6) {
                iVar2 = iVar6;
            }
        }
        else {
            iVar2 = 0;
            if (0 < iVar9) {
                iVar2 = iVar9;
            }
        }
        iVar5 = iVar8 - iVar5;
        iVar6 = uStack_d8._4_4_ - iStack_e4;
        iStack_e0 = iVar1;
code_r0x00018024ef55:
        iStack_dc = iVar8;
        if (iVar6 < iVar5) {
            iVar1 = 0;
            if (0 < iVar5) {
                iVar1 = iVar5;
            }
        }
        else {
code_r0x00018024ef63:
            iVar1 = 0;
            if (0 < iVar6) {
                iVar1 = iVar6;
            }
        }
code_r0x00018024ef69:
        if ((iVar2 == 0) && (iVar1 == 0)) goto code_r0x00018024ef85;
    }
    else {
        if (uVar10 == 1) {
            iStack_e8 = piStack_f0[2];
            iStack_e0 = (*(arg1 + 8) - *arg1) + iStack_e8;
            iVar1 = uStack_d8 - iStack_e8;
            iStack_e4 = (*(arg1 + 4) - *(arg1 + 0xc)) + iVar8;
            iVar6 = iStack_e0 - iVar6;
            if (iVar1 < iVar6) {
                iVar2 = 0;
                if (0 < iVar6) {
                    iVar2 = iVar6;
                }
                iVar5 = iVar8 - iVar5;
                iVar6 = uStack_d8._4_4_ - iStack_e4;
            }
            else {
                iVar2 = 0;
                if (0 < iVar1) {
                    iVar2 = iVar1;
                }
                iVar5 = iVar8 - iVar5;
                iVar6 = uStack_d8._4_4_ - iStack_e4;
            }
            goto code_r0x00018024ef55;
        }
        if (uVar10 == 2) {
            iStack_e8 = (iVar1 - *(arg1 + 8)) + *arg1;
            iVar8 = uStack_d8 - iStack_e8;
            iStack_dc = (*(arg1 + 0xc) - *(arg1 + 4)) + iVar9;
            iVar6 = iVar1 - iVar6;
            iStack_e0 = iVar1;
            if (iVar8 < iVar6) {
                iVar2 = 0;
                if (0 < iVar6) {
                    iVar2 = iVar6;
                }
            }
            else {
code_r0x00018024ee6d:
                iVar2 = 0;
                if (0 < iVar8) {
                    iVar2 = iVar8;
                }
            }
code_r0x00018024ee72:
            iVar5 = iStack_dc - iVar5;
            iVar6 = uStack_d8._4_4_ - iVar9;
            iStack_e4 = iVar9;
            if (iVar5 <= iVar6) goto code_r0x00018024ef63;
            iVar1 = 0;
            if (0 < iVar5) {
                iVar1 = iVar5;
            }
            goto code_r0x00018024ef69;
        }
        if (uVar10 == 3) {
            iStack_e8 = piStack_f0[2];
            iStack_e0 = (*(arg1 + 8) - *arg1) + iStack_e8;
            iVar8 = uStack_d8 - iStack_e8;
            iStack_dc = (*(arg1 + 0xc) - *(arg1 + 4)) + iVar9;
            iVar6 = iStack_e0 - iVar6;
            if (iVar6 <= iVar8) goto code_r0x00018024ee6d;
            iVar2 = 0;
            if (0 < iVar6) {
                iVar2 = iVar6;
            }
            goto code_r0x00018024ee72;
        }
    }
    sym.sfzplane_x64.dll_SfForceRectOntoDesktop(&iStack_e8,uStack_f4,uStack_f8);
code_r0x00018024ef85:
    *arg1 = CONCAT44(iStack_e4,iStack_e8);
    *(arg1 + 8) = CONCAT44(iStack_dc,iStack_e0);
    fcn.1802a2a80(stack0xffffffffffffffa8 ^ auStack_118);
    return;
}

