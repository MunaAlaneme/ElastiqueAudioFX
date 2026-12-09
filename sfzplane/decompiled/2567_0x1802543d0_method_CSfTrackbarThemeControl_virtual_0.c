
void method.CSfTrackbarThemeControl.virtual_0(ulong noname_0,int64_t arg1,uint64_t arg2,uint64_t arg3)

{
    int iVar1;
    ulong uVar2;
    ulong uVar3;
    ulong *in_stack_00000028;
    ulong *in_stack_00000030;
    uchar auStack_48 [32];
    ulong uStack_28;
    ulong uStack_20;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_48;
    if (in_stack_00000030 == NULL) {
        uVar2 = *in_stack_00000028;
        uVar3 = in_stack_00000028[1];
    }
    else {
        uVar2 = *in_stack_00000030;
        uVar3 = in_stack_00000030[1];
    }
    if (arg2 == 1) {
        uStack_20._4_4_ = uVar3 >> 0x20;
        uStack_28._4_4_ = uVar2 >> 0x20;
        iVar1 = (uStack_20._4_4_ - uStack_28._4_4_) / global.0x1802cb008 + global.0x1802cac78;
        uStack_28 = CONCAT44(uStack_28._4_4_ + iVar1,uVar2);
        uStack_20 = CONCAT44(uStack_20._4_4_ - iVar1,uVar3);
        (*_sym.imp.USER32.dll_DrawEdge)(arg1,&uStack_28,2);
    }
    else {
        uStack_28 = uVar2;
        uStack_20 = uVar3;
        if (arg2 == 3) {
            if (arg3 == 3) {
                (*_sym.imp.USER32.dll_DrawFrameControl)(arg1,&uStack_28,4,0x210);
                fcn.1802a2a80(uStack_18 ^ auStack_48);
                return;
            }
            (*_sym.imp.USER32.dll_DrawFrameControl)(arg1,&uStack_28,4,0x10);
            fcn.1802a2a80(uStack_18 ^ auStack_48);
            return;
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_48);
    return;
}

