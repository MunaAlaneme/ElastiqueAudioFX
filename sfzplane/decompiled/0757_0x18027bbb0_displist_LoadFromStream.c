
int sym.sfzplane_x64.dll_displist_LoadFromStream(int64_t arg1,int64_t arg2)

{
    int iVar1;
    ulong uVar2;
    int64_t iVar3;
    uint *puVar4;
    uint32_t uVar5;
    int aiStackX_8 [2];
    int aiStackX_18 [2];
    uint32_t auStackX_20 [2];
    uint auStack_38 [4];
    
    if (arg1 == 0) {
        return -0x7ff8ffa9;
    }
    auStackX_20[0] = 0;
    iVar1 = (**(*arg2 + 0x18))(arg2,auStackX_20,4,aiStackX_8);
    if ((iVar1 < 0) || (aiStackX_8[0] != 4)) {
code_r0x00018027bd6f:
        iVar1 = -0x7ffb1ff8;
    }
    else {
        uVar5 = 0;
        *arg1 = auStackX_20[0];
        if (auStackX_20[0] != 0) {
            do {
                puVar4 = uVar5 * 0x10 + *(arg1 + 8);
                iVar1 = (**(*arg2 + 0x18))(arg2,auStack_38,4,aiStackX_8);
                if ((((iVar1 < 0) || (aiStackX_8[0] != 4)) ||
                    (iVar1 = (**(*arg2 + 0x18))(arg2,aiStackX_18,4,aiStackX_8), iVar1 < 0)) || (aiStackX_8[0] != 4))
                goto code_r0x00018027bd6f;
                if (aiStackX_18[0] == 0) {
                    *puVar4 = auStack_38[0];
                    puVar4[1] = 0;
                }
                else {
                    if (*(puVar4 + 2) != 0) {
                        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
                        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
                        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(puVar4 + 2));
                        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
                    }
                    uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,aiStackX_18[0]);
                    iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
                    *(puVar4 + 2) = iVar3;
                    if (iVar3 != 0) {
                        iVar1 = (**(*arg2 + 0x18))(arg2,iVar3,aiStackX_18[0],aiStackX_8);
                        if ((iVar1 < 0) || (aiStackX_8[0] != aiStackX_18[0])) {
                            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(puVar4 + 2));
                            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
                            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(puVar4 + 2));
                            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
                            *(puVar4 + 2) = 0;
                        }
                        else {
                            *puVar4 = auStack_38[0];
                            puVar4[1] = aiStackX_18[0];
                        }
                    }
                }
                uVar5 = uVar5 + 1;
            } while (uVar5 < auStackX_20[0]);
        }
    }
    return iVar1;
}

