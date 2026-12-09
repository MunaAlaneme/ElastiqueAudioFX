
int fcn.18029e680(ulong noname_0,int64_t arg1)

{
    int iVar1;
    int iVar2;
    int iVar3;
    
    iVar3 = 0;
    iVar2 = arg1;
    iVar1 = iVar2;
    while (iVar1 != 0) {
        iVar3 = iVar3 + 1;
        iVar1 = iVar2 >> (iVar3 & 0x1f);
    }
    iVar1 = iVar3 + -1;
    if (((iVar2 >> 0x1f) << 0x20 | arg1 & 0xffffffffU) % (1 << (iVar3 + -1 & 0x1f)) != 0) {
        iVar1 = iVar3;
    }
    return iVar1;
}

