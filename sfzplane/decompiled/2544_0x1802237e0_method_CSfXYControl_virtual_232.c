
void method.CSfXYControl.virtual_232(uint64_t arg1)

{
    if ((*(arg1 + 0x1f0) == 0) ||
       ((((*(arg1 + 0x1f0) = 0, *(arg1 + 0x1dc) == 0 && (*(arg1 + 0x1e0) == 0)) && (*(arg1 + 0x1e4) == 0)) &&
        ((*(arg1 + 0x1e8) == 0 && (*(arg1 + 0x1ec) == 0)))))) {
        return;
    }
    *(arg1 + 0x1dc) = 0;
    *(arg1 + 0x1e4) = 0;
    *(arg1 + 0x1ec) = 0;
    //WARNING: Could not recover jumptable at 0x000180223836. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    return;
}

