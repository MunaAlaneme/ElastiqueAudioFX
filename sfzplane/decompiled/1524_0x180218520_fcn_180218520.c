
void fcn.180218520(int64_t arg1,int64_t arg2)

{
    int64_t *arg1_00;
    int iVar1;
    int64_t iVar2;
    uint in_XMM3_Da;
    uint in_XMM3_Db;
    ulong in_stack_00000028;
    uint in_stack_00000030;
    uint in_stack_00000038;
    uchar auStack_88 [32];
    ulong uStack_68;
    int aiStack_58 [2];
    int iStack_50;
    uchar auStack_48 [8];
    int iStack_40;
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    arg1_00 = arg1 + 0x108;
    if (arg2 == 0) {
        if (*arg1_00 != 0) {
            fcn.1802122c0(arg1_00);
            fcn.180218740(arg1);
        }
    }
    else if (*arg1_00 == 0) {
        iVar2 = (*_sym.imp.USER32.dll_GetDC)(*(arg1 + 0x20));
        if (iVar2 != 0) {
            iVar1 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(iVar2,0x58);
            *(arg1 + 0x110) = (iVar1 * 0xf) / 0x60;
            (*_sym.imp.USER32.dll_ReleaseDC)(*(arg1 + 0x20),iVar2);
        }
        (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x20),aiStack_58);
        aiStack_58[0] = iStack_50 - *(arg1 + 0x110);
        (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x108);
        iVar2 = (*_sym.imp.KERNEL32.dll_GlobalLock)();
        if (iVar2 == 0) {
            iVar2 = 0;
        }
        else {
            iVar2 = fcn.180215400(iVar2,*(arg1 + 0x18),*(arg1 + 0xf0),0);
        }
        uStack_68 = *(arg1 + 0x20);
        *arg1_00 = iVar2;
        fcn.180215610(iVar2,aiStack_58,1000,*(arg1 + 0x94) & 0xff3e0000);
        uStack_68 = CONCAT44(uStack_68._4_4_,in_stack_00000030);
        fcn.180215840(*arg1_00);
        *(*arg1_00 + 0xb8) = in_stack_00000038;
        *(*arg1_00 + 0xa8) = CONCAT44(in_XMM3_Db,in_XMM3_Da);
        *(*arg1_00 + 0xb0) = in_stack_00000028;
        (**(**arg1_00 + 0x108))(*arg1_00,*(arg1 + 0x98));
        fcn.180218740(arg1);
        (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x20),auStack_48);
        if (*arg1_00 != 0) {
            iStack_40 = iStack_40 - *(arg1 + 0x110);
        }
        if (*(arg1 + 0x80) != 0) {
            fcn.180210da0(arg1 + 0x58);
        }
        (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),auStack_48,0);
    }
    fcn.1802a2a80(uStack_38 ^ auStack_88);
    return;
}

