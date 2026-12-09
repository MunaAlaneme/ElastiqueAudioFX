
void fcn.18023b7c0(HDC hdc,int64_t arg2,uint64_t arg3)

{
    int iVar1;
    uint64_t uVar2;
    uchar auStack_58 [32];
    uint uStack_38;
    int iStack_28;
    uint uStack_24;
    uint uStack_20;
    uint uStack_1c;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_58;
    iStack_28 = *arg2;
    uStack_24 = *(arg2 + 4);
    uStack_20 = *(arg2 + 8);
    uStack_1c = *(arg2 + 0xc);
    if (arg3 == 0) {
        uVar2 = 0;
    }
    else {
        uVar2 = 0xffffffffffffffff;
        do {
            uVar2 = uVar2 + 1;
        } while (*(arg3 + uVar2 * 2) != 0);
    }
    uStack_38 = 0x410;
    iVar1 = (*_sym.imp.USER32.dll_DrawTextW)(iStack_28,arg3,uVar2 & 0xffffffff,&iStack_28);
    if (iVar1 == 0) {
        (*_sym.imp.KERNEL32.dll_GetLastError)();
    }
    fcn.1802a2a80(uStack_18 ^ auStack_58);
    return;
}

