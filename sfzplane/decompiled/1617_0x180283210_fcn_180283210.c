
ulong fcn.180283210(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int64_t iVar2;
    int64_t *piVar3;
    int64_t *piVar4;
    uint64_t arg3_00;
    float in_XMM3_Da;
    int in_stack_00000028;
    float in_stack_00000030;
    
    arg3_00 = arg3 & 0xffffffff;
    *arg1 = 0;
    if (arg2 < 0x401) {
        if ((in_XMM3_Da < global.0x1802e3180) || (*0x1802e3184 < in_XMM3_Da)) {
            return 0x4c4b44;
        }
        if (0x2f < arg3 - 1U) {
            return 0x4c4b45;
        }
        if (0.0 < in_stack_00000030) {
            if (in_stack_00000028 - 3U < 2) {
                iVar2 = fcn.1802961a0(0x1d0);
                if (iVar2 == 0) {
                    piVar3 = NULL;
                }
                else {
                    piVar3 = fcn.180283890(iVar2,arg2 & 0xffffffffU,arg3_00);
                }
                *arg1 = piVar3;
                iVar1 = (**(*piVar3 + 0x78))();
                if (iVar1 != 0) {
                    if (*arg1 != 0) {
                        fcn.1802834a0(*arg1);
                    }
                    *arg1 = 0;
                    return 0xf4241;
                }
            }
            else {
                if (in_stack_00000028 == 1) {
                    iVar2 = fcn.1802961a0(0x668);
                    if (iVar2 == 0) {
                        piVar3 = NULL;
                    }
                    else {
                        piVar3 = fcn.1802b3c60(iVar2,arg3_00);
                    }
                }
                else if (in_stack_00000028 == 0) {
                    iVar2 = fcn.1802961a0(0x1d0);
                    if (iVar2 == 0) {
                        piVar3 = NULL;
                    }
                    else {
                        piVar3 = fcn.180283f20(iVar2,arg3_00);
                    }
                }
                else {
                    iVar2 = fcn.1802961a0(0x5b8);
                    if (iVar2 == 0) {
                        piVar3 = NULL;
                    }
                    else {
                        piVar3 = fcn.1802b2b40(iVar2,arg3_00);
                    }
                }
                iVar1 = (**(*piVar3 + 200))(piVar3);
                if (iVar1 * in_stack_00000030 <= 0.0) {
                    (***piVar3)(piVar3,1);
                    *arg1 = 0;
                    return 0x4c4b43;
                }
                iVar2 = fcn.1802961a0(0x10);
                if (iVar2 == 0) {
                    piVar4 = NULL;
                }
                else {
                    piVar4 = fcn.180283570(iVar2,piVar3,arg2 & 0xffffffffU,arg3_00);
                }
                *arg1 = piVar4;
                iVar1 = (**(*piVar4 + 0x80))();
                if (iVar1 != 0) {
                    if (*arg1 == 0) {
                        (***piVar3)(piVar3,1);
                    }
                    else {
                        fcn.1802834a0(*arg1);
                    }
                    *arg1 = 0;
                    return 0xf4241;
                }
            }
            return 0;
        }
    }
    return 0x4c4b43;
}

