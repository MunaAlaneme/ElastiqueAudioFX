
void fcn.18021a2c0(int64_t arg1)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int iVar4;
    uchar auStack_68 [32];
    ulong uStack_48;
    ulong uStack_40;
    uint auStack_38 [3];
    uint uStack_2c;
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_68;
    iVar4 = *(arg1 + 0x140) - *(arg1 + 0x138) >> 4;
    if ((iVar4 != 0) && (iVar1 = (*_sym.imp.USER32.dll_CreatePopupMenu)(), iVar1 != 0)) {
        iVar2 = iVar4;
        if (0 < iVar4) {
            iVar4 = 1;
            iVar3 = 0;
            do {
                (*_sym.imp.USER32.dll_AppendMenuW)(iVar1,0,iVar4,*(iVar3 + *(arg1 + 0x138)));
                iVar4 = iVar4 + 1;
                iVar3 = iVar3 + 0x10;
                iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
        }
        (*_sym.imp.USER32.dll_GetWindowRect)(*(arg1 + 0x20),auStack_38);
        uStack_48 = *(arg1 + 0x20);
        uStack_40 = 0;
        iVar4 = (*_sym.imp.USER32.dll_TrackPopupMenuEx)(iVar1,0x180,auStack_38[0],uStack_2c);
        (*_sym.imp.USER32.dll_DestroyMenu)(iVar1);
        if (((iVar4 != 0) && (-1 < iVar4 + -1)) && (iVar4 + -1 < *(arg1 + 0x140) - *(arg1 + 0x138) >> 4)) {
            (**(*arg1 + 0x110))(arg1,*(*(arg1 + 0x138) + -8 + iVar4 * 0x10));
            fcn.180211a10(arg1);
        }
    }
    fcn.1802a2a80(uStack_28 ^ auStack_68);
    return;
}

