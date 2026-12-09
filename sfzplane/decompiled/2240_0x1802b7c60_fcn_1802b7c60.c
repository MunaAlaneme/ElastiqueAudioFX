
ulong fcn.1802b7c60(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    ulong uVar2;
    uint64_t uVar3;
    int64_t in_stack_00000028;
    
    uVar1 = (**(**(arg1 + 0x10) + 0xd0))();
    fcn.1802972f0(arg1 + 0x48,arg3,uVar1);
    uVar2 = *(arg1 + 0xd0);
    uVar1 = (**(**(arg1 + 0x10) + 0xd0))();
    fcn.180296900(arg1 + 0x48,uVar2,uVar1);
    fcn.1802970e0(arg1 + 0x48);
    *(arg1 + 0x134) = 1;
    (**(*arg1 + 0x28))(arg1,arg2,arg4 & 0xffffffff);
    uVar1 = (**(*arg1 + 0x38))(arg1);
    if (0 < uVar1) {
        uVar3 = uVar1;
        do {
            (**(*arg1 + 0x20))(arg1);
            uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
    }
    if (in_stack_00000028 == 0) {
        uVar2 = 0;
    }
    else {
        uVar2 = (**(*arg1 + 0x30))(arg1);
    }
    return uVar2;
}

