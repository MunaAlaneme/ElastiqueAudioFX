
ulong method.CSfZPlane.virtual_160(int64_t arg1,uint64_t arg2)

{
    int64_t *piVar1;
    int iVar2;
    ulong uVar3;
    int64_t iVar4;
    
    if ((arg2 != 1) && (*(*(arg1 + 0xe0) + 0x30) != 0)) {
        iVar2 = (**(*arg1 + 0x58))(arg1,*(arg1 + 0xd8) + 0x68,*(arg1 + 0xe0) + 0x68);
        if (iVar2 != 0) {
            piVar1 = *(arg1 + 0x60);
            if (piVar1 == NULL) {
                return 0x8004025f;
            }
            iVar4 = *(arg1 + 0xe0) + 0x18;
            if (*(arg1 + 0xe0) == 0) {
                iVar4 = 0;
            }
    //WARNING: Could not recover jumptable at 0x0001801f08ff. Too many branches
    //WARNING: Treating indirect jump as call
            uVar3 = (**(*piVar1 + 0x40))(piVar1,iVar4,*(*piVar1 + 0x40));
            return uVar3;
        }
    }
    return 0;
}

