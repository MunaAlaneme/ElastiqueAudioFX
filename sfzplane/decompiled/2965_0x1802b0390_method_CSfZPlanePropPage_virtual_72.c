
ulong method.CSfZPlanePropPage.virtual_72(int64_t arg1,int64_t nWidth)

{
    if (nWidth == 0) {
        return 0x80004003;
    }
    if (*(arg1 + 0x28) == 0) {
        return 0x8000ffff;
    }
    (*_sym.imp.USER32.dll_MoveWindow)();
    return 0;
}

