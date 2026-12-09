
void fcn.1800d6940(int64_t arg1,int64_t arg2)

{
    uint64_t uVar1;
    uint64_t uVar2;
    uint64_t uVar3;
    uint64_t uVar4;
    
    uVar1 = global.0x18032bd38;
    uVar2 = arg2 & 0xffffffff;
    uVar4 = global.0x18032bd38;
    uVar3 = *0x18032bd30;
    if ((arg1 & 0xfU) != 0) {
        if ((arg1 & 7U) != 0) goto code_r0x0001800d6996;
        uVar4 = 0;
        *(arg1 + -8 + uVar2 * 0x10) = *(arg1 + -8 + uVar2 * 0x10) ^ global.0x18032bd38;
        arg1 = arg1 + 8;
        uVar2 = uVar2 - 1;
        uVar3 = uVar1;
        if (uVar2 == 0) {
            return;
        }
    }
    while (1 < uVar2) {
        *arg1 = *arg1 ^ uVar3;
        *(arg1 + 8) = *(arg1 + 8) ^ uVar4;
        *(arg1 + 0x10) = *(arg1 + 0x10) ^ uVar3;
        *(arg1 + 0x18) = *(arg1 + 0x18) ^ uVar4;
        arg1 = arg1 + 0x20;
        uVar2 = uVar2 - 2;
    }
    if (uVar2 == 0) {
        return;
    }
code_r0x0001800d6996:
    do {
        *arg1 = *arg1 ^ uVar3;
        *(arg1 + 8) = *(arg1 + 8) ^ uVar4;
        arg1 = arg1 + 0x10;
        uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
    return;
}

