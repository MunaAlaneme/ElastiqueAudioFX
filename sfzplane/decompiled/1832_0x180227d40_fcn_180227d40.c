
void fcn.180227d40(uint64_t arg1)

{
    uint16_t uVar1;
    int iVar2;
    ulong uVar3;
    int64_t iVar4;
    ulong uStack_28;
    int64_t iStack_20;
    uint uStack_18;
    
    if (*(arg1 + 0x34) == 0) {
        if (*(arg1 + 0x28) == 0) {
            iVar2 = *(arg1 + 0x58);
            iVar4 = *(arg1 + 8);
            if (iVar4 == 0) {
                iVar4 = (*_sym.imp.USER32.dll_GetParent)(*(arg1 + 0x50));
            }
            uStack_28 = *(arg1 + 0x50);
            uStack_18 = 0xfffffff8;
            iStack_20 = iVar2;
            (*_sym.imp.USER32.dll_SendMessageW)(iVar4,0x4e,iVar2,&uStack_28);
            (*_sym.imp.USER32.dll_DestroyCaret)();
            return;
        }
        if (*(arg1 + 0x40) != 0) {
            uVar1 = *(arg1 + 0x58);
            iVar4 = *(arg1 + 8);
            uVar3 = *(arg1 + 0x50);
            if (iVar4 == 0) {
                iVar4 = (*_sym.imp.USER32.dll_GetParent)(uVar3);
            }
            (*_sym.imp.USER32.dll_SendMessageW)(iVar4,0x111,uVar1 | 0x20000,uVar3);
        }
        (*_sym.imp.USER32.dll_DestroyCaret)();
    }
    return;
}

