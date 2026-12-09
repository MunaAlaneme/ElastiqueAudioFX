
void fcn.1802a2a14(int64_t arg1,int64_t arg2,int64_t arg3)

{
    code *pcVar1;
    BOOL BVar2;
    unkbyte7 extraout_RAX;
    uint64_t uVar3;
    uchar *puVar4;
    uint64_t uVar5;
    uchar auStack_38 [8];
    uchar auStack_30 [40];
    
    uVar5 = arg1;
    if ((*arg3 & 4) != 0) {
        uVar5 = *(arg3 + 4) + arg1 & -*(arg3 + 8);
    }
    uVar3 = *(*(arg2 + 0x10) + 8);
    if ((*(uVar3 + 3 + *(arg2 + 8)) & 0xf) != 0) {
        arg1 = arg1 + (*(uVar3 + 3 + *(arg2 + 8)) & 0xfffffff0);
    }
    uVar5 = arg1 ^ *((*arg3 & 0xfffffff8) + uVar5);
    if ((uVar5 == global.hTemplateFile.0x180327f38) && (uVar5 >> 0x30 == 0)) {
        return;
    }
    BVar2 = sub.KERNEL32.dll_IsProcessorFeaturePresent(0x17);
    puVar4 = auStack_38;
    if (CONCAT71(extraout_RAX,BVar2) != 0) {
        pcVar1 = swi(0x29);
        (*pcVar1)(2);
        puVar4 = auStack_30;
    }
    *(puVar4 + -8) = 0x1802a34fa;
    fcn.1802a37d4(0x18033d5e0);
    global.0x18033d550 = *(puVar4 + 0x38);
    global.0x18033d678 = puVar4 + 0x40;
    global.0x18033d660 = *(puVar4 + 0x40);
    global.0x18033d540 = 0xc0000409;
    global.0x18033d544 = 1;
    global.0x18033d558 = 1;
    *0x18033d560 = 2;
    *(puVar4 + 0x20) = global.hTemplateFile.0x180327f38;
    *(puVar4 + 0x28) = global.0x180327f30;
    *(puVar4 + -8) = 0x1802a359c;
    global.0x18033d6d8 = global.0x18033d550;
    fcn.1802a349c(0x1802e4d78);
    return;
}

