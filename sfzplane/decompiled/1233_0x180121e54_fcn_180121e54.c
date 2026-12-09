
void fcn.180121e54(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    int iVar4;
    
    iVar4 = arg1;
    iVar1 = *(iVar4 * 4 + 0x18032cc7c);
    if (iVar1 == 0) {
        iVar1 = 1 << (arg1 & 0x1f);
        uVar2 = 0x100000;
        *arg2 = ((((iVar1 >> 1) >> 0x1e) + iVar1 >> 2) * 0x10 + 0x1fU & 0xffffffe0) + 0x100020;
        *arg3 = 0;
    }
    else {
        uVar2 = iVar4 - iVar1;
        if (uVar2 < 0x11) {
            iVar1 = 1 << (uVar2 & 0x1f);
            *arg2 = iVar1 * 0x10 + 0x2fU & 0xffffffe0;
            *arg3 = 0;
            *arg4 = iVar1 * 0x10 + 0x1fU & 0xffffffe0;
        }
        else {
            fcn.180121f74(uVar2,1,arg2,arg3);
        }
        *arg2 = *arg2 + (1 << (arg1 & 0x1f)) * 0x10;
        uVar3 = (1 << (*(iVar4 * 4 + 0x18032ccdc) & 0x1f)) * 0x10;
        uVar2 = *arg4;
        if (*arg4 <= uVar3) {
            uVar2 = uVar3;
        }
    }
    if (iVar4 < 0x12) {
        *arg4 = uVar2;
        return;
    }
    if (uVar2 < 0x8000) {
        *arg4 = 0x8000;
        return;
    }
    *arg4 = uVar2;
    return;
}

