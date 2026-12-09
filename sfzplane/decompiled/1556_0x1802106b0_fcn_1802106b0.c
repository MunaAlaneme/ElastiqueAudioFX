
ulong fcn.1802106b0(int64_t arg1,HWND hWnd,int64_t arg3)

{
    ulong uVar1;
    
    uVar1 = (*_sym.imp.USER32.dll_IsWindow)(hWnd);
    if (uVar1 == 0) {
        return uVar1;
    }
    *(arg1 + 8) = hWnd;
    *(arg1 + 0x10) = arg3;
    *(arg1 + 0x28) = 1;
    return 1;
}

