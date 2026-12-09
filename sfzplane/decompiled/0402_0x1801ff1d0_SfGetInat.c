
uint32_t sym.sfzplane_x64.dll_SfGetInat(uint64_t arg1,int64_t arg2)

{
    uint16_t uVar1;
    int16_t iVar2;
    uint16_t *puVar3;
    int16_t *piVar4;
    
    if (arg2 != 0) {
        *arg2 = 0;
    }
    //switch table (122 cases) at 0x1801ff3ec
    switch(arg1) {
    case 0:
        return global.0x18032f5b4;
    case 1:
        return global.0x18032f5b8;
    case 2:
        piVar4 = 0x18032f5bc;
        do {
            iVar2 = *piVar4;
            *(arg2 + -0x18032f5bc + piVar4) = iVar2;
            piVar4 = piVar4 + 1;
        } while (iVar2 != 0);
        return global.0x18032f63c;
    case 3:
        piVar4 = 0x18032f640;
        do {
            iVar2 = *piVar4;
            *(arg2 + -0x18032f640 + piVar4) = iVar2;
            piVar4 = piVar4 + 1;
        } while (iVar2 != 0);
        return global.0x18032f6c0;
    case 4:
        return global.0x18032f6c4;
    default:
        return 0;
    case 0x18:
        puVar3 = &global.0x18032f80c;
        break;
    case 0x28:
        piVar4 = 0x18032f840;
        do {
            iVar2 = *piVar4;
            *(arg2 + -0x18032f840 + piVar4) = iVar2;
            piVar4 = piVar4 + 1;
        } while (iVar2 != 0);
        return global.0x18032f850;
    case 0x3c:
        piVar4 = 0x18032f82c;
        do {
            iVar2 = *piVar4;
            *(arg2 + -0x18032f82c + piVar4) = iVar2;
            piVar4 = piVar4 + 1;
        } while (iVar2 != 0);
        return global.0x18032f83c;
    case 100:
        piVar4 = 0x18032f858;
        do {
            iVar2 = *piVar4;
            *(arg2 + -0x18032f858 + piVar4) = iVar2;
            piVar4 = piVar4 + 1;
        } while (iVar2 != 0);
        return global.0x18032f868;
    case 0x65:
        piVar4 = 0x18032f86c;
        do {
            iVar2 = *piVar4;
            *(arg2 + -0x18032f86c + piVar4) = iVar2;
            piVar4 = piVar4 + 1;
        } while (iVar2 != 0);
        return global.0x18032f87c;
    case 0x66:
        piVar4 = 0x18032f880;
        do {
            iVar2 = *piVar4;
            *(arg2 + -0x18032f880 + piVar4) = iVar2;
            piVar4 = piVar4 + 1;
        } while (iVar2 != 0);
        return global.0x18032f890;
    case 0x78:
        piVar4 = 0x18032f8a4;
        do {
            iVar2 = *piVar4;
            *(arg2 + -0x18032f8a4 + piVar4) = iVar2;
            piVar4 = piVar4 + 1;
        } while (iVar2 != 0);
        return global.0x18032f8b4;
    case 0x79:
        piVar4 = 0x18032f8b8;
        do {
            iVar2 = *piVar4;
            *(arg2 + -0x18032f8b8 + piVar4) = iVar2;
            piVar4 = piVar4 + 1;
        } while (iVar2 != 0);
        return global.0x18032f8c8;
    }
    do {
        uVar1 = *puVar3;
        *(arg2 + -0x18032f80c + puVar3) = uVar1;
        puVar3 = puVar3 + 1;
    } while (uVar1 != 0);
    return global.0x18032f81c;
}

