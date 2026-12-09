
void method.CSfButtonControl.virtual_104(uint64_t arg1)

{
    int iVar1;
    uint uStack_28;
    uint uStack_24;
    ulong uStack_20;
    
    if ((*(arg1 + 0xbc) != 0) && (*(arg1 + 200) == 0)) {
        uStack_20 = *(arg1 + 0x20);
        uStack_28 = 0x18;
        uStack_24 = 2;
        iVar1 = (*_sym.imp.USER32.dll_TrackMouseEvent)(&uStack_28);
        *(arg1 + 200) = iVar1;
        if (iVar1 != 0) {
            fcn.1802189d0(arg1,1);
        }
    }
    return;
}

