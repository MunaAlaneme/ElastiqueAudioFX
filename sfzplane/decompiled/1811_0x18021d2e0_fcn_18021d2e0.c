
ulong fcn.18021d2e0(int64_t arg1,uint64_t arg2)

{
    uint64_t uVar1;
    
    if (*(arg1 + 0x88) == 0) {
    //switch table (8 cases) at 0x18021d38c
        switch(arg2) {
        case 0:
            uVar1 = global.0x180326048;
            break;
        case 1:
            uVar1 = global.0x180326050;
            break;
        case 2:
            uVar1 = global.0x180326058;
            break;
        case 3:
            uVar1 = global.0x180326060;
            break;
        case 4:
            uVar1 = global.0x180326068;
            break;
        case 5:
            uVar1 = global.0x180326070;
            break;
        case 6:
            uVar1 = global.0x180326078;
            break;
        case 7:
            uVar1 = global.0x180326080;
            break;
        default:
            goto code_r0x00018021d387;
        }
        if (uVar1 != 0) {
            return *(uVar1 + 8);
        }
    }
code_r0x00018021d387:
    return 0;
}

