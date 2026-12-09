
void fcn.180227920(int64_t arg1,int64_t arg2)

{
    int iVar1;
    uint32_t uVar2;
    uint64_t uVar3;
    int16_t iVar4;
    
    iVar4 = arg2 >> 0x10;
    uVar2 = iVar4 >> 0x1f;
    iVar1 = (iVar4 ^ uVar2) - uVar2;
    if (iVar1 < 0x78) {
        uVar2 = iVar4 != 0;
    }
    else {
        uVar2 = iVar1 / 0x78;
    }
    iVar1 = (arg2 >> 3 & 1 ^ 1) * 2;
    if (iVar4 < 0) {
        iVar1 = iVar1 + 1;
    }
    (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),9,0);
    if (0 < uVar2) {
        uVar3 = uVar2;
        do {
            (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),iVar1,0);
            uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
    }
    (**(arg1 + 0xf8))(arg1,*(arg1 + 0x58),*(arg1 + 0xf0),8,0);
    return;
}

