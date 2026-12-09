
ulong sym.sfzplane_x64.dll_SpinnerInst_Message(int64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    uint8_t uVar1;
    int16_t iVar2;
    int iVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    int iVar6;
    int64_t iVar7;
    ulong uVar8;
    uint64_t arg2_00;
    uint32_t uVar9;
    int16_t iVar10;
    uchar auStack_88 [32];
    int iStack_68;
    int iStack_60;
    uint uStack_58;
    int iStack_48;
    int iStack_44;
    ulong uStack_40;
    uint64_t uStack_38;
    
    uVar4 = arg2;
    uVar9 = arg3;
    iVar10 = arg4;
    iVar2 = arg4 >> 0x10;
    if (uVar4 < 0x101) {
        if (uVar4 == 0x100) {
            uStack_40 = 0x18022478f;
            fcn.180227a10(arg1,arg3 & 0xffffffff,1);
            return 0;
        }
    //switch table (135 cases) at 0x18022491c
        switch(uVar4) {
        case 1:
        case 2:
        case 5:
        case 0xf:
        case 0x87:
            return 0;
        case 7:
            uStack_40 = 0x1802246bb;
            fcn.180227cb0(arg1);
            return 0;
        case 8:
            uStack_40 = 0x1802246d3;
            fcn.180227d40(arg1);
            return 0;
        case 10:
            uStack_40 = 0x180224707;
            (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x50),0,1);
            uStack_40 = 0x180224711;
            (*_sym.imp.USER32.dll_UpdateWindow)(*(arg1 + 0x50));
            return 0;
        case 0x14:
            uStack_40 = 0x1802246ea;
            fcn.180226b00(arg1,0);
            return 0;
        case 0x1f:
            uStack_40 = 0x18022472e;
            fcn.1802277b0(arg1);
            return 0;
        case 0x20:
            uStack_40 = 0x180224755;
            iVar3 = fcn.180227c40(arg1);
            if (iVar3 == 0) {
                return 0;
            }
            return 1;
        }
    }
    else if (uVar4 < 0x202) {
        if (uVar4 == 0x201) {
            uStack_40 = 0x180224871;
            fcn.180227410(arg1,0,iVar10,iVar2);
            return 0;
        }
        if (uVar4 == 0x101) {
            uStack_40 = 0x180224813;
            iVar7 = (*_sym.imp.USER32.dll_GetCapture)();
            if (iVar7 == *(arg1 + 0x50)) {
                return 0;
            }
            if (uVar9 - 0x21 < 8) {
                uStack_40 = 0x18022484a;
                (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),8);
                return 0;
            }
            return 0;
        }
        if (uVar4 == 0x113) {
            uStack_40 = 0x180224800;
            fcn.180227be0(arg1);
            return 0;
        }
        if (uVar4 == 0x200) {
            if (*(arg1 + 0x94) == 0) {
                uStack_40 = 0x1802247eb;
                fcn.180227820(arg1,iVar10,iVar2,arg3 & 0xffffffff);
                return 0;
            }
            return 0;
        }
    }
    else {
        if (uVar4 == 0x202) {
            uStack_40 = 0x18022490c;
            fcn.1802277b0(arg1);
            return 0;
        }
        if (uVar4 == 0x203) {
            uStack_40 = 0x1802248e8;
            fcn.180227410(arg1,1,iVar10,iVar2);
            return 0;
        }
        if (uVar4 == 0x20a) {
            uStack_40 = 0x1802248bb;
            fcn.180227920(arg1,arg3);
            return 0x69;
        }
    }
    if (0x7bff < uVar4 - 0x400) {
        return 0;
    }
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    arg2_00 = 0x180000000;
    iVar3 = arg4;
    switch(uVar4) {
    case 0x60a:
        break;
    case 0x60b:
        break;
    case 0x60c:
        break;
    case 0x60d:
        *(arg1 + 0x68) = iVar10;
        *(arg1 + 0x6c) = iVar2;
        goto code_r0x0001802288c3;
    case 0x60e:
        *(arg1 + 0x68) = iVar3;
        goto code_r0x0001802288c3;
    case 0x60f:
        *(arg1 + 0x6c) = iVar3;
        goto code_r0x0001802288c3;
    case 0x610:
        iVar6 = *(arg1 + 0x68);
        if ((*(arg1 + 0x68) <= iVar3) && (iVar6 = iVar3, *(arg1 + 0x6c) < iVar3)) {
            iVar6 = *(arg1 + 0x6c);
        }
        *(arg1 + 0x70) = iVar6;
        break;
    case 0x611:
        iVar7 = *(arg1 + 0x68);
        if ((*(arg1 + 0x68) <= arg4) && (iVar7 = arg4, *(arg1 + 0x6c) < arg4)) {
            iVar7 = *(arg1 + 0x6c);
        }
        *(arg1 + 0x74) = iVar7;
        break;
    default:
        goto code_r0x000180228971;
    case 0x61e:
        break;
    case 0x61f:
        *(arg1 + 0xd8) = iVar3;
code_r0x0001802288c3:
        uVar4 = *(arg1 + 0x68);
        if (uVar4 < 0) {
            uVar9 = *(arg1 + 0x6c);
            if (uVar9 < 0) goto code_r0x0001802288e4;
            uVar5 = uVar4;
            if (uVar9 != 0) {
                uVar5 = 0;
            }
        }
        else {
code_r0x0001802288e4:
            uVar9 = *(arg1 + 0x6c);
            arg2_00 = uVar9 - uVar4 >> 0x1f;
            iVar3 = (uVar9 - uVar4) / 2;
            *(arg1 + 0x74) = iVar3;
            uVar5 = iVar3 + uVar4;
        }
        *(arg1 + 0x74) = uVar5;
        if ((*arg1 & 0x80) != 0) {
            iVar3 = fcn.180224fa0(uVar9,arg2_00);
            iVar6 = fcn.180224fa0(uVar4,arg2_00);
            *(arg1 + 0x7c) = iVar3 - iVar6;
            *(arg1 + 0x78) = uVar9 - ((uVar9 - uVar4) * iVar3) / (iVar3 - iVar6);
        }
        uVar5 = *(arg1 + 0x70);
        *(arg1 + 0x9c) = uVar9 - uVar4 <= *(arg1 + 0xd8);
        if ((uVar4 <= uVar5) && (uVar4 = uVar5, uVar9 < uVar5)) {
            uVar4 = uVar9;
        }
        *(arg1 + 0x70) = uVar4;
code_r0x000180228971:
        break;
    case 0x620:
        break;
    case 0x621:
        *(arg1 + 8) = arg3;
        break;
    case 0x622:
        uVar4 = (*_sym.imp.USER32.dll_GetWindowLongPtrW)(*(arg1 + 0x50),0xfffffff0);
        uVar4 = uVar4 & 0xffff0000 | uVar9 & 0xffff;
        (*_sym.imp.USER32.dll_SetWindowLongPtrW)(*(arg1 + 0x50),0xfffffff0,uVar4);
        fcn.180228000(arg1,uVar4);
        if (iVar10 != 0) {
code_r0x000180228649:
            (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x50),0,1);
        }
        goto code_r0x000180228971;
    case 0x623:
        break;
    case 0x624:
        if (*(arg1 + 0x10) != 0) {
            (*_sym.imp.USER32.dll_RemovePropW)(*(arg1 + 0x10),L"SpinMeRound");
            (*_sym.imp.USER32.dll_RemovePropW)(*(arg1 + 0x10),L"SpinMeLo");
            (*_sym.imp.USER32.dll_SetWindowLongPtrW)(*(arg1 + 0x10),0xfffffffc,*(arg1 + 0x18));
            *(arg1 + 0x18) = 0;
        }
        *(arg1 + 0x10) = arg3;
        if (arg3 != 0) {
            iVar7 = (*_sym.imp.USER32.dll_SetWindowLongPtrW)(arg3,0xfffffffc,0x180228410);
            *(arg1 + 0x18) = iVar7;
            if (iVar7 == 0) {
                *(arg1 + 0x10) = 0;
            }
            else {
                (*_sym.imp.USER32.dll_SetPropW)(*(arg1 + 0x10),L"SpinMeRound",arg1);
                (*_sym.imp.USER32.dll_SetPropW)(*(arg1 + 0x10),L"SpinMeLo",*(arg1 + 0x18));
                (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 0x10),0xc5,arg4 & 0xffff,0);
                uVar4 = (*_sym.imp.USER32.dll_GetWindowLongPtrW)(*(arg1 + 0x50),0xfffffff0);
                uVar4 = uVar4 & 0xfffeffff | 0x4000;
                (*_sym.imp.USER32.dll_SetWindowLongPtrW)(*(arg1 + 0x50),0xfffffff0,uVar4);
                fcn.180228000(arg1,uVar4);
                (*_sym.imp.USER32.dll_GetWindowRect)(*(arg1 + 0x10),&iStack_48);
                iStack_48 = uStack_40;
                uVar1 = (*_sym.imp.KERNEL32.dll_GetVersion)();
                if (uVar1 < 4) {
                    iStack_48 = iStack_48 + 1;
                }
                uStack_40 = CONCAT44(uStack_40._4_4_,iStack_48 + 0xd);
                uVar8 = (*_sym.imp.USER32.dll_GetParent)(*(arg1 + 0x50));
                (*_sym.imp.USER32.dll_MapWindowPoints)(0,uVar8,&iStack_48,2);
                iStack_60 = uStack_40._4_4_ - iStack_44;
                iStack_68 = uStack_40 - iStack_48;
                uStack_58 = 0x14;
                (*_sym.imp.USER32.dll_SetWindowPos)(*(arg1 + 0x50),0);
            }
        }
        break;
    case 0x625:
        uVar4 = (*_sym.imp.USER32.dll_GetWindowLongPtrW)(*(arg1 + 0x50),0xfffffff0);
        if (uVar9 != (uVar4 & 0x2000)) {
            uVar5 = uVar4 | 0x2000;
            if (uVar9 == 0) {
                uVar5 = uVar4 & 0xffffdfff;
            }
            fcn.180228000(arg1,uVar5);
            goto code_r0x000180228649;
        }
        goto code_r0x000180228971;
    }
    uVar8 = fcn.1802a2a80(uStack_38 ^ auStack_88);
    return uVar8;
}

