
//WARNING: Variable defined which should be unmapped: var_8h
//WARNING: Variable defined which should be unmapped: var_10h
//WARNING: Variable defined which should be unmapped: var_18h
//WARNING: Variable defined which should be unmapped: var_20h
//WARNING: Variable defined which should be unmapped: lpPoints
//WARNING: Variable defined which should be unmapped: lpPoint

void sym.sfzplane_x64.dll_SfComputeWndCenter
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4,int32_t arg_60h,int64_t arg_68h)

{
    int iVar1;
    int iVar2;
    uint32_t uVar3;
    int iVar4;
    int iVar5;
    uint32_t in_stack_00000028;
    int *in_stack_00000030;
    uchar auStack_88 [32];
    ulong uStack_68;
    ulong uStack_60;
    int iStack_58;
    int iStack_54;
    int iStack_50;
    int iStack_4c;
    int iStack_48;
    int iStack_44;
    uint64_t uStack_40;
    int lpPoint;
    int32_t var_2ch;
    int lpPoints;
    int32_t var_24h;
    int32_t var_20h;
    int32_t var_1ch;
    int32_t var_18h;
    int32_t var_14h;
    int32_t var_10h;
    int32_t var_ch;
    int64_t var_8h;
    
    uStack_40 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    iVar1 = (*_sym.imp.USER32.dll_GetSystemMetrics)(0);
    iVar2 = (*_sym.imp.USER32.dll_GetSystemMetrics)(1);
    if (arg3 == 0) {
        uStack_60._0_4_ = 0;
        uStack_60 = 0;
        uStack_60._4_4_ = 0;
        iStack_58 = iVar1;
        iStack_54 = iVar2;
    }
    else {
        if ((in_stack_00000028 & 0x1000) == 0) {
            (*_sym.imp.USER32.dll_GetWindowRect)();
        }
        else {
            (*_sym.imp.USER32.dll_GetClientRect)(arg3,&uStack_60);
            (*_sym.imp.USER32.dll_MapWindowPoints)(arg3,0,&uStack_60,2);
        }
    }
    uVar3 = in_stack_00000028 & 0xf;
    iVar5 = arg2;
    iVar4 = arg1;
    iVar1 = uStack_60;
    iVar2 = uStack_60._4_4_;
    if (uVar3 == 1) {
        iStack_50 = (uStack_60 + (iStack_58 - iVar4)) / 2;
        iStack_4c = ((iStack_54 - uStack_60._4_4_) / 3 - iVar5 / 3) + uStack_60._4_4_;
    }
    else if (uVar3 == 2) {
        (*_sym.imp.USER32.dll_GetCursorPos)(&uStack_68);
        iStack_50 = uStack_68 - iVar4 / 2;
        iStack_4c = uStack_68._4_4_ - iVar5 / 2;
        iVar1 = uStack_60;
        iVar2 = uStack_60._4_4_;
    }
    else if (uVar3 == 3) {
        uStack_68 = *arg4;
        iStack_50 = uStack_68 - iVar4 / 2;
        iStack_4c = (uStack_68 >> 0x20) - iVar5 / 2;
    }
    else {
        iStack_50 = (uStack_60 + (iStack_58 - iVar4)) / 2;
        iStack_4c = (uStack_60._4_4_ + (iStack_54 - iVar5)) / 2;
    }
    if ((in_stack_00000028 & 0x100) != 0) {
        iStack_50 = iStack_50 - iVar1;
        iStack_4c = iStack_4c - iVar2;
    }
    iStack_48 = iVar4 + iStack_50;
    iStack_44 = iVar5 + iStack_4c;
    sym.sfzplane_x64.dll_SfForceRectOntoDesktop(&iStack_50,0,0);
    if (in_stack_00000030 != NULL) {
        *in_stack_00000030 = iStack_50;
        in_stack_00000030[1] = iStack_4c;
    }
    fcn.1802a2a80(uStack_40 ^ auStack_88);
    return;
}

