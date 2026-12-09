
void method.CSfHeaderThemeControl.virtual_0(ulong noname_0,int64_t arg1,uint64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    uint *in_stack_00000028;
    uchar auStack_48 [32];
    uint uStack_28;
    uint uStack_24;
    uint uStack_20;
    uint uStack_1c;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_48;
    uStack_28 = *in_stack_00000028;
    uStack_24 = in_stack_00000028[1];
    uStack_20 = in_stack_00000028[2];
    uStack_1c = in_stack_00000028[3];
    iVar2 = arg2;
    if (iVar2 == 1) {
        uVar3 = 0x10;
        if (arg3 == 3) {
            uVar3 = 0x210;
        }
        uVar1 = 0;
        if (arg3 == 2) {
            uVar1 = 0x1000;
        }
        uVar3 = uVar3 | uVar1;
    }
    else {
        if (iVar2 != 3) {
            if (iVar2 == 4) {
                fcn.1802539f0(arg1,arg3 & 0xffffffff,in_stack_00000028);
                fcn.1802a2a80(uStack_18 ^ auStack_48);
                return;
            }
            fcn.1802a2a80(uStack_18 ^ auStack_48);
            return;
        }
        uVar3 = 0x10;
    }
    (*_sym.imp.USER32.dll_DrawFrameControl)(arg1,&uStack_28,4,uVar3);
    fcn.1802a2a80(uStack_18 ^ auStack_48);
    return;
}

