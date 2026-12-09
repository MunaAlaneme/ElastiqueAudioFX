
void fcn.1802277b0(int64_t arg1)

{
    uint16_t uVar1;
    ulong uVar2;
    int64_t iVar3;
    int in_EDX;
    DWORD in_R8D;
    
    fcn.180226fc0(arg1,in_EDX,in_R8D,8);
    if (*(arg1 + 0x40) != 0) {
        iVar3 = *(arg1 + 8);
        uVar2 = *(arg1 + 0x50);
        uVar1 = *(arg1 + 0x58);
        if (iVar3 == 0) {
            iVar3 = (*_sym.imp.USER32.dll_GetParent)(uVar2);
        }
        (*_sym.imp.USER32.dll_SendMessageW)(iVar3,0x111,uVar1 | 0x40000,uVar2);
    }
    return;
}

