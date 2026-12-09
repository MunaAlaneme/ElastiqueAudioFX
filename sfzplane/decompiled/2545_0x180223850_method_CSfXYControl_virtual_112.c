
void method.CSfXYControl.virtual_112(int64_t arg1,int64_t noname_1,int64_t arg2)

{
    uint16_t uVar1;
    int x;
    int16_t iVar2;
    float8 fVar3;
    float8 fVar4;
    float8 fVar5;
    
    iVar2 = arg2;
    uVar1 = (*_sym.imp.USER32.dll_GetKeyState)(0x12);
    x = arg1;
    if ((uVar1 & 0x8000) == 0) {
        uVar1 = (*_sym.imp.USER32.dll_GetKeyState)(0x11);
        if ((uVar1 & 0x8000) == 0) {
            fVar5 = *(arg1 + 0x1b0);
        }
        else {
            fVar5 = *(arg1 + 0x1c0);
        }
        if (0 < iVar2) {
            fVar5 = (iVar2 * fVar5) / *0x1802cd580;
            if (fVar5 != 0.0) {
                fVar4 = *(arg1 + 0xd8);
                fVar3 = sub.api_ms_win_crt_math_l1_1_0.dll_fmod(x,noname_1);
                if (fVar3 < fVar5 * *0x1802cde70) {
                    fVar4 = fVar4 - fVar3;
                }
                fVar4 = fVar4 + fVar5;
                if (fVar4 != *(arg1 + 0xd8)) {
                    fVar5 = *(arg1 + 0xc0);
                    *(arg1 + 0xd8) = fVar4;
                    if (fVar4 < fVar5) {
                        *(arg1 + 0xd8) = fVar5;
                        fVar4 = fVar5;
                    }
                    if (*(arg1 + 200) < fVar4) {
                        *(arg1 + 0xd8) = *(arg1 + 200);
                    }
                    fcn.180221110(arg1);
                    fcn.1802218e0(arg1,noname_1);
                    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
                }
                fcn.180211a10(arg1);
            }
            return;
        }
        if (iVar2 < 0) {
            fcn.1802217f0(arg1,noname_1);
        }
    }
    else {
        uVar1 = (*_sym.imp.USER32.dll_GetKeyState)();
        if ((uVar1 & 0x8000) == 0) {
            fVar5 = *(arg1 + 0x1a8);
        }
        else {
            fVar5 = *(arg1 + 0x1b8);
        }
        if (0 < iVar2) {
            fVar5 = (iVar2 * fVar5) / *0x1802cd580;
            if (fVar5 != 0.0) {
                fVar4 = *(arg1 + 0x98);
                fVar3 = sub.api_ms_win_crt_math_l1_1_0.dll_fmod(x,noname_1);
                if (fVar3 < fVar5 * *0x1802cde70) {
                    fVar4 = fVar4 - fVar3;
                }
                fVar4 = fVar4 + fVar5;
                if (fVar4 != *(arg1 + 0x98)) {
                    fVar5 = *(arg1 + 0xa0);
                    *(arg1 + 0x98) = fVar4;
                    if (fVar4 < fVar5) {
                        *(arg1 + 0x98) = fVar5;
                        fVar4 = fVar5;
                    }
                    if (*(arg1 + 0xa8) < fVar4) {
                        *(arg1 + 0x98) = *(arg1 + 0xa8);
                    }
                    fcn.180221110(arg1);
                    fcn.1802218e0(arg1,noname_1);
                    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
                }
                fcn.180211a10(arg1);
            }
            return;
        }
        if (iVar2 < 0) {
            fVar5 = (-iVar2 * fVar5) / *0x1802cd580;
            if (fVar5 != 0.0) {
                fVar4 = *(arg1 + 0x98);
                fVar3 = sub.api_ms_win_crt_math_l1_1_0.dll_fmod(x,noname_1);
                if (fVar3 < fVar5 * *0x1802cde50) {
                    fVar3 = fVar5;
                }
                fVar4 = fVar4 - fVar3;
                if (fVar4 != *(arg1 + 0x98)) {
                    fVar5 = *(arg1 + 0xa0);
                    *(arg1 + 0x98) = fVar4;
                    if (fVar4 < fVar5) {
                        *(arg1 + 0x98) = fVar5;
                        fVar4 = fVar5;
                    }
                    if (*(arg1 + 0xa8) < fVar4) {
                        *(arg1 + 0x98) = *(arg1 + 0xa8);
                    }
                    fcn.180221110(arg1);
                    fcn.1802218e0(arg1,noname_1);
                    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
                }
                fcn.180211a10(arg1);
            }
            return;
        }
    }
    return;
}

