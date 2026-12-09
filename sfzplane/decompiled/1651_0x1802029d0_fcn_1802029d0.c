
void fcn.1802029d0(int64_t arg1)

{
    uint32_t uVar1;
    int iVar2;
    uint uVar3;
    int64_t iVar4;
    ulong uVar5;
    uint32_t uVar6;
    uchar auStack_258 [32];
    int *piStack_238;
    int aiStack_228 [132];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_258;
    uVar1 = (*_sym.imp.USER32.dll_GetMenuItemCount)();
    if (uVar1 != 0) {
        sub.VCRUNTIME140.dll_memset(aiStack_228,0,0x208);
        uVar6 = 0;
        do {
            iVar4 = (*_sym.imp.USER32.dll_GetSubMenu)(arg1,uVar6);
            if (iVar4 == 0) {
                piStack_238 = CONCAT44(piStack_238._4_4_,0x400);
                iVar2 = (*_sym.imp.USER32.dll_GetMenuStringW)(arg1,uVar6,aiStack_228,0x104);
                if ((iVar2 != 0) && (iVar2 = fcn.180205aa0(0x1802cc010,aiStack_228,2), iVar2 == 0)) {
                    uVar5 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,0x208);
                    iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar5);
                    if (iVar4 != 0) {
                        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                  (iVar4,0x104,aiStack_228,0xffffffffffffffff);
                        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                  (aiStack_228,0x104,iVar4 + 4,0xffffffffffffffff);
                        uVar5 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar4);
                        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar5);
                        uVar5 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar4);
                        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar5);
                        uVar3 = (*_sym.imp.USER32.dll_GetMenuItemID)(arg1,uVar6);
                        piStack_238 = aiStack_228;
                        (*_sym.imp.USER32.dll_ModifyMenuW)(arg1,uVar6,0x400,uVar3);
                    }
                }
            }
            else {
                fcn.1802029d0(iVar4);
            }
            uVar6 = uVar6 + 1;
        } while (uVar6 < uVar1);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_258);
    return;
}

