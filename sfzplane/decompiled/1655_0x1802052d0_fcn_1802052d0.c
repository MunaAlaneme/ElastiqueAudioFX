
void fcn.1802052d0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    char cVar1;
    uint uVar2;
    uint32_t uVar3;
    int64_t iVar4;
    uchar auStack_268 [32];
    ulong uStack_248;
    int aiStack_238 [132];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_268;
    *(arg1 + 0x18) = 7;
    *(arg1 + 0x10) = 0;
    *arg1 = 0;
    *(arg1 + 0x24) = 0;
    sub.VCRUNTIME140.dll_memset(aiStack_238,0,0x208);
    if (-1 < arg3) {
        uStack_248 = CONCAT44(uStack_248._4_4_,0x400);
        (*_sym.imp.USER32.dll_GetMenuStringW)(arg2,arg3 & 0xffffffff,aiStack_238,0x103);
    }
    fcn.1802064c0(arg1,aiStack_238);
    uVar2 = (*_sym.imp.USER32.dll_GetMenuItemID)(arg2,arg3 & 0xffffffff);
    *(arg1 + 0x20) = uVar2;
    uVar3 = (*_sym.imp.USER32.dll_GetMenuState)(arg2,arg3 & 0xffffffff);
    if ((((uVar3 < 1) || ((uVar3 >> 0xb & 1) == 0)) || (*(arg1 + 0x10) != 0)) || (*(arg1 + 0x20) != 0)) {
        cVar1 = '\0';
    }
    else {
        cVar1 = '\x01';
    }
    *(arg1 + 0x24) = cVar1;
    if (cVar1 == '\0') {
        iVar4 = (*_sym.imp.USER32.dll_GetSubMenu)(arg2,arg3 & 0xffffffff);
        *(arg1 + 0x25) = iVar4 != 0;
        if (iVar4 != 0) {
            iVar4 = *(arg1 + 0x10);
            if (*(arg1 + 0x18) - iVar4 < 10) {
                uStack_248 = 10;
                fcn.180204790(arg1,10,0,L" (SubMenu)");
            }
            else {
                *(arg1 + 0x10) = iVar4 + 10;
                if (7 < *(arg1 + 0x18)) {
                    arg1 = *arg1;
                }
                sub.VCRUNTIME140.dll_memmove(arg1 + iVar4 * 2,L" (SubMenu)",0x14);
                *(arg1 + (iVar4 + 10) * 2) = 0;
            }
        }
    }
    else {
        fcn.1802064c0(arg1,L"--Separator--");
    }
    fcn.1802a2a80(uStack_28 ^ auStack_268);
    return;
}

