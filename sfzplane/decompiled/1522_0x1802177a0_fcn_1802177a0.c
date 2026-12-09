
void fcn.1802177a0(int64_t arg1,int *arg2)

{
    uchar auVar1 [16];
    ulong uVar2;
    int64_t arg2_00;
    uint64_t uVar3;
    uchar auStack_58 [32];
    uchar auStack_38 [8];
    int iStack_30;
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_58;
    if (*(arg1 + 0xd0) != 0) {
        fcn.1802a29ec(*(arg1 + 0xd0));
    }
    uVar3 = 0xffffffffffffffff;
    do {
        uVar3 = uVar3 + 1;
    } while (*(arg2 + uVar3 * 2) != 0);
    if (0x7f < uVar3) {
        uVar3 = 0x7f;
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar3 + 1;
    uVar2 = SUB168(ZEXT816(2) * auVar1,0);
    if (SUB168(ZEXT816(2) * auVar1,8) != 0) {
        uVar2 = 0xffffffffffffffff;
    }
    uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar2);
    arg2_00 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
    *(arg1 + 0xd0) = arg2_00;
    fcn.1802123e0(arg2,arg2_00,uVar3 + 1);
    *(*(arg1 + 0xd0) + uVar3 * 2) = 0;
    if (*(arg1 + 0xf8) != 0) {
        (*_sym.imp.USER32.dll_SetWindowTextW)(*(*(arg1 + 0xf8) + 8),arg2);
        (*_sym.imp.USER32.dll_SendMessageW)(*(*(arg1 + 0xf8) + 8),0xb1,0,0xffffffffffffffff);
    }
    if (*(arg1 + 0x88) == 3) {
        fcn.180218740(arg1);
    }
    (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x20),auStack_38);
    if (*(arg1 + 0x108) != 0) {
        iStack_30 = iStack_30 - *(arg1 + 0x110);
    }
    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),auStack_38,0);
    fcn.1802a2a80(uStack_28 ^ auStack_58);
    return;
}

