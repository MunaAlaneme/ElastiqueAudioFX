
void method.CSfScrollbarThemeControl.virtual_0(ulong noname_0,int64_t arg1,uint64_t arg2,int64_t arg3)

{
    uint uVar1;
    uint32_t uVar2;
    ulong uVar3;
    int *in_stack_00000028;
    uchar auStack_58 [32];
    int iStack_38;
    uint uStack_30;
    int iStack_28;
    int iStack_24;
    int iStack_20;
    int iStack_1c;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_58;
    //switch table (9 cases) at 0x180254300
    switch(arg2) {
    case 1:
        uVar2 = 0;
    //switch table (16 cases) at 0x180254324
        switch(arg3) {
        case 2:
            uVar2 = 0;
            break;
        case 3:
            uVar2 = 0x200;
            break;
        case 4:
            uVar2 = 0x100;
            break;
        case 5:
            uVar2 = 1;
            break;
        case 6:
            uVar2 = 0x1001;
            break;
        case 7:
            uVar2 = 0x201;
            break;
        case 8:
            uVar2 = 0x101;
            break;
        case 9:
            uVar2 = 2;
            break;
        case 10:
            uVar2 = 0x1002;
            break;
        case 0xb:
            uVar2 = 0x202;
            break;
        case 0xc:
            uVar2 = 0x102;
            break;
        case 0xd:
            uVar2 = 3;
            break;
        case 0xe:
            uVar2 = 0x1003;
            break;
        case 0xf:
            uVar2 = 0x203;
            break;
        case 0x10:
            uVar2 = 0x103;
        }
        (*_sym.imp.USER32.dll_DrawFrameControl)(arg1,in_stack_00000028,3,uVar2 & 0xffffefff);
        break;
    case 2:
    case 3:
        (*_sym.imp.USER32.dll_DrawEdge)(arg1,in_stack_00000028,5,0x80f);
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        (*_sym.imp.GDI32.dll_SaveDC)(arg1);
        uVar1 = (*_sym.imp.USER32.dll_GetSysColor)(0);
        (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar1);
        uVar1 = (*_sym.imp.USER32.dll_GetSysColor)(0x14);
        (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar1);
        (*_sym.imp.GDI32.dll_SetBkMode)(arg1,2);
        uVar3 = sym.sfzplane_x64.dll_SfGetUIBrush(0x2711);
        (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar3);
        iStack_38 = in_stack_00000028[3] - in_stack_00000028[1];
        uStack_30 = 0xf00021;
        (*_sym.imp.GDI32.dll_PatBlt)
                  (arg1,*in_stack_00000028,in_stack_00000028[1],in_stack_00000028[2] - *in_stack_00000028);
        (*_sym.imp.GDI32.dll_RestoreDC)(arg1,0xffffffff);
        break;
    case 8:
        iStack_24 = in_stack_00000028[1];
        iStack_20 = in_stack_00000028[2];
        iStack_1c = in_stack_00000028[3];
        uVar3 = 1;
        iStack_28 = (*in_stack_00000028 + *(in_stack_00000028 + 2)) / 2 + -1;
        goto code_r0x000180254297;
    case 9:
        iStack_28 = *in_stack_00000028;
        iStack_20 = in_stack_00000028[2];
        iStack_1c = in_stack_00000028[3];
        uVar3 = 2;
        iStack_24 = (in_stack_00000028[1] + iStack_1c) / 2 + -1;
code_r0x000180254297:
        (*_sym.imp.USER32.dll_DrawEdge)(arg1,&iStack_28,6,uVar3);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_58);
    return;
}

