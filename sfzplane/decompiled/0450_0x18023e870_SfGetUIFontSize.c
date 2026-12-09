
int64_t sym.sfzplane_x64.dll_SfGetUIFontSize(int64_t arg1)

{
    int iVar1;
    int64_t arg1_00;
    int64_t arg2;
    
    iVar1 = arg1;
    //switch table (20 cases) at 0x18023e9a8
    switch(iVar1) {
    case 100:
        arg2 = 0x18032fe28;
        break;
    default:
        if (0x11 < iVar1) {
            return 0;
        }
        arg2 = iVar1 * 8 + 0x18032ff80;
        if (arg2 == 0) {
            return 0;
        }
        break;
    case 0x66:
        arg2 = 0x18032fe68;
        break;
    case 0x68:
        arg2 = 0x18032fe38;
        break;
    case 0x6a:
        arg2 = 0x18032fe48;
        break;
    case 0x6c:
        arg2 = 0x18032fe58;
        break;
    case 0x6e:
        arg2 = 0x18032fe78;
        break;
    case 0x70:
        arg2 = 0x18032fe88;
        break;
    case 0x78:
        arg2 = 0x18032fe98;
        break;
    case 0x81:
        arg2 = 0x18032fec8;
        break;
    case 0x82:
        arg2 = 0x18032fea8;
        break;
    case 0x86:
        arg2 = 0x18032feb8;
        break;
    case 0x8c:
        arg2 = 0x18032ff08;
        break;
    case 0x8d:
        arg2 = 0x18032ff18;
        break;
    case 0x8e:
        arg2 = 0x18032ff28;
        break;
    case 0x8f:
        arg2 = 0x18032ff38;
        break;
    case 0x90:
        arg2 = 0x18032ff48;
        break;
    case 0x91:
        arg2 = 0x18032fee8;
        break;
    case 0x92:
        arg2 = 0x18032fef8;
        break;
    case 0x93:
        arg2 = 0x18032fed8;
    }
    if (*(arg2 + 4) == 0) {
        arg1_00 = sym.sfzplane_x64.dll_SfGetUIFont(arg1);
        if (arg1_00 == 0) {
            return 0;
        }
        sym.sfzplane_x64.dll_SfGetFontSize(arg1_00,arg2);
    }
    return arg2;
}

