
uint64_t fcn.180282aa0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t *piVar1;
    uint64_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint64_t uVar5;
    
    uVar5 = 0;
    if (arg1 == 0) {
        return 0;
    }
    uVar3 = 0;
    uVar4 = *arg1;
    if (uVar4 != 0) {
        do {
            piVar1 = uVar3 * *(arg1 + 8) + *(arg1 + 0x10);
            if (arg2 < piVar1[1]) {
                if (arg3 <= *piVar1) {
                    return uVar5;
                }
                uVar2 = sym.sfzplane_x64.dll_SfList_DeleteList(arg1,uVar3,1,1);
                uVar4 = uVar4 - 1;
                uVar5 = uVar2 & 0xffffffff;
                if (uVar2 < 0) {
                    return uVar2;
                }
            }
            else {
                uVar3 = uVar3 + 1;
            }
        } while (uVar3 < uVar4);
    }
    return uVar5;
}

