
ulong method.CElastiqueProCore.virtual_16(int64_t arg1)

{
    ulong *puVar1;
    int64_t *piVar2;
    int iVar3;
    uint uVar4;
    int64_t iVar5;
    int64_t arg1_00;
    uint64_t arg2;
    uint64_t arg3;
    ulong in_R9;
    
    *(arg1 + 0xb8) = 0;
    iVar3 = fcn.1802b5e60(arg1);
    if (iVar3 != 0) {
        return 1;
    }
    iVar5 = fcn.1802961a0(0x668);
    if (iVar5 == 0) {
        iVar5 = 0;
    }
    else {
        iVar5 = fcn.1802b3c60(iVar5,*(arg1 + 0x34));
    }
    arg1_00 = fcn.1802961a0(0x140);
    if (arg1_00 == 0) {
        iVar5 = 0;
    }
    else {
        iVar5 = fcn.1802b6380(arg1_00,iVar5,*(arg1 + 0x34));
    }
    *(arg1 + 0xb8) = iVar5;
    if (iVar5 != 0) {
        iVar3 = fcn.1802b6ea0(iVar5);
        if (iVar3 == 0) {
            *(arg1 + 0x138) = *(arg1 + 0x4c) >> 2;
            iVar5 = CONCAT71(in_R9 >> 8,1);
            fcn.180284f80(arg1 + 0x160,*(arg1 + 0x34),*(arg1 + 0x4c),iVar5);
            fcn.180284f80(arg1 + 0x180,*(arg1 + 0x34),*(arg1 + 0x4c),CONCAT71(iVar5 >> 8,1));
            arg3 = *(arg1 + 0x4c) >> 1;
            arg2 = *(arg1 + 0x34);
            fcn.180296f90(arg1 + 0x1a0,arg2,arg3,0);
            uVar4 = (**(*arg1 + 0x148))(arg1);
            *(arg1 + 0x148) = uVar4;
            fcn.18028b5a0(arg1 + 0xc0,arg2);
            piVar2 = *(arg1 + 0xc0);
            if ((piVar2 != NULL) && (iVar3 = (**(*piVar2 + 0x18))(piVar2,0x800), iVar3 == 0)) {
                iVar3 = fcn.180293080(arg1 + 0xd8,*(arg1 + 0x4c));
                if (iVar3 != 0) {
                    return 1;
                }
                iVar3 = fcn.18028b6c0(arg1 + 200,*(arg1 + 0xc0),arg3,0xffffffff);
                if ((iVar3 == 0) &&
                   (iVar3 = fcn.180285dd0(arg1 + 0xd0,*(arg1 + 0xc0),*(arg1 + 0x40),*(arg1 + 0x34)), iVar3 == 0)) {
                    (**(**(arg1 + 0xd0) + 0x40))(*(arg1 + 0xd0),1);
                    (**(**(arg1 + 0xd0) + 0x60))(*(arg1 + 0xd0),global.0x1802e36f8);
                    iVar3 = fcn.1802865d0(arg1 + 0x130,*(arg1 + 0x1c),*(arg1 + 0x34));
                    if (iVar3 == 0) {
                        fcn.180285520(arg1);
                        return 0;
                    }
                }
            }
        }
        else {
            puVar1 = *(arg1 + 0xb8);
            if (puVar1 != NULL) {
                (***puVar1)(puVar1,1);
            }
            *(arg1 + 0xb8) = 0;
        }
    }
    return 0xf4241;
}

