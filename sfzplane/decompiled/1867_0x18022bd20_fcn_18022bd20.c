
int fcn.18022bd20(int64_t arg1,int64_t arg2)

{
    int *piVar1;
    int iVar2;
    int64_t iVar3;
    int64_t iVar4;
    int iVar5;
    ulong uStackX_8;
    
    if (arg1 == 0) {
        return -1;
    }
    if (arg2 == 0) {
        (*_sym.imp.USER32.dll_GetCursorPos)(&uStackX_8);
        (*_sym.imp.USER32.dll_ScreenToClient)(*arg1,&uStackX_8);
    }
    else {
        uStackX_8 = *arg2;
    }
    piVar1 = *(arg1 + 0x50);
    if (piVar1 == NULL) {
        iVar2 = 0;
    }
    else {
        iVar2 = *piVar1;
    }
    iVar5 = -1;
    iVar4 = iVar2 + -1;
    if (-1 < iVar2 + -1) {
        do {
            iVar3 = *(piVar1 + 2) * iVar4 + *(piVar1 + 4);
            if ((((uStackX_8 < *(iVar3 + 0xc)) || (*(iVar3 + 0x14) <= uStackX_8)) || (uStackX_8._4_4_ < *(iVar3 + 0x10))
                ) || (*(iVar3 + 0x18) <= uStackX_8._4_4_)) {
                iVar2 = 0;
            }
            else {
                iVar2 = 1;
            }
            *(iVar3 + 8) = iVar2;
            if (iVar2 != 0) {
                iVar5 = *(iVar3 + 4);
            }
            iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
        if (-1 < iVar5) {
            return iVar5;
        }
    }
    return -1;
}

