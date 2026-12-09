
ulong method.CSfMenuButtonControl.virtual_208(uint64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    bool bVar1;
    int iVar2;
    ulong uVar3;
    int64_t iVar4;
    ulong in_RAX;
    uint32_t uVar5;
    int64_t iVar6;
    int64_t iVar7;
    int iVar8;
    uchar auStack_68 [32];
    ulong uStack_48;
    ulong uStack_40;
    uint auStack_38 [2];
    ulong uStack_30;
    uint64_t uStack_28;
    
    uVar5 = arg2;
    if (uVar5 == 0xd) {
        uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_68;
        iVar8 = *(arg1 + 0x140) - *(arg1 + 0x138) >> 4;
        if (iVar8 != 0) {
            iVar4 = (*_sym.imp.USER32.dll_CreatePopupMenu)();
            if (iVar4 != 0) {
                iVar6 = iVar8;
                if (0 < iVar8) {
                    iVar8 = 1;
                    iVar7 = 0;
                    do {
                        (*_sym.imp.USER32.dll_AppendMenuW)(iVar4,0,iVar8,*(iVar7 + *(arg1 + 0x138)));
                        iVar8 = iVar8 + 1;
                        iVar7 = iVar7 + 0x10;
                        iVar6 = iVar6 + -1;
                    } while (iVar6 != 0);
                }
                (*_sym.imp.USER32.dll_GetWindowRect)(*(arg1 + 0x20),auStack_38);
                uStack_48 = *(arg1 + 0x20);
                uStack_40 = 0;
                iVar8 = (*_sym.imp.USER32.dll_TrackPopupMenuEx)(iVar4,0x180,auStack_38[0],uStack_30._4_4_);
                (*_sym.imp.USER32.dll_DestroyMenu)(iVar4);
                if (((iVar8 != 0) && (-1 < iVar8 + -1)) && (iVar8 + -1 < *(arg1 + 0x140) - *(arg1 + 0x138) >> 4)) {
                    (**(*arg1 + 0x110))(arg1,*(*(arg1 + 0x138) + -8 + iVar8 * 0x10));
                    fcn.180211a10(arg1);
                }
            }
        }
        uVar3 = fcn.1802a2a80(uStack_28 ^ auStack_68);
        return uVar3;
    }
    if (uVar5 < 0x25) {
code_r0x00018021a638:
        if (uVar5 != 0x20) {
            if (uVar5 == 9) {
                uStack_30 = 0x1802121df;
                iVar4 = (*_sym.imp.USER32.dll_GetParent)(*(arg1 + 0x20));
                in_RAX = 0;
                if (iVar4 != 0) {
                    uStack_30 = 0x180212206;
                    in_RAX = (*_sym.imp.USER32.dll_PostMessageW)
                                       (iVar4,0x100,9,(arg4 & 0xffffU) << 0x10 | arg3 & 0xffffU);
                }
            }
            return in_RAX;
        }
        if (*(arg1 + 0xb8) == 0) {
            return in_RAX;
        }
        *(arg1 + 0xcc) = *(arg1 + 0xcc) == 0;
        uStack_30 = 0x18021a66b;
        fcn.1802189d0(arg1,1);
        if ((*(arg1 + 0x10) == 0) || (*(arg1 + 8) == 0)) {
            return 0;
        }
    //WARNING: Could not recover jumptable at 0x000180211a1f. Too many branches
    //WARNING: Treating indirect jump as call
        uVar3 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 8),0x8065,arg1,*(arg1 + 0x30));
        return uVar3;
    }
    if (uVar5 < 0x27) {
        bVar1 = true;
    }
    else {
        if (0x28 < uVar5) goto code_r0x00018021a638;
        bVar1 = false;
    }
    iVar8 = *(arg1 + 0x140) - *(arg1 + 0x138) >> 4;
    if (iVar8 != 0) {
        uStack_30 = 0x18021a267;
        iVar2 = fcn.180212310(*(arg1 + 0x98));
        in_RAX = 1;
        if (bVar1) {
            in_RAX = 0xffffffff;
        }
        iVar2 = iVar2 + in_RAX;
        if ((-1 < iVar2) && (iVar2 < iVar8)) {
            uStack_30 = 0x18021a28c;
            (**(*arg1 + 0x110))(arg1);
            uStack_30 = 0x18021a2a0;
            in_RAX = fcn.180211a10(arg1);
        }
    }
    return in_RAX;
}

