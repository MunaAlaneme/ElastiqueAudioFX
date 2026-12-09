
ulong sym.sfzplane_x64.dll_SfErrorHandler_TranslateCommDlgError(uint64_t arg1)

{
    uint32_t uVar1;
    
    uVar1 = arg1;
    if (uVar1 < 0xc) {
        if (uVar1 != 0xb) {
    //switch table (11 cases) at 0x18024d7f4
            switch(arg1 & 0xffffffff) {
            case 0:
                return 0;
            case 1:
            case 3:
            case 4:
                break;
            case 2:
            case 5:
            case 7:
            case 8:
            case 9:
            case 10:
                goto code_r0x00018024d7ee;
            case 6:
                return 0x8004e00e;
            default:
                return 0x80004005;
            }
        }
    }
    else {
        if (uVar1 == 0x3001) {
code_r0x00018024d7ee:
            return 0x8007000e;
        }
        if (uVar1 == 0x3002) {
            return 0x8004e00d;
        }
        if (((uVar1 != 0x3003) && (uVar1 != 0x4001)) && (uVar1 != 0xffff)) {
            return 0x80004005;
        }
    }
    return 0x80070057;
}

