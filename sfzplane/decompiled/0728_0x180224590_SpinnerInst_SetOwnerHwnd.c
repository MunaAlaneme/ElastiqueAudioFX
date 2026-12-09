
void sym.sfzplane_x64.dll_SpinnerInst_SetOwnerHwnd(uint64_t arg1,int64_t arg2)

{
    if ((arg1 != 0) && (*(arg1 + 0x28) != 0)) {
        *(arg1 + 0x60) = arg2;
        *(arg1 + 0x50) = arg2;
    }
    return;
}

