
uint16_t sym.sfzplane_x64.dll_SfLang_GetConditionedLCIDForVersion(int64_t arg1,uint32_t arg2)

{
    uint16_t uVar1;
    int16_t iVar2;
    uint16_t uVar3;
    uint16_t uStackX_8;
    
    uVar3 = 0x409;
    uStackX_8 = arg1;
    uVar1 = uStackX_8 & 0x3ff;
    iVar2 = uStackX_8 >> 10;
    //switch table (22 cases) at 0x1802004f4
    switch(uVar1) {
    case 4:
        if (arg2 != 1) {
            if (((iVar2 == 1) || (iVar2 == 3)) || (iVar2 == 5)) {
                uVar3 = uVar1 | 0x400;
            }
            else {
                uVar3 = uVar1 | 0x800;
            }
        }
        break;
    case 7:
    case 9:
    case 0xc:
    case 0x11:
        uVar3 = uVar1 | 0x400;
        break;
    case 10:
        uVar3 = uVar1 | 0xc00;
        break;
    case 0x15:
    case 0x19:
        if (arg2 != 2) {
            uVar3 = uVar1 | 0x400;
        }
    }
    return uVar3;
}

