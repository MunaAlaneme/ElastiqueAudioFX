
ulong method.CSfZPlanePropPage.virtual_136(int64_t arg1)

{
    uint64_t uVar1;
    
    if (*(arg1 + 0x28) != 0) {
        uVar1 = (*_sym.imp.USER32.dll_GetWindowLongPtrW)(*(arg1 + 0x28),0xffffffec);
        (*_sym.imp.USER32.dll_SetWindowLongPtrW)(*(arg1 + 0x28),0xffffffec,uVar1 & 0xfffeffff);
    }
    return 0;
}

