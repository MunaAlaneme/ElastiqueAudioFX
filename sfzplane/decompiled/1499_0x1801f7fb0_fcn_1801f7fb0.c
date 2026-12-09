
int64_t fcn.1801f7fb0(int64_t arg1)

{
    ulong in_RDX;
    int64_t in_R8;
    
    fcn.180281700(arg1 + 8,in_RDX,in_R8,0x1803253e0);
    *arg1 = vtable.CSfZPlaneTransform.1.0;
    *(arg1 + 8) = vtable.CSfZPlaneTransform.2.0;
    *(arg1 + 0x10) = vtable.CSfZPlaneTransform.3.0;
    *(arg1 + 0x18) = vtable.CSfZPlaneTransform.0;
    (*_sym.imp.KERNEL32.dll_InitializeCriticalSection)(arg1 + 0xb8);
    *(arg1 + 0x138) = 1;
    *(arg1 + 0x170) = 0;
    *(arg1 + 0x178) = 0;
    *(arg1 + 0x180) = 0;
    sub.VCRUNTIME140.dll_memset(arg1 + 0xe0,0,0x58);
    *(arg1 + 0x150) = 0;
    *(arg1 + 0x158) = 0;
    *(arg1 + 0x160) = 0;
    *(arg1 + 0x168) = 0;
    *(arg1 + 0x188) = 0;
    return arg1;
}

