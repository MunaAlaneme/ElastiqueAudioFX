
void fcn.1802a2a80(int arg1)

{
    code *pcVar1;
    BOOL BVar2;
    unkbyte7 extraout_RAX;
    uint in_register_0000000c;
    uchar *puVar3;
    uchar auStack_38 [8];
    uchar auStack_30 [48];
    
    if ((CONCAT44(in_register_0000000c,arg1) == global.hTemplateFile.0x180327f38) &&
       (in_register_0000000c >> 0x10 == 0)) {
        return;
    }
    BVar2 = sub.KERNEL32.dll_IsProcessorFeaturePresent(0x17);
    puVar3 = auStack_38;
    if (CONCAT71(extraout_RAX,BVar2) != 0) {
        pcVar1 = swi(0x29);
        (*pcVar1)(2);
        puVar3 = auStack_30;
    }
    *(puVar3 + -8) = 0x1802a34fa;
    fcn.1802a37d4(0x18033d5e0);
    global.0x18033d550 = *(puVar3 + 0x38);
    global.0x18033d678 = puVar3 + 0x40;
    global.0x18033d660 = *(puVar3 + 0x40);
    global.0x18033d540 = 0xc0000409;
    global.0x18033d544 = 1;
    global.0x18033d558 = 1;
    *0x18033d560 = 2;
    *(puVar3 + 0x20) = global.hTemplateFile.0x180327f38;
    *(puVar3 + 0x28) = global.0x180327f30;
    *(puVar3 + -8) = 0x1802a359c;
    global.0x18033d6d8 = global.0x18033d550;
    fcn.1802a349c(0x1802e4d78);
    return;
}

