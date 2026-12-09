
int64_t method.CSfSpinControl.virtual_88(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    int64_t iVar2;
    int iVar3;
    int iVar4;
    int16_t iVar5;
    float8 fVar6;
    float8 fVar7;
    
    iVar5 = arg3;
    iVar4 = iVar5;
    iVar3 = arg2;
    (*_sym.imp.USER32.dll_SetFocus)(*(arg1 + 0x20));
    *(arg1 + 0xf0) = 1;
    iVar2 = (*_sym.imp.USER32.dll_SetCapture)(*(arg1 + 0x20));
    if ((((*(arg1 + 0xd0) <= iVar3) && (iVar3 < *(arg1 + 0xd0) + *(arg1 + 0xd8))) && (*(arg1 + 0xd4) <= iVar4)) &&
       (iVar4 < *(arg1 + 0xd4) + *(arg1 + 0xdc))) {
        *(arg1 + 0xbc) = 1;
        (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
        *(arg1 + 0xf4) = iVar5;
        iVar1 = fcn.180215aa0(arg1);
        *(arg1 + 0xf6) = iVar1 + iVar5;
        *(arg1 + 0x100) = iVar5;
        if ((*(arg1 + 0x10) == 0) || (*(arg1 + 8) == 0)) {
            return 0;
        }
    //WARNING: Could not recover jumptable at 0x000180211a1f. Too many branches
    //WARNING: Treating indirect jump as call
        iVar2 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 8),0x8068,arg1,*(arg1 + 0x30));
        return iVar2;
    }
    if (((iVar3 < *(arg1 + 0xc0)) || (*(arg1 + 0xc0) + *(arg1 + 200) <= iVar3)) ||
       ((iVar4 < *(arg1 + 0xc4) || (*(arg1 + 0xc4) + *(arg1 + 0xcc) <= iVar4)))) {
        if (iVar3 < *(arg1 + 0xe0)) {
            return iVar2;
        }
        if (*(arg1 + 0xe0) + *(arg1 + 0xe8) <= iVar3) {
            return iVar2;
        }
        if (iVar4 < *(arg1 + 0xe4)) {
            return iVar2;
        }
        if (*(arg1 + 0xe4) + *(arg1 + 0xec) <= iVar4) {
            return iVar2;
        }
        *(arg1 + 0xbc) = 3;
        (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
        fcn.180215990(arg1);
    }
    else {
        *(arg1 + 0xbc) = 2;
        (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
        if (*(arg1 + 0xa8) != 0.0) {
            fVar7 = *(arg1 + 0xa8) + *(arg1 + 0x68);
            fVar6 = *(arg1 + 0x78);
            if (fVar7 <= *(arg1 + 0x78)) {
                fVar6 = fVar7;
            }
            (**(*arg1 + 0x108))(arg1,fVar6);
            fcn.180211a10(arg1);
        }
    }
    iVar2 = (*_sym.imp.USER32.dll_SetTimer)(*(arg1 + 0x20),1000,0xfa,0);
    if (iVar2 != 0) {
        *(arg1 + 0x104) = 1;
    }
    return iVar2;
}

