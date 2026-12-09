
int64_t fcn.1801f93e0(int64_t arg1,int64_t arg2,ulong noname_2,int64_t arg3)

{
    ulong uVar1;
    uint in_XMM2_Da;
    
    *(arg1 + 8) = arg2;
    *(arg1 + 0x10) = in_XMM2_Da;
    *(arg1 + 0xc) = arg3;
    *arg1 = vtable.CZpe.0;
    *(arg1 + 0x18) = 0;
    *(arg1 + 0x420) = 0;
    *(arg1 + 0x428) = 6;
    *(arg1 + 0x440) = *(arg1 + 0x468);
    uVar1 = *(arg1 + 0x470);
    *(arg1 + 0x470) = 0x3ff0000000000000;
    *(arg1 + 0x430) = 0x3ff0000000000000;
    *(arg1 + 0x438) = 0x3ff0000000000000;
    *(arg1 + 0x468) = 0x3ff0000000000000;
    *(arg1 + 0x480) = 0x3ff0000000000000;
    *(arg1 + 0x448) = uVar1;
    *(arg1 + 0x458) = 0;
    *(arg1 + 0x460) = 0;
    *(arg1 + 0x478) = 0;
    *(arg1 + 0x488) = 7;
    *(arg1 + 0x48c) = 0;
    *(arg1 + 0x490) = 0;
    *(arg1 + 0x498) = 0;
    *(arg1 + 0x4a0) = 0;
    sub.VCRUNTIME140.dll_memset(arg1 + 0x220,0,0x200);
    sub.VCRUNTIME140.dll_memset(arg1 + 0x20,0,0x100);
    sub.VCRUNTIME140.dll_memset(arg1 + 0x120,0,0x100);
    fcn.1801fa080(arg1);
    return arg1;
}

