
void method.CSfSliderControl.virtual_112(int64_t arg1,ulong noname_1,int64_t arg2)

{
    uint16_t uVar1;
    int16_t iVar2;
    float8 fVar3;
    
    iVar2 = arg2;
    uVar1 = (*_sym.imp.USER32.dll_GetKeyState)(0x11);
    if ((uVar1 & 0x8000) == 0) {
        fVar3 = *(arg1 + 0xf0);
    }
    else {
        fVar3 = *(arg1 + 0xe8);
    }
    if (iVar2 < 1) {
        if (-1 < iVar2) {
            return;
        }
        fVar3 = (-iVar2 * fVar3) / *0x1802cd580;
        if (fVar3 == 0.0) {
            return;
        }
        fVar3 = *(arg1 + 0x98) - fVar3;
    }
    else {
        fVar3 = (iVar2 * fVar3) / *0x1802cd580;
        if (fVar3 == 0.0) {
            return;
        }
        fVar3 = fVar3 + *(arg1 + 0x98);
    }
    (**(*arg1 + 0x108))(arg1,fVar3);
    fcn.180211a10(arg1);
    return;
}

