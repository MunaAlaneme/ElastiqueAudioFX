
void method.CSfSpinControl.virtual_104(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    uint16_t uVar1;
    int16_t iVar2;
    int iVar3;
    int iVar4;
    int16_t iVar5;
    ulong uStackX_8;
    
    iVar2 = arg3;
    iVar5 = arg2;
    if (*(arg1 + 0xf0) != 0) {
        iVar3 = *(arg1 + 0xbc);
        if (iVar3 == 1) {
            uVar1 = (*_sym.imp.USER32.dll_GetKeyState)(0x11);
            if (((uVar1 & 0x8000) == 0) || (*(arg1 + 0xb0) == 0.0)) {
                iVar4 = *(arg1 + 0xf6) - iVar2;
                uStackX_8 = 0.0;
                iVar3 = 0;
                if (-1 < iVar4) {
                    iVar3 = iVar4;
                }
                iVar4 = *(arg1 + 0xf8);
                if (iVar4 < iVar3) {
                    iVar3 = iVar4;
                }
                if (*(arg1 + 0x5c) == 0) {
                    uStackX_8 = (iVar3 / iVar4) * *(arg1 + 0x88) + *(arg1 + 0x70);
                }
                else if (*(arg1 + 0x5c) == 1) {
                    uStackX_8 = sub.api_ms_win_crt_math_l1_1_0.dll_exp
                                          ((iVar3 / iVar4) * *(arg1 + 0xa0) + *(arg1 + 0x90));
                }
                fcn.180212350(&uStackX_8,*(arg1 + 0xb8));
                if (uStackX_8 != *(arg1 + 0x68)) {
                    (**(*arg1 + 0x108))(arg1);
                    fcn.180211a10(arg1);
                }
                *(arg1 + 0x100) = iVar2;
                return;
            }
            iVar3 = *(arg1 + 0x100) - iVar2;
            if (iVar3 != 0) {
                (**(*arg1 + 0x108))(arg1,iVar3 * *(arg1 + 0xb0) + *(arg1 + 0x68));
                (*_sym.imp.USER32.dll_UpdateWindow)(*(arg1 + 0x20));
                fcn.180211a10(arg1);
                iVar2 = fcn.180215aa0(arg1);
                iVar2 = *(arg1 + 0xf6) - iVar2;
                uStackX_8._0_4_ = iVar5;
                uStackX_8._4_4_ = iVar2;
                *(arg1 + 0x100) = iVar2;
                (*_sym.imp.USER32.dll_ClientToScreen)(*(arg1 + 0x20),&uStackX_8);
                (*_sym.imp.USER32.dll_SetCursorPos)(uStackX_8,uStackX_8._4_4_);
                return;
            }
        }
        else {
            if (iVar3 == 2) {
                if (((*(arg1 + 0xc0) <= iVar5) && (iVar5 < *(arg1 + 0xc0) + *(arg1 + 200))) &&
                   ((*(arg1 + 0xc4) <= iVar2 && (iVar2 < *(arg1 + 0xc4) + *(arg1 + 0xcc))))) {
                    return;
                }
                *(arg1 + 0xbc) = 4;
            }
            else if (iVar3 == 3) {
                if ((((*(arg1 + 0xe0) <= iVar5) && (iVar5 < *(arg1 + 0xe0) + *(arg1 + 0xe8))) &&
                    (*(arg1 + 0xe4) <= iVar2)) && (iVar2 < *(arg1 + 0xe4) + *(arg1 + 0xec))) {
                    return;
                }
                *(arg1 + 0xbc) = 5;
            }
            else if (iVar3 == 4) {
                if (iVar5 < *(arg1 + 0xc0)) {
                    return;
                }
                if (*(arg1 + 0xc0) + *(arg1 + 200) <= iVar5) {
                    return;
                }
                if (iVar2 < *(arg1 + 0xc4)) {
                    return;
                }
                if (*(arg1 + 0xc4) + *(arg1 + 0xcc) <= iVar2) {
                    return;
                }
                *(arg1 + 0xbc) = 2;
            }
            else {
                if (iVar3 != 5) {
                    return;
                }
                if (iVar5 < *(arg1 + 0xe0)) {
                    return;
                }
                if (*(arg1 + 0xe0) + *(arg1 + 0xe8) <= iVar5) {
                    return;
                }
                if (iVar2 < *(arg1 + 0xe4)) {
                    return;
                }
                if (*(arg1 + 0xe4) + *(arg1 + 0xec) <= iVar2) {
                    return;
                }
                *(arg1 + 0xbc) = 3;
            }
            (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
        }
    }
    return;
}

