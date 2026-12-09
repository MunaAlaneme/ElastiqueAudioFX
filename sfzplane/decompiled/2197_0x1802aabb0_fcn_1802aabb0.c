
uint64_t fcn.1802aabb0(int64_t arg1,int64_t arg2)

{
    int64_t *piVar1;
    int iVar2;
    uint32_t uVar3;
    uint uVar4;
    uint64_t uVar5;
    int64_t *piStackX_10;
    
    if (arg2 == 0) {
        return 0x80004003;
    }
    uVar5 = (**(*(arg1 + -0xd8) + 0x70))(arg1 + -0xd8);
    if (uVar5 == 0) {
        iVar2 = (***arg2)(arg2,&global.0x1802e1428,&piStackX_10);
        if (iVar2 < 0) {
            *(arg1 + 0x18) = 0x40;
            *(arg1 + 0x38) = 0;
            *(arg1 + 0x20) = 0;
            iVar2 = (**(*arg2 + 0x78))(arg2);
            if (iVar2 == 0) {
                *(arg1 + 0x20) = *(arg1 + 0x20) | 4;
            }
            iVar2 = (**(*arg2 + 0x48))(arg2);
            if (iVar2 == 0) {
                *(arg1 + 0x20) = *(arg1 + 0x20) | 2;
            }
            iVar2 = (**(*arg2 + 0x38))(arg2);
            if (iVar2 == 0) {
                *(arg1 + 0x20) = *(arg1 + 0x20) | 1;
            }
            iVar2 = (**(*arg2 + 0x28))(arg2,arg1 + 0x28,arg1 + 0x30);
            if (-1 < iVar2) {
                *(arg1 + 0x20) = *(arg1 + 0x20) | 0x110;
            }
            iVar2 = (**(*arg2 + 0x68))(arg2,arg1 + 0x40);
            if (iVar2 == 0) {
                *(arg1 + 0x20) = *(arg1 + 0x20) | 8;
            }
            (**(*arg2 + 0x18))(arg2,arg1 + 0x48);
            uVar4 = (**(*arg2 + 0x58))(arg2);
            *(arg1 + 0x24) = uVar4;
            uVar4 = (**(*arg2 + 0x20))(arg2);
            *(arg1 + 0x50) = uVar4;
        }
        else {
            uVar3 = (**(*piStackX_10 + 0x98))(piStackX_10,0x40,arg1 + 0x18);
            (**(*piStackX_10 + 0x10))();
            if (uVar3 < 0) {
                return uVar3;
            }
        }
        if (((*(arg1 + 0x20) & 8) == 0) ||
           (iVar2 = (**(*(arg1 + -0xd8) + 0x40))(arg1 + -0xd8,*(arg1 + 0x40)), iVar2 == 0)) {
            uVar5 = 0;
        }
        else {
            *(arg1 + -0x90) = 1;
            (**(*(arg1 + -0xc0) + 0x70))();
            piVar1 = *(*(arg1 + -0x88) + 0x68);
            if (piVar1 != NULL) {
                (**(*piVar1 + 0x18))(piVar1,3,0xffffffff8004022a);
            }
            uVar5 = 0x80040200;
        }
    }
    return uVar5;
}

