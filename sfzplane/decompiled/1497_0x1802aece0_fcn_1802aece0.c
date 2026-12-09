
int64_t fcn.1802aece0(int64_t arg1,int64_t noname_1,ulong noname_2,int64_t arg2)

{
    fcn.1802a8200(arg1,noname_1,noname_2,arg1 + 0x88);
    *(arg1 + 0x78) = 0;
    *(arg1 + 0x80) = 0;
    (*_sym.imp.KERNEL32.dll_InitializeCriticalSection)(arg1 + 0x88);
    (*_sym.imp.KERNEL32.dll_InitializeCriticalSection)(arg1 + 0xb0);
    *(arg1 + 0xd8) = 0;
    *(arg1 + 0xe0) = 0;
    return arg1;
}

