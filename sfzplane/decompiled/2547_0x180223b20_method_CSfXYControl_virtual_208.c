
void method.CSfXYControl.virtual_208(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float8 fVar1;
    int64_t iVar2;
    int x;
    int iVar3;
    float8 fVar4;
    float8 fVar5;
    
    iVar3 = arg2;
    x = arg1;
    if (iVar3 == 0x25) {
        fVar1 = *(arg1 + 0x1a8);
        if (fVar1 != 0.0) {
            fVar5 = *(arg1 + 0x98);
            fVar4 = sub.api_ms_win_crt_math_l1_1_0.dll_fmod(x,0x25);
            if (fVar4 < fVar1 * *0x1802cde50) {
                fVar4 = fVar1;
            }
            fVar5 = fVar5 - fVar4;
            if (fVar5 != *(arg1 + 0x98)) {
                fVar1 = *(arg1 + 0xa0);
                *(arg1 + 0x98) = fVar5;
                if (fVar5 < fVar1) {
                    *(arg1 + 0x98) = fVar1;
                    fVar5 = fVar1;
                }
                if (*(arg1 + 0xa8) < fVar5) {
                    *(arg1 + 0x98) = *(arg1 + 0xa8);
                }
                fcn.180221110(arg1);
                fcn.1802218e0(arg1,arg2);
                (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
            }
            fcn.180211a10(arg1);
        }
        return;
    }
    if (iVar3 == 0x26) {
        fVar1 = *(arg1 + 0x1b0);
        if (fVar1 != 0.0) {
            fVar5 = *(arg1 + 0xd8);
            fVar4 = sub.api_ms_win_crt_math_l1_1_0.dll_fmod(x,0x26);
            if (fVar4 < fVar1 * *0x1802cde70) {
                fVar5 = fVar5 - fVar4;
            }
            fVar5 = fVar5 + fVar1;
            if (fVar5 != *(arg1 + 0xd8)) {
                fVar1 = *(arg1 + 0xc0);
                *(arg1 + 0xd8) = fVar5;
                if (fVar5 < fVar1) {
                    *(arg1 + 0xd8) = fVar1;
                    fVar5 = fVar1;
                }
                if (*(arg1 + 200) < fVar5) {
                    *(arg1 + 0xd8) = *(arg1 + 200);
                }
                fcn.180221110(arg1);
                fcn.1802218e0(arg1,arg2);
                (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
            }
            fcn.180211a10(arg1);
        }
        return;
    }
    if (iVar3 == 0x27) {
        fVar1 = *(arg1 + 0x1a8);
        if (fVar1 != 0.0) {
            fVar5 = *(arg1 + 0x98);
            fVar4 = sub.api_ms_win_crt_math_l1_1_0.dll_fmod(x,0x27);
            if (fVar4 < fVar1 * *0x1802cde70) {
                fVar5 = fVar5 - fVar4;
            }
            fVar5 = fVar5 + fVar1;
            if (fVar5 != *(arg1 + 0x98)) {
                fVar1 = *(arg1 + 0xa0);
                *(arg1 + 0x98) = fVar5;
                if (fVar5 < fVar1) {
                    *(arg1 + 0x98) = fVar1;
                    fVar5 = fVar1;
                }
                if (*(arg1 + 0xa8) < fVar5) {
                    *(arg1 + 0x98) = *(arg1 + 0xa8);
                }
                fcn.180221110(arg1);
                fcn.1802218e0(arg1,arg2);
                (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
            }
            fcn.180211a10(arg1);
        }
        return;
    }
    if (iVar3 != 0x28) {
        if ((iVar3 == 9) && (iVar2 = (*_sym.imp.USER32.dll_GetParent)(*(arg1 + 0x20)), iVar2 != 0)) {
            (*_sym.imp.USER32.dll_PostMessageW)(iVar2,0x100,9,(arg4 & 0xffffU) << 0x10 | arg3 & 0xffffU);
        }
        return;
    }
    fVar1 = *(arg1 + 0x1b0);
    if (fVar1 != 0.0) {
        fVar5 = *(arg1 + 0xd8);
        fVar4 = sub.api_ms_win_crt_math_l1_1_0.dll_fmod(x,0x28);
        if (fVar4 < fVar1 * *0x1802cde50) {
            fVar4 = fVar1;
        }
        fVar5 = fVar5 - fVar4;
        if (fVar5 != *(arg1 + 0xd8)) {
            fVar1 = *(arg1 + 0xc0);
            *(arg1 + 0xd8) = fVar5;
            if (fVar5 < fVar1) {
                *(arg1 + 0xd8) = fVar1;
                fVar5 = fVar1;
            }
            if (*(arg1 + 200) < fVar5) {
                *(arg1 + 0xd8) = *(arg1 + 200);
            }
            fcn.180221110(arg1);
            fcn.1802218e0(arg1,arg2);
            (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
        }
        fcn.180211a10(arg1);
    }
    return;
}

