
ulong sym.sfzplane_x64.dll_SfDlgGetControlRect(int64_t arg1,int64_t arg2,int64_t nIDDlgItem,int64_t arg4)

{
    if (arg2 == 0) {
        arg2 = (*_sym.imp.USER32.dll_GetDlgItem)(arg1,nIDDlgItem & 0xffffffff);
        if (arg2 == 0) {
            *arg4 = 0;
            *(arg4 + 8) = 0;
            return 0;
        }
    }
    (*_sym.imp.USER32.dll_GetWindowRect)(arg2,arg4);
    (*_sym.imp.USER32.dll_MapWindowPoints)(0,arg1,arg4,2);
    return 1;
}

