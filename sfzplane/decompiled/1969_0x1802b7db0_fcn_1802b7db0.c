
ulong fcn.1802b7db0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong noname_1;
    uint32_t uVar1;
    
    uVar1 = (**(**(arg1 + 0x10) + 0xd0))();
    fcn.1802972f0(arg1 + 0x48,arg3,uVar1);
    noname_1 = *(arg1 + 0xd0);
    uVar1 = (**(**(arg1 + 0x10) + 0xd0))();
    fcn.180296900(arg1 + 0x48,noname_1,uVar1);
    fcn.1802970e0(arg1 + 0x48);
    *(arg1 + 0x134) = 1;
    (**(*arg1 + 0x28))(arg1,arg2,arg4 & 0xffffffff);
    return 0;
}

