
int fcn.1802b5580(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong noname_1;
    void *s1;
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    int64_t iVar4;
    ulong in_stack_00000028;
    
    if (arg4 < *(arg1 + 0x154)) {
        return 0x4c4b43;
    }
    fcn.1802972f0(arg1 + 0x170,arg2,arg4 & 0xffffffff);
    if (arg3 != 0) {
        fcn.1802972f0(arg1 + 0x1a0,arg3,*(arg1 + 0x148));
    }
    if (*(arg1 + 0x15c) != '\0') {
        uVar1 = (**(*(arg1 + 8) + 0x48))(arg1 + 8);
        fcn.180296900(arg1 + 0x170,*(arg1 + 0x208),uVar1);
        iVar2 = (**(*(arg1 + 8) + 8))(arg1 + 8,*(arg1 + 0x208),uVar1,*(arg1 + 0x208));
        *(arg1 + 0x150) = *(arg1 + 0x150) + iVar2;
        if (0 < *(arg1 + 0x150)) {
            fcn.1802972f0(arg1 + 0x1d0,*(arg1 + 0x208),*(arg1 + 0x150));
            fcn.1802970e0(arg1 + 0x1d0);
        }
        if (iVar2 < 0) {
            return iVar2;
        }
        *(arg1 + 0x15c) = 0;
    }
    iVar2 = fcn.180296ed0(arg1 + 0x1d0);
    if (iVar2 < *(arg1 + 0x148)) {
        do {
            uVar1 = (**(*(arg1 + 8) + 0x50))(arg1 + 8);
            fcn.180296900(arg1 + 0x170,*(arg1 + 0x208),uVar1);
            if (arg3 == 0) {
                uVar1 = fcn.1802b7d40(arg1 + 8,*(arg1 + 0x208),uVar1,*(arg1 + 0x208));
            }
            else {
                noname_1 = *(arg1 + 0x228);
                uVar3 = (**(**(arg1 + 0x18) + 0xd0))();
                fcn.180296900(arg1 + 0x1a0,noname_1,uVar3);
                uVar1 = fcn.1802b7c60(arg1 + 8,*(arg1 + 0x208),*(arg1 + 0x228),uVar1);
            }
            *(arg1 + 0x150) = *(arg1 + 0x150) + uVar1;
            uVar3 = *(arg1 + 0x150);
            if (0 < uVar3) {
                iVar2 = uVar3 - uVar1;
                if (uVar3 < uVar1) {
                    iVar2 = 0;
                    if (0 < *(arg1 + 0x158)) {
                        iVar4 = 0;
                        do {
                            s1 = *(iVar4 + *(arg1 + 0x208));
                            sub.VCRUNTIME140.dll_memmove(s1,s1 + (uVar1 - *(arg1 + 0x150)) * 4,*(arg1 + 0x150) << 2);
                            iVar2 = iVar2 + 1;
                            iVar4 = iVar4 + 8;
                        } while (iVar2 < *(arg1 + 0x158));
                        uVar3 = *(arg1 + 0x150);
                    }
                    iVar2 = uVar3 - uVar1;
                }
                if (SBORROW4(uVar3,uVar1) != iVar2 < 0) {
                    uVar1 = uVar3;
                }
                fcn.1802972f0(arg1 + 0x1d0,*(arg1 + 0x208),uVar1);
                fcn.1802970e0(arg1 + 0x1d0);
            }
            iVar2 = fcn.180296ed0(arg1 + 0x1d0);
        } while (iVar2 < *(arg1 + 0x148));
    }
    fcn.1802970e0(arg1 + 0x170);
    fcn.1802970e0(arg1 + 0x1a0);
    fcn.180296900(arg1 + 0x1d0,in_stack_00000028,*(arg1 + 0x148));
    return 0;
}

