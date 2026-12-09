
ulong fcn.18028b6c0(int64_t arg1,int64_t arg2,ulong noname_2,int64_t arg3)

{
    ulong *puVar1;
    int iVar2;
    int64_t iVar3;
    uint64_t arg1_00;
    int64_t arg1_01;
    float in_XMM2_Da;
    uint32_t in_stack_00000028;
    int in_stack_00000038;
    
    if ((arg2 == 0) || (*0x1802e3bc0 <= in_XMM2_Da)) {
        return 0x4c4b43;
    }
    if (in_stack_00000038 == 1) {
        iVar3 = fcn.1802961a0(0x138);
        arg1_00 = 0;
        if (iVar3 != 0) {
            arg1_00 = fcn.18028bfc0(iVar3,arg2,noname_2,arg3 & 0xffffffff);
        }
        *arg1 = arg1_00;
        if (arg1_00 == 0) {
            return 0xf4241;
        }
        iVar2 = fcn.18028cdf0(arg1_00);
    }
    else {
        arg1_01 = fcn.1802961a0(0x140);
        iVar3 = 0;
        if (arg1_01 != 0) {
            iVar3 = fcn.18028e000(arg1_01,arg2,noname_2,in_stack_00000028);
        }
        *arg1 = iVar3;
        if (iVar3 == 0) {
            return 0xf4241;
        }
        iVar2 = fcn.18028e300(iVar3);
    }
    if (iVar2 == 0) {
        return 0;
    }
    puVar1 = *arg1;
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,1);
    }
    *arg1 = 0;
    return 0xf4241;
}

