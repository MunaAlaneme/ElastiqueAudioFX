
void fcn.180203110(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ushort *s1;
    uint64_t arg2_00;
    int iVar1;
    uint32_t uVar2;
    int iVar3;
    int64_t iVar4;
    uint64_t *puVar5;
    ushort *puVar6;
    uint32_t uVar7;
    int64_t var_1b0h;
    uchar auStack_308 [32];
    ulong uStack_2e8;
    int iStack_2d8;
    int64_t iStack_2d0;
    uchar auStack_2c8 [8];
    ushort uStack_2c0;
    unkbyte6 Stack_2be;
    int64_t iStack_2b0;
    uint64_t uStack_2a8;
    int iStack_2a0;
    ushort uStack_29c;
    uchar auStack_298 [36];
    char cStack_274;
    int aiStack_268 [125];
    uint8_t var_bp_6ch;
    int lpString;
    uint64_t uStack_58;
    
    if (arg1 != 0) {
        uStack_58 = global.hTemplateFile.0x180327f38 ^ auStack_308;
        iStack_2d8 = arg3;
        iStack_2d0 = arg2;
        iVar1 = (*_sym.imp.USER32.dll_GetMenuItemCount)();
        iVar3 = arg3;
        if (0 < iVar1) {
            uVar7 = 0;
            do {
                iStack_2b0 = 0;
                uStack_2a8 = 7;
                uStack_2c0 = 0;
                uStack_29c = 0;
                sub.VCRUNTIME140.dll_memset(aiStack_268,0,0x208);
                if (-1 < uVar7) {
                    uStack_2e8 = CONCAT44(uStack_2e8._4_4_,0x400);
                    (*_sym.imp.USER32.dll_GetMenuStringW)(arg1,uVar7,aiStack_268,0x103);
                }
                fcn.1802064c0(&uStack_2c0,aiStack_268);
                iStack_2a0 = (*_sym.imp.USER32.dll_GetMenuItemID)(arg1,uVar7);
                uVar2 = (*_sym.imp.USER32.dll_GetMenuState)(arg1,uVar7);
                if ((((uVar2 < 1) || ((uVar2 >> 0xb & 1) == 0)) || (iStack_2b0 != 0)) || (iStack_2a0 != 0)) {
                    uStack_29c = uStack_29c._1_1_ << 8;
                    iVar4 = (*_sym.imp.USER32.dll_GetSubMenu)(arg1);
                    uStack_29c = CONCAT11(iVar4 != 0,uStack_29c);
                    if (iVar4 != 0) {
                        if (uStack_2a8 - iStack_2b0 < 10) {
                            uStack_2e8 = 10;
                            fcn.180204790(&uStack_2c0,10,0,L" (SubMenu)");
                        }
                        else {
                            iVar4 = iStack_2b0 + 10;
                            puVar6 = &uStack_2c0;
                            if (7 < uStack_2a8) {
                                puVar6 = CONCAT62(Stack_2be,uStack_2c0);
                            }
                            s1 = puVar6 + iStack_2b0;
                            iStack_2b0 = iVar4;
                            sub.VCRUNTIME140.dll_memmove(s1,L" (SubMenu)",0x14);
                            puVar6[iVar4] = 0;
                        }
                    }
                }
                else {
                    uStack_29c = CONCAT11(uStack_29c._1_1_,1);
                    fcn.1802064c0(&uStack_2c0,L"--Separator--");
                }
                if (uStack_29c._1_1_ == '\0') {
                    if (uStack_29c != '\0') {
                        if (1 < uVar7) {
                            fcn.1802052d0(auStack_298,arg1,uVar7 - 1);
                            if (cStack_274 == '\0') {
                                arg2_00 = *(arg4 + 8);
                                puVar5 = fcn.180204d10(auStack_2c8,*arg4,arg2_00,auStack_298);
                                if (arg2_00 <= *puVar5) {
                                    if (*(arg4 + 0x10) == arg2_00) {
                                        fcn.1802040e0(arg4,arg2_00,auStack_298);
                                    }
                                    else {
                                        fcn.180204b10(arg4,arg2_00,auStack_298);
                                        *(arg4 + 8) = *(arg4 + 8) + 0x28;
                                    }
                                }
                            }
                            fcn.1802054d0(auStack_298);
                        }
                        iVar3 = (*_sym.imp.USER32.dll_GetMenuItemCount)(arg1);
                        if (uVar7 < iVar3) {
                            (*_sym.imp.USER32.dll_DeleteMenu)(arg1,uVar7,0x400);
                            uVar7 = uVar7 - 1;
                            iVar1 = (*_sym.imp.USER32.dll_GetMenuItemCount)(arg1);
                        }
                    }
                }
                else {
                    iVar4 = (*_sym.imp.USER32.dll_GetSubMenu)(arg1,uVar7);
                    fcn.180203110(iVar4,arg1,uVar7,arg4);
                }
                fcn.1802054d0(&uStack_2c0);
                uVar7 = uVar7 + 1;
            } while (uVar7 < iVar1);
            arg2 = iStack_2d0;
            iVar3 = iStack_2d8;
        }
        iVar1 = (*_sym.imp.USER32.dll_GetMenuItemCount)(arg1);
        if ((iVar1 == 0) && (-1 < iVar3)) {
            (*_sym.imp.USER32.dll_DeleteMenu)(arg2,iVar3,0x400);
        }
        fcn.1802a2a80(uStack_58 ^ auStack_308);
    }
    return;
}

