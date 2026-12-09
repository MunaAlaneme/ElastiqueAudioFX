
ulong method.CSfZPlanePropPage.virtual_64(int64_t arg1,uint64_t arg2)

{
    if (*(arg1 + 0x28) == 0) {
        return 0x8000ffff;
    }
    if (((arg2 & 0xfffffffa) == 0) && (arg2 != 4)) {
        (*_sym.imp.USER32.dll_ShowWindow)();
        (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x28),0,1);
        return 0;
    }
    return 0x80070057;
}

