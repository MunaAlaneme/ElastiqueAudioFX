
void fcn.180227cb0(uint64_t arg1)

{
    uint16_t uVar1;
    ulong uVar2;
    int64_t iVar3;
    
    if (*(arg1 + 0x34) != 0) {
        return;
    }
    if (*(arg1 + 0x40) != 0) {
        iVar3 = *(arg1 + 8);
        uVar2 = *(arg1 + 0x50);
        uVar1 = *(arg1 + 0x58);
        if (iVar3 == 0) {
            iVar3 = (*_sym.imp.USER32.dll_GetParent)(uVar2);
        }
        (*_sym.imp.USER32.dll_SendMessageW)(iVar3,0x111,uVar1 | 0x10000,uVar2);
    }
    fcn.1802254b0(arg1,1);
    //WARNING: Could not recover jumptable at 0x000180227d22. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_ShowCaret)(*(arg1 + 0x50));
    return;
}

