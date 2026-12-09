
void fcn.180227410(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint16_t uVar1;
    int iVar2;
    uint32_t uVar3;
    uint uVar4;
    uint32_t uVar5;
    int64_t iVar6;
    ulong uVar7;
    int iVar8;
    uint32_t uVar9;
    int iVar10;
    int iVar11;
    int iStack0000000000000028;
    int iStack_28;
    int iStack_24;
    
    iVar11 = arg4;
    iVar10 = arg3;
    if ((arg2 != 0) && (iVar2 = fcn.180226dc0(arg1,iVar10,arg4 & 0xffffffff), iVar2 == 5)) {
        iVar10 = *(arg1 + 0x74);
        iStack0000000000000028 = *(arg1 + 0x68);
        if ((*(arg1 + 0x68) <= iVar10) && (iStack0000000000000028 = iVar10, *(arg1 + 0x6c) < iVar10)) {
            iStack0000000000000028 = *(arg1 + 0x6c);
        }
        *(arg1 + 0x70) = iStack0000000000000028;
    //WARNING: Could not recover jumptable at 0x000180227472. Too many branches
    //WARNING: Treating indirect jump as call
        (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),4);
        return;
    }
    if (*(arg1 + 0x34) == 0) {
        (*_sym.imp.USER32.dll_SetFocus)(*(arg1 + 0x50));
    }
    if (*(arg1 + 0x40) != 0) {
        uVar1 = *(arg1 + 0x58);
        iVar6 = *(arg1 + 8);
        uVar7 = *(arg1 + 0x50);
        if (iVar6 == 0) {
            iVar6 = (*_sym.imp.USER32.dll_GetParent)(uVar7);
        }
        (*_sym.imp.USER32.dll_SendMessageW)(iVar6,0x111,uVar1 | 0x30000,uVar7);
    }
    uVar3 = fcn.180226dc0(arg1,iVar10,arg4 & 0xffffffff);
    if (uVar3 == 0xffffffff) {
        return;
    }
    if (*(arg1 + 0x34) == 0) {
        (*_sym.imp.USER32.dll_HideCaret)(*(arg1 + 0x50));
    }
    (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),9,0);
    (*_sym.imp.USER32.dll_SetCapture)(*(arg1 + 0x50));
    if (*(arg1 + 0x34) != 0) {
        uVar7 = (*_sym.imp.USER32.dll_SetFocus)(*(arg1 + 0x50));
        *(arg1 + 0xc0) = uVar7;
    }
    *(arg1 + 0xb8) = uVar3;
    *(arg1 + 0xa8) = 0xffffffff;
    fcn.180226f20(arg1,uVar3,1);
    iVar2 = iVar10;
    if (*(arg1 + 0x2c) != 0) {
        iVar2 = iVar11;
    }
    *(arg1 + 0x80) = *(arg1 + 0x70);
    *(arg1 + 0xac) = iVar2;
    if (uVar3 == 5) {
        iVar2 = fcn.180225250(arg1,*(arg1 + 0x70));
        *(arg1 + 0x84) = iVar2 - iVar10;
        *(arg1 + 0x88) = iVar2 - iVar11;
    }
    *(arg1 + 0x8c) = iVar10;
    *(arg1 + 0x90) = iVar11;
    uVar4 = (*_sym.imp.USER32.dll_GetMessageTime)();
    *(arg1 + 0x98) = uVar4;
    if (uVar3 != 5) {
        uVar7 = (*_sym.imp.USER32.dll_SetTimer)(*(arg1 + 0x50),0x2a,0xfa);
        *(arg1 + 0xb0) = uVar7;
    }
    if (*(arg1 + 0xb8) != 5) {
        uVar5 = fcn.180226dc0(arg1,iVar10,arg4 & 0xffffffff);
        fcn.180226f20(arg1,uVar5,0);
        uVar3 = *(arg1 + 0xb8);
        if (uVar3 != uVar5) {
            return;
        }
        uVar5 = 0;
        goto code_r0x000180227780;
    }
    uVar5 = *(arg1 + 0x70);
    iVar2 = *(arg1 + 0xa0);
    *(arg1 + 0xa4) = iVar2;
    iStack_28 = iVar10;
    iStack_24 = iVar11;
    if (*(arg1 + 0x2c) == 0) {
        if (*(arg1 + 0x8c) != iVar10) {
            if (iVar2 == 0) goto code_r0x0001802276ba;
            iVar8 = iVar10 - *(arg1 + 0x8c);
            uVar3 = ((iVar8 >> 0x1f & 0xfffffffeU) + iVar8 + 1) / 2 + uVar5;
            uVar9 = *(arg1 + 0x68);
            if ((*(arg1 + 0x68) <= uVar3) && (uVar9 = uVar3, *(arg1 + 0x6c) < uVar3)) {
                uVar9 = *(arg1 + 0x6c);
            }
            if (uVar9 != uVar5) {
                iStack_28 = fcn.180225250(arg1,uVar9);
                iStack_28 = iStack_28 - *(arg1 + 0x84);
                uVar5 = uVar9;
            }
        }
    }
    else if (*(arg1 + 0x90) != iVar11) {
        arg3 = arg4;
        if (iVar2 == 0) {
code_r0x0001802276ba:
            uVar5 = fcn.1802252f0(arg1,arg3 & 0xffffffff);
        }
        else {
            iVar8 = iVar11 - *(arg1 + 0x90);
            uVar9 = uVar5 - ((iVar8 >> 0x1f & 0xfffffffeU) + iVar8 + 1) / 2;
            uVar3 = *(arg1 + 0x68);
            if ((*(arg1 + 0x68) <= uVar9) && (uVar3 = uVar9, *(arg1 + 0x6c) < uVar9)) {
                uVar3 = *(arg1 + 0x6c);
            }
            if (uVar3 != uVar5) {
                iVar8 = fcn.180225250(arg1,uVar3);
                uVar5 = uVar3;
                iStack_24 = iVar8 - *(arg1 + 0x88);
            }
        }
    }
    *(arg1 + 0x8c) = CONCAT44(iStack_24,iStack_28);
    uVar4 = (*_sym.imp.USER32.dll_GetMessageTime)();
    *(arg1 + 0x98) = uVar4;
    if ((iVar2 != 0) && ((iStack_28 != iVar10 || (iStack_24 != iVar11)))) {
        *(arg1 + 0x94) = 1;
        (*_sym.imp.USER32.dll_ClientToScreen)(*(arg1 + 0x50),&iStack_28);
        (*_sym.imp.USER32.dll_SetCursorPos)(iStack_28,iStack_24);
        *(arg1 + 0x94) = 0;
    }
    if (uVar5 == *(arg1 + 0xa8)) {
        return;
    }
    *(arg1 + 0xa8) = uVar5;
    uVar3 = *(arg1 + 0x68);
    if ((*(arg1 + 0x68) <= uVar5) && (uVar3 = uVar5, *(arg1 + 0x6c) < uVar5)) {
        uVar3 = *(arg1 + 0x6c);
    }
    *(arg1 + 0x70) = uVar3;
    uVar3 = 5;
code_r0x000180227780:
    (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),uVar3,uVar5);
    return;
}

