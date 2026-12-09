
bool fcn.180226f20(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    uint32_t uVar2;
    int iVar3;
    bool bVar4;
    bool bVar5;
    
    uVar2 = 0;
    uVar1 = 0;
    iVar3 = arg2;
    if (iVar3 == *(arg1 + 0xb8)) {
        if (iVar3 == 0) {
            uVar2 = *(arg1 + 0x2c);
            uVar1 = uVar2 == 0;
        }
        else if (iVar3 == 1) {
            uVar1 = *(arg1 + 0x2c);
            uVar2 = uVar1 == 0;
        }
        else if ((iVar3 == 5) && (*(arg1 + 0x30) != 0)) {
            uVar2 = 1;
            uVar1 = 1;
        }
    }
    bVar4 = *(arg1 + 0x20) != uVar2;
    if (bVar4) {
        *(arg1 + 0x20) = uVar2;
    }
    bVar5 = *(arg1 + 0x24) != uVar1;
    if (bVar5) {
        *(arg1 + 0x24) = uVar1;
    }
    bVar5 = bVar5 || bVar4;
    if ((arg3 != 0) || (bVar5)) {
        (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x50),0,1);
        (*_sym.imp.USER32.dll_UpdateWindow)(*(arg1 + 0x50));
    }
    return bVar5;
}

