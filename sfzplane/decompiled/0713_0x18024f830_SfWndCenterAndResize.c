
void sym.sfzplane_x64.dll_SfWndCenterAndResize(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t arg_60h;
    int iVar1;
    uint32_t uVar2;
    int64_t iVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t in_stack_00000028;
    uchar auStackY_a8 [32];
    uint32_t uStackY_88;
    ulong uStackY_80;
    uint uStackY_78;
    ulong uStackY_68;
    int iStackY_60;
    int iStackY_5c;
    int64_t in_stack_ffffffffffffffb0;
    
    arg_60h = global.hTemplateFile.0x180327f38 ^ auStackY_a8;
    iVar3 = (*_sym.imp.USER32.dll_GetParent)();
    if ((in_stack_00000028 >> 0xf & 1) != 0) {
        if (iVar3 != 0) {
            iVar1 = (*_sym.imp.USER32.dll_IsIconic)(iVar3);
            if (iVar1 == 0) {
                arg2 = iVar3;
                goto code_r0x00018024f88d;
            }
        }
        arg2 = 0;
    }
code_r0x00018024f88d:
    if (arg3 == 0) {
        (*_sym.imp.USER32.dll_GetWindowRect)(arg1,&uStackY_68);
        uVar4 = iStackY_60 - uStackY_68;
        uVar5 = iStackY_5c - uStackY_68._4_4_;
    }
    else {
        uVar4 = *arg3;
        uVar5 = *(arg3 + 4);
    }
    if (arg2 == iVar3) {
        uVar2 = (*_sym.imp.USER32.dll_GetWindowLongPtrW)(arg1,0xfffffff0);
        if ((uVar2 >> 0x1e & 1) != 0) {
            in_stack_00000028 = in_stack_00000028 | 0x100;
        }
    }
    uStackY_80 = &uStackY_68;
    uStackY_68 = 0;
    uStackY_88 = in_stack_00000028;
    sym.sfzplane_x64.dll_SfComputeWndCenter(uVar4,uVar5,arg2,arg4,arg_60h,in_stack_ffffffffffffffb0);
    if (arg3 == 0) {
        uStackY_78 = 0x15;
        uStackY_80 = uStackY_80._4_4_ << 0x20;
        uStackY_88 = 0;
    }
    else {
        uStackY_78 = 0x14;
        uStackY_80 = CONCAT44(uStackY_80._4_4_,*(arg3 + 4));
        uStackY_88 = *arg3;
    }
    (*_sym.imp.USER32.dll_SetWindowPos)(arg1,0,uStackY_68 & 0xffffffff,uStackY_68._4_4_);
    fcn.1802a2a80(arg_60h ^ auStackY_a8);
    return;
}

