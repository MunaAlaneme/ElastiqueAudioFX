
void fcn.180226fc0(int64_t arg1,int arg2,DWORD arg3,int64_t arg4)

{
    uint32_t uVar1;
    DWORD DVar2;
    int iVar3;
    uint uVar4;
    uint32_t uVar5;
    ulong uVar6;
    int64_t iVar7;
    int iVar8;
    uint32_t uVar9;
    uint in_R8;
    int iStack_28;
    DWORD DStack_24;
    
    iVar3 = arg4;
    if (iVar3 != 5) {
        if (iVar3 == 8) {
            iVar7 = (*_sym.imp.USER32.dll_GetCapture)();
            if (iVar7 != *(arg1 + 0x50)) {
                return;
            }
            *(arg1 + 0x8c) = 0xffffd8f1;
            *(arg1 + 0x90) = 0xffffd8f1;
            (*_sym.imp.USER32.dll_ReleaseCapture)();
            if ((*(arg1 + 0x34) != 0) && (*(arg1 + 0xc0) != 0)) {
                iVar3 = (*_sym.imp.USER32.dll_IsWindow)();
                if (iVar3 != 0) {
                    (*_sym.imp.USER32.dll_SetFocus)(*(arg1 + 0xc0));
                }
                *(arg1 + 0xc0) = 0;
            }
            *(arg1 + 0xa4) = 0;
            if (*(arg1 + 0xb8) == 5) {
                (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),4,*(arg1 + 0xa8));
            }
            if (*(arg1 + 0xb0) != 0) {
                (*_sym.imp.USER32.dll_KillTimer)(*(arg1 + 0x50),0x2a);
                *(arg1 + 0xb0) = 0;
            }
            (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),8,0);
            if (*(arg1 + 0x34) == 0) {
                (*_sym.imp.USER32.dll_ShowCaret)(*(arg1 + 0x50));
            }
            *(arg1 + 0xb8) = 0xffffffff;
            if (*(arg1 + 0x20) != 0) {
                *(arg1 + 0x20) = 0;
            }
            if (*(arg1 + 0x24) != 0) {
                *(arg1 + 0x24) = 0;
            }
            (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x50),0,1);
            (*_sym.imp.USER32.dll_UpdateWindow)(*(arg1 + 0x50));
            iVar3 = *(arg1 + 0x70);
            iVar8 = *(arg1 + 0x68);
            if ((*(arg1 + 0x68) <= iVar3) && (iVar8 = iVar3, *(arg1 + 0x6c) < iVar3)) {
                iVar8 = *(arg1 + 0x6c);
            }
            *(arg1 + 0x70) = iVar8;
            return;
        }
        if (iVar3 != 9) {
            return;
        }
        uVar1 = fcn.180226dc0(arg1,arg2,CONCAT44(in_R8,arg3));
        if (uVar1 == 0xffffffff) {
            return;
        }
        if (*(arg1 + 0x34) == 0) {
            (*_sym.imp.USER32.dll_HideCaret)(*(arg1 + 0x50));
        }
        (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),9,0);
        (*_sym.imp.USER32.dll_SetCapture)(*(arg1 + 0x50));
        if (*(arg1 + 0x34) != 0) {
            uVar6 = (*_sym.imp.USER32.dll_SetFocus)(*(arg1 + 0x50));
            *(arg1 + 0xc0) = uVar6;
        }
        *(arg1 + 0xb8) = uVar1;
        *(arg1 + 0xa8) = 0xffffffff;
        fcn.180226f20(arg1,uVar1,1);
        DVar2 = arg2;
        if (*(arg1 + 0x2c) != 0) {
            DVar2 = arg3;
        }
        *(arg1 + 0x80) = *(arg1 + 0x70);
        *(arg1 + 0xac) = DVar2;
        if (uVar1 == 5) {
            iVar3 = fcn.180225250(arg1,*(arg1 + 0x70));
            *(arg1 + 0x84) = iVar3 - arg2;
            *(arg1 + 0x88) = iVar3 - arg3;
        }
        *(arg1 + 0x8c) = arg2;
        *(arg1 + 0x90) = arg3;
        uVar4 = (*_sym.imp.USER32.dll_GetMessageTime)();
        *(arg1 + 0x98) = uVar4;
        if (uVar1 != 5) {
            uVar6 = (*_sym.imp.USER32.dll_SetTimer)(*(arg1 + 0x50),0x2a,0xfa);
            *(arg1 + 0xb0) = uVar6;
        }
    }
    if (*(arg1 + 0xb8) != 5) {
        uVar5 = fcn.180226dc0(arg1,arg2,arg3);
        fcn.180226f20(arg1,uVar5,0);
        uVar1 = *(arg1 + 0xb8);
        if (uVar1 != uVar5) {
            return;
        }
        uVar5 = 0;
        goto code_r0x0001802273da;
    }
    uVar5 = *(arg1 + 0x70);
    iVar3 = *(arg1 + 0xa0);
    *(arg1 + 0xa4) = iVar3;
    iStack_28 = arg2;
    DStack_24 = arg3;
    if (*(arg1 + 0x2c) == 0) {
        if (*(arg1 + 0x8c) != arg2) {
            uVar1 = arg2;
            if (iVar3 == 0) goto code_r0x000180227316;
            iVar8 = arg2 - *(arg1 + 0x8c);
            uVar1 = ((iVar8 >> 0x1f & 0xfffffffeU) + iVar8 + 1) / 2 + uVar5;
            uVar9 = *(arg1 + 0x68);
            if ((*(arg1 + 0x68) <= uVar1) && (uVar9 = uVar1, *(arg1 + 0x6c) < uVar1)) {
                uVar9 = *(arg1 + 0x6c);
            }
            if (uVar9 != uVar5) {
                iStack_28 = fcn.180225250(arg1,uVar9);
                iStack_28 = iStack_28 - *(arg1 + 0x84);
                uVar5 = uVar9;
            }
        }
    }
    else if (*(arg1 + 0x90) != arg3) {
        uVar1 = arg3;
        if (iVar3 == 0) {
code_r0x000180227316:
            uVar5 = fcn.1802252f0(arg1,uVar1);
        }
        else {
            iVar8 = arg3 - *(arg1 + 0x90);
            uVar9 = uVar5 - ((iVar8 >> 0x1f & 0xfffffffeU) + iVar8 + 1) / 2;
            uVar1 = *(arg1 + 0x68);
            if ((*(arg1 + 0x68) <= uVar9) && (uVar1 = uVar9, *(arg1 + 0x6c) < uVar9)) {
                uVar1 = *(arg1 + 0x6c);
            }
            if (uVar1 != uVar5) {
                iVar8 = fcn.180225250(arg1,uVar1);
                DStack_24 = iVar8 - *(arg1 + 0x88);
                uVar5 = uVar1;
            }
        }
    }
    *(arg1 + 0x8c) = CONCAT44(DStack_24,iStack_28);
    uVar4 = (*_sym.imp.USER32.dll_GetMessageTime)();
    *(arg1 + 0x98) = uVar4;
    if ((iVar3 != 0) && ((iStack_28 != arg2 || (DStack_24 != arg3)))) {
        *(arg1 + 0x94) = 1;
        (*_sym.imp.USER32.dll_ClientToScreen)(*(arg1 + 0x50),&iStack_28);
        (*_sym.imp.USER32.dll_SetCursorPos)(iStack_28,DStack_24);
        *(arg1 + 0x94) = 0;
    }
    if (uVar5 == *(arg1 + 0xa8)) {
        return;
    }
    *(arg1 + 0xa8) = uVar5;
    uVar1 = *(arg1 + 0x68);
    if ((*(arg1 + 0x68) <= uVar5) && (uVar1 = uVar5, *(arg1 + 0x6c) < uVar5)) {
        uVar1 = *(arg1 + 0x6c);
    }
    *(arg1 + 0x70) = uVar1;
    uVar1 = 5;
code_r0x0001802273da:
    (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),uVar1,uVar5);
    return;
}

