
void fcn.180115650(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    uint32_t uVar3;
    
    iVar1 = *(arg1 * 4 + 0x18032bfdc);
    if (iVar1 == 0) {
        iVar1 = 1 << (arg1 & 0x1f);
        *arg2 = ((((iVar1 >> 1) >> 0x1e) + iVar1 >> 2) * 8 + 0x1fU & 0xffffffe0) + 0x2020;
        *arg3 = 0;
        *arg4 = 0;
        return;
    }
    uVar3 = arg1 - iVar1;
    iVar1 = 1 << (iVar1 & 0x1f);
    if (uVar3 < 0xb) {
        *arg2 = (1 << (uVar3 & 0x1f)) * 8 + 0x27U & 0xffffffe0;
        *arg3 = 0;
        *arg4 = 0;
    }
    else if (*(uVar3 * 4 + 0x18032bfdc) == 0) {
        iVar2 = 1 << (uVar3 & 0x1f);
        *arg2 = ((((iVar2 >> 1) >> 0x1e) + iVar2 >> 2) * 8 + 0x1fU & 0xffffffe0) + 0x2020;
        *arg3 = 0;
        *arg4 = 0;
    }
    else {
        fcn.1801157c4(uVar3,1,arg2,arg3);
    }
    *arg2 = *arg2 + (1 << (arg1 & 0x1f)) * 8 + (iVar1 * 8 + 0x27U & 0xffffffe0);
    *arg3 = *arg3 + ((((iVar1 >> 1) >> 0x1e) + iVar1 >> 2) * 4 + 0x23U & 0xffffffe0) + iVar1 * 0x20;
    iVar2 = *arg4;
    if (*arg4 <= iVar1 * 0x20) {
        iVar2 = iVar1 * 0x20;
    }
    *arg4 = iVar2;
    return;
}

