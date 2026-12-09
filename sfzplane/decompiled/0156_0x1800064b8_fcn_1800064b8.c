
ulong fcn.1800064b8(void)

{
    int iVar1;
    uint64_t *arg1;
    uchar *arg2;
    uchar auStack_18 [16];
    uint64_t uStack_8;
    
    arg1 = &uStack_8;
    arg2 = auStack_18;
    iVar1 = section..text(arg1,arg2);
    if (iVar1 == 0) {
        if ((uStack_8 & 0x40) != 0) {
            global.0x18033dc64 = 3;
            global.0x18033dc68 = 0;
            goto code_r0x000180006569;
        }
        if ((uStack_8 & 0x20) == 0) {
            if ((uStack_8 & 0x10) != 0) {
                global.0x18033dc64 = 2;
                global.0x18033dc68 = 0;
                goto code_r0x000180006569;
            }
        }
        else if ((uStack_8 & 0x10) != 0) {
            global.0x18033dc64 = 2;
            global.0x18033dc68 = 1;
            goto code_r0x000180006569;
        }
        if ((uStack_8 & 8) != 0) {
            global.0x18033dc64 = 1;
            global.0x18033dc68 = 0;
            goto code_r0x000180006569;
        }
    }
    global.0x18033dc64 = 0;
    global.0x18033dc68 = 0;
code_r0x000180006569:
    iVar1 = fcn.1802c8000();
    if (iVar1 != 0) {
        iVar1 = fcn.1802c8318(arg1,arg2);
        if (iVar1 != 0) {
            return 0;
        }
    }
    return 0x14;
}

