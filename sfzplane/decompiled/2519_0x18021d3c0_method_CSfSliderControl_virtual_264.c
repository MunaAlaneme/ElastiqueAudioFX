
void method.CSfSliderControl.virtual_264(int64_t arg1)

{
    int iVar1;
    int iVar2;
    int iVar3;
    float8 fVar4;
    float8 in_XMM1_Qa;
    uint uVar5;
    float8 fVar6;
    uint uVar7;
    
    fVar6 = *(arg1 + 0xa0);
    fVar4 = *(arg1 + 0xa8);
    uVar5 = SUB84(fVar4,0);
    uVar7 = fVar4 >> 0x20;
    if (fVar4 <= fVar6) {
        uVar5 = SUB84(fVar6,0);
        uVar7 = fVar6 >> 0x20;
        if (fVar4 <= in_XMM1_Qa) {
            fVar4 = in_XMM1_Qa;
        }
        if (fVar4 <= fVar6) {
            uVar5 = SUB84(fVar4,0);
            uVar7 = fVar4 >> 0x20;
        }
    }
    else {
        if (fVar6 <= in_XMM1_Qa) {
            fVar6 = in_XMM1_Qa;
        }
        if (fVar6 <= fVar4) {
            uVar5 = SUB84(fVar6,0);
            uVar7 = fVar6 >> 0x20;
        }
    }
    *(arg1 + 0x98) = CONCAT44(uVar7,uVar5);
    iVar1 = fcn.18021d8a0(arg1);
    *(arg1 + 0xfc) = iVar1;
    if (*(arg1 + 0xb8) < CONCAT44(uVar7,uVar5) || *(arg1 + 0xb8) == CONCAT44(uVar7,uVar5)) {
        iVar2 = *(arg1 + 0x10c);
        iVar3 = fcn.18021d8a0(arg1);
        *(arg1 + 0x144) = iVar3 + iVar2;
        iVar2 = iVar2 + iVar1;
    }
    else {
        *(arg1 + 0x144) = *(arg1 + 0x10c) + iVar1;
        iVar2 = fcn.18021d8a0(arg1);
        iVar2 = iVar2 + *(arg1 + 0x10c);
    }
    *(arg1 + 0x148) = iVar2;
    iVar1 = (*_sym.imp.USER32.dll_IsWindowEnabled)(*(arg1 + 0x20));
    if (iVar1 == 0) {
        return;
    }
    //WARNING: Could not recover jumptable at 0x00018021d4a2. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    return;
}

