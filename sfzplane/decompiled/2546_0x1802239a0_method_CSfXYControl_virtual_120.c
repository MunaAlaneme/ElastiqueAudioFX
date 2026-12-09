
void method.CSfXYControl.virtual_120(uint64_t arg1)

{
    float8 fVar1;
    double dVar2;
    int64_t in_RDX;
    float8 fVar3;
    
    dVar2 = global.0x1802cac78;
    fVar3 = 0.0;
    if ((*(arg1 + 0x8c) != 0) && (*(arg1 + 0x8c) == 1)) {
        sub.api_ms_win_crt_math_l1_1_0.dll_exp(*(arg1 + 0x110) * global.0x1802cac78 + *(arg1 + 0x100));
    }
    if (*(arg1 + 0x90) == 0) {
        fVar3 = *(arg1 + 0xd0) * dVar2 + *(arg1 + 0xc0);
    }
    else if (*(arg1 + 0x90) == 1) {
        fVar3 = sub.api_ms_win_crt_math_l1_1_0.dll_exp(*(arg1 + 0x128) * dVar2 + *(arg1 + 0x118));
    }
    fcn.180220cc0(arg1);
    if (*(arg1 + 0x22c) != 0) {
        fVar1 = *(arg1 + 0xc0);
        *(arg1 + 0xe0) = fVar3;
        if (fVar3 < fVar1) {
            *(arg1 + 0xe0) = fVar1;
            fVar3 = fVar1;
        }
        if (*(arg1 + 200) < fVar3) {
            *(arg1 + 0xe0) = *(arg1 + 200);
        }
        fcn.180221110(arg1);
        fcn.1802218e0(arg1,in_RDX);
        (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    }
    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,1);
    if (*(arg1 + 0x10) != 0) {
        fcn.180211a10(arg1);
    }
    return;
}

