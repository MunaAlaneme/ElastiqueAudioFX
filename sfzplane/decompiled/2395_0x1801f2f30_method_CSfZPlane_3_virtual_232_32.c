
ulong method.CSfZPlane.3.virtual_232_32(int64_t arg1,int64_t arg2)

{
    fcn.180281d10(arg1 + 8,arg2,7);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0xb8);
    *(arg1 + 400) = *(arg2 + 0x20);
    *(arg1 + 0x198) = *(arg2 + 0x18);
    *(arg1 + 0x1a0) = *(arg2 + 0x38);
    *(arg1 + 0x1a8) = *(arg2 + 0x40);
    *(arg1 + 0x1ac) = *(arg2 + 0x44);
    *(arg1 + 0x1b0) = *(arg2 + 0x50);
    *(arg1 + 0x1b4) = *(arg2 + 0x54);
    *(arg1 + 0x138) = 1;
    *(arg1 + 0x13c) = 1;
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0xb8);
    return 0;
}

