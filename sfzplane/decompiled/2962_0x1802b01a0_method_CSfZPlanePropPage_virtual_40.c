
ulong method.CSfZPlanePropPage.virtual_40(int64_t arg1)

{
    ulong uVar1;
    uint32_t uVar2;
    
    if (*(arg1 + 0x28) == 0) {
        return 0x8000ffff;
    }
    uVar2 = (*_sym.imp.USER32.dll_GetWindowLongW)(*(arg1 + 0x28),0xffffffec);
    uVar1 = *(arg1 + 0x28);
    *(arg1 + 0x28) = 0;
    (*_sym.imp.USER32.dll_SetWindowLongW)(uVar1,0xffffffec,uVar2 & 0xfffeffff);
    *(arg1 + 0x28) = uVar1;
    (**(*arg1 + 0x88))(arg1);
    (*_sym.imp.USER32.dll_DestroyWindow)(*(arg1 + 0x28));
    *(arg1 + 0x28) = 0;
    return 0;
}

