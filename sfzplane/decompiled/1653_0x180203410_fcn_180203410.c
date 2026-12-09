
void fcn.180203410(int64_t arg1,ulong noname_1,ulong noname_2,int64_t arg2)

{
    uint64_t uVar1;
    ushort *s1;
    uint64_t *puVar2;
    uint64_t uVar3;
    int iVar4;
    char cVar5;
    uint32_t uVar6;
    int iVar7;
    int64_t iVar8;
    uint64_t *arg1_00;
    ushort *puVar9;
    uint64_t *puVar10;
    uint32_t uVar11;
    int64_t var_180h;
    uchar auStack_2c8 [32];
    ulong uStack_2a8;
    int iStack_298;
    int64_t iStack_290;
    ulong *puStack_288;
    ushort uStack_280;
    unkbyte6 Stack_27e;
    uint64_t uStack_270;
    uint64_t uStack_268;
    int iStack_260;
    ushort uStack_25c;
    int aiStack_258 [132];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_2c8;
    iStack_290 = arg1;
    puStack_288 = arg2;
    iStack_298 = (*_sym.imp.USER32.dll_GetMenuItemCount)();
    uVar11 = 0;
    iVar7 = iStack_298;
    if (0 < iStack_298) {
        do {
            uStack_270 = 0;
            uStack_268 = 7;
            uStack_280 = 0;
            uStack_25c = 0;
            sub.VCRUNTIME140.dll_memset(aiStack_258,0,0x208);
            if (-1 < uVar11) {
                uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x400);
                (*_sym.imp.USER32.dll_GetMenuStringW)(arg1,uVar11,aiStack_258,0x103);
            }
            fcn.1802064c0(&uStack_280,aiStack_258);
            iStack_260 = (*_sym.imp.USER32.dll_GetMenuItemID)(arg1,uVar11);
            uVar6 = (*_sym.imp.USER32.dll_GetMenuState)(arg1,uVar11);
            if ((((uVar6 < 1) || ((uVar6 >> 0xb & 1) == 0)) || (uStack_270 != 0)) || (iStack_260 != 0)) {
                uStack_25c = uStack_25c._1_1_ << 8;
                iVar8 = (*_sym.imp.USER32.dll_GetSubMenu)(arg1,uVar11);
                uStack_25c = CONCAT11(iVar8 != 0,uStack_25c);
                if (iVar8 != 0) {
                    if (uStack_268 - uStack_270 < 10) {
                        uStack_2a8 = 10;
                        fcn.180204790(&uStack_280,10,0,L" (SubMenu)");
                    }
                    else {
                        uVar1 = uStack_270 + 10;
                        puVar9 = &uStack_280;
                        if (7 < uStack_268) {
                            puVar9 = CONCAT62(Stack_27e,uStack_280);
                        }
                        s1 = puVar9 + uStack_270;
                        uStack_270 = uVar1;
                        sub.VCRUNTIME140.dll_memmove(s1,L" (SubMenu)",0x14);
                        puVar9[uVar1] = 0;
                    }
                }
            }
            else {
                uStack_25c = CONCAT11(uStack_25c._1_1_,1);
                fcn.1802064c0(&uStack_280,L"--Separator--");
            }
            iVar4 = iStack_260;
            uVar1 = uStack_268;
            puVar2 = *(arg2 + 8);
            puVar10 = *arg2;
            if (puVar10 != puVar2) {
                cVar5 = uStack_25c;
                do {
                    uVar3 = puVar10[4];
                    puVar9 = &uStack_280;
                    if (7 < uVar1) {
                        puVar9 = CONCAT62(Stack_27e,uStack_280);
                    }
                    arg1_00 = puVar10;
                    if (7 < puVar10[3]) {
                        arg1_00 = *puVar10;
                    }
                    iVar7 = fcn.180204920(arg1_00,puVar10[2],puVar9,uStack_270);
                } while ((uVar3 != iVar4 || (iVar7 != 0 || *(puVar10 + 0x24) != cVar5)) &&
                        (puVar10 = puVar10 + 5, puVar10 != puVar2));
                arg2 = puStack_288;
                arg1 = iStack_290;
                iVar7 = iStack_298;
            }
            iVar8 = (*_sym.imp.USER32.dll_GetSubMenu)(arg1);
            if (iVar8 != 0) {
                fcn.180203410(iVar8,arg1,uVar11,arg2);
            }
            if ((puVar10 < puVar2) && (uVar11 < iVar7 + -1)) {
                uVar11 = uVar11 + 1;
                sym.sfzplane_x64.dll_SfInsertSeparator(arg1,uVar11);
                iStack_298 = (*_sym.imp.USER32.dll_GetMenuItemCount)(arg1);
                iVar7 = iStack_298;
            }
            fcn.1802054d0(&uStack_280);
            uVar11 = uVar11 + 1;
        } while (uVar11 < iVar7);
    }
    fcn.1802a2a80(uStack_48 ^ auStack_2c8);
    return;
}

