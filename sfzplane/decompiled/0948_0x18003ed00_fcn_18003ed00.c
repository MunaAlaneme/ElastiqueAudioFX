
void fcn.18003ed00(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    int iVar4;
    
    iVar4 = arg1;
    iVar1 = *(iVar4 * 4 + 0x18032a67c);
    if (iVar1 == 0) {
        iVar1 = 1 << (arg1 & 0x1f);
        *arg2 = ((((iVar1 >> 1) >> 0x1e) + iVar1 >> 2) * 8 + 0x1fU & 0xffffffe0) + 0x100020;
        *arg3 = 0;
        uVar2 = 0x100000;
    }
    else {
        uVar2 = iVar4 - iVar1;
        if (uVar2 < 0x12) {
            iVar1 = 1 << (uVar2 & 0x1f);
            *arg2 = iVar1 * 8 + 0x27U & 0xffffffe0;
            *arg3 = 0;
            *arg4 = iVar1 * 8 + 0x1fU & 0xffffffe0;
        }
        else {
            fcn.18003ee20(uVar2,1,arg2,arg3);
        }
        uVar3 = (1 << (*(iVar4 * 4 + 0x18032a6dc) & 0x1f)) * 8;
        *arg2 = *arg2 + (1 << (arg1 & 0x1f)) * 8;
        uVar2 = *arg4;
        if (*arg4 <= uVar3) {
            uVar2 = uVar3;
        }
    }
    if (iVar4 < 0x13) {
        *arg4 = uVar2;
        return;
    }
    if (uVar2 < 0x10000) {
        *arg4 = 0x10000;
        return;
    }
    *arg4 = uVar2;
    return;
}

