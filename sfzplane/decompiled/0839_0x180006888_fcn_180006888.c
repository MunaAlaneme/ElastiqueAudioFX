
uint32_t fcn.180006888(int64_t arg1)

{
    int iVar1;
    uint32_t uVar2;
    uint64_t arg1_00;
    uint64_t uVar3;
    uchar auStack_28 [8];
    uint32_t uStack_20;
    uint32_t uStack_1c;
    
    uVar2 = global.0x18033dc78;
    if (global.0x18033dc78 == 0) {
        iVar1 = fcn.1802c8000();
        if (iVar1 == 0) {
            return global.0x18033dc78;
        }
        fcn.180006990(auStack_28,1,0);
        arg1_00 = uStack_1c >> 0x18 & 2;
        uVar3 = uStack_1c >> 0x17 & 1 | arg1_00 | uStack_1c >> 0x18 & 4 | uStack_20 << 3 & 8 | uStack_20 >> 5 & 0x10 |
                uStack_20 >> 0x11 & 0x20 | uStack_20 >> 0xd & 0x40 | uStack_20 >> 0xd & 0x80 | uStack_20 >> 0x14 & 0x100
        ;
        if ((uStack_20 & 0x18000000) == 0x18000000) {
            iVar1 = fcn.1802c8126(arg1_00);
            uVar3 = uVar3 | iVar1 << 9;
        }
        uVar2 = 1;
        global.0x18033dc70 = uVar3;
    }
    global.0x18033dc78 = uVar2;
    *arg1 = global.0x18033dc70;
    return uVar2;
}

