
void fcn.18011ce98(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    uint32_t uVar3;
    
    iVar1 = *(arg1 * 4 + 0x18032c21c);
    if (iVar1 == 0) {
        iVar1 = 1 << (arg1 & 0x1f);
        *arg2 = ((((iVar1 >> 1) >> 0x1e) + iVar1 >> 2) * 0x10 + 0x1fU & 0xffffffe0) + 0x4020;
        *arg3 = 0;
        *arg4 = 0;
        return;
    }
    uVar3 = arg1 - iVar1;
    iVar1 = 1 << (iVar1 & 0x1f);
    if (uVar3 < 0xb) {
        *arg2 = (1 << (uVar3 & 0x1f)) * 0x10 + 0x2fU & 0xffffffe0;
        *arg3 = 0;
        *arg4 = 0;
    }
    else if (*(uVar3 * 4 + 0x18032c21c) == 0) {
        iVar2 = 1 << (uVar3 & 0x1f);
        *arg2 = ((((iVar2 >> 1) >> 0x1e) + iVar2 >> 2) * 0x10 + 0x1fU & 0xffffffe0) + 0x4020;
        *arg3 = 0;
        *arg4 = 0;
    }
    else {
        fcn.18011d024(uVar3,1,arg2,arg3);
    }
    *arg2 = *arg2 + (1 << (arg1 & 0x1f)) * 0x10 + (iVar1 * 0x10 + 0x2fU & 0xffffffe0);
    *arg3 = *arg3 + ((((iVar1 >> 1) >> 0x1e) + iVar1 >> 2) * 4 + 0x23U & 0xffffffe0) + iVar1 * 0x40;
    iVar2 = *arg4;
    if (*arg4 <= iVar1 * 0x40) {
        iVar2 = iVar1 * 0x40;
    }
    *arg4 = iVar2;
    return;
}

