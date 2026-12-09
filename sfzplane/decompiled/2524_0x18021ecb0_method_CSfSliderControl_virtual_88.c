
void method.CSfSliderControl.virtual_88(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float fVar1;
    int16_t iVar2;
    int64_t iVar3;
    int iVar4;
    float8 fVar5;
    
    iVar4 = arg2;
    (*_sym.imp.USER32.dll_SetFocus)(*(arg1 + 0x20));
    fVar1 = *(arg1 + 0xfc);
    if ((((iVar4 < fVar1) || (fVar1 + *(arg1 + 0x104) <= iVar4)) || (arg3 < *(arg1 + 0x100))) ||
       (*(arg1 + 0x100) + *(arg1 + 0x108) <= arg3)) {
        if (fVar1 + *(arg1 + 0x104) < iVar4) {
            if (*(arg1 + 0xf0) != 0.0) {
                (**(*arg1 + 0x108))(arg1,*(arg1 + 0xf0) + *(arg1 + 0x98));
                fcn.180211a10(arg1);
            }
        }
        else {
            if (fVar1 <= iVar4) goto code_r0x00018021ee1a;
            fcn.18021d780(arg1);
        }
        iVar3 = (*_sym.imp.USER32.dll_SetTimer)(*(arg1 + 0x20),1000,0xfa,0);
        if (iVar3 != 0) {
            *(arg1 + 400) = 1;
        }
    }
    else {
        *(arg1 + 0x180) = 1;
        (*_sym.imp.USER32.dll_SetCapture)(*(arg1 + 0x20));
        iVar2 = *(arg1 + 0xfc);
        *(arg1 + 0x18c) = iVar2;
        *(arg1 + 0x184) = arg2 - iVar2;
        fcn.180211a10(arg1);
        if (*(arg1 + 0x198) != 0) {
            *(arg1 + 0x198) = 0;
            (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
        }
    }
code_r0x00018021ee1a:
    fVar5 = *(arg1 + 0xc0) / *(arg1 + 0x110);
    *(arg1 + 0x188) = *(arg1 + 0xe8) <= fVar5 && fVar5 != *(arg1 + 0xe8);
    return;
}

