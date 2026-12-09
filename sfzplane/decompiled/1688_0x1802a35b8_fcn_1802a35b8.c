
void fcn.1802a35b8(int64_t arg1)

{
    code *pcVar1;
    BOOL BVar2;
    unkbyte7 extraout_RAX;
    uchar *puVar3;
    uchar auStack_28 [8];
    uchar auStack_20 [32];
    
    BVar2 = sub.KERNEL32.dll_IsProcessorFeaturePresent(0x17);
    puVar3 = auStack_28;
    if (CONCAT71(extraout_RAX,BVar2) != 0) {
        pcVar1 = swi(0x29);
        (*pcVar1)(arg1 & 0xffffffff);
        puVar3 = auStack_20;
    }
    *(puVar3 + -8) = 0x1802a35e2;
    fcn.1802a3764(0x18033d5e0);
    global.0x18033d550 = *(puVar3 + 0x28);
    global.0x18033d678 = puVar3 + 0x30;
    global.0x18033d540 = 0xc0000409;
    global.0x18033d544 = 1;
    global.0x18033d558 = 1;
    *0x18033d560 = *(puVar3 + 0x30);
    *(puVar3 + -8) = 0x1802a364e;
    global.0x18033d6d8 = global.0x18033d550;
    fcn.1802a349c(0x1802e4d78);
    return;
}

