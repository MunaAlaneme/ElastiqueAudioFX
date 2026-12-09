
int fcn.1802841f0(int64_t arg1)

{
    int64_t iVar1;
    uint64_t uVar2;
    char cVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    
    iVar7 = 0;
    cVar3 = (**(**(*(arg1 + 0xb8) + 0x10) + 0x138))();
    iVar5 = *(arg1 + 0x38);
    iVar6 = *(arg1 + 0x44);
    if (cVar3 == '\0') {
        iVar8 = 0;
        iVar4 = iVar5;
        if (iVar5 < iVar6) {
            iVar4 = iVar6;
        }
        uVar2 = iVar4 % iVar5;
        if (0 < iVar4 / iVar5) {
            do {
                iVar5 = (**(*arg1 + 0x120))(arg1,uVar2 & 0xffffffff);
                iVar6 = (**(*arg1 + 0x128))(arg1);
                iVar1 = **(*(arg1 + 0xb8) + 0x10);
                if ((iVar5 + iVar8) % iVar6 == 0) {
                    iVar5 = (**(iVar1 + 0x168))();
                }
                else {
                    iVar5 = (**(iVar1 + 0x160))();
                }
                iVar6 = *(arg1 + 0x38);
                iVar8 = iVar8 + 1;
                iVar7 = iVar5 + iVar7 + 1;
                iVar5 = iVar6;
                if (iVar6 < *(arg1 + 0x44)) {
                    iVar5 = *(arg1 + 0x44);
                }
                uVar2 = iVar5 % iVar6;
            } while (iVar8 < iVar5 / iVar6);
        }
    }
    else {
        iVar8 = 0;
        iVar4 = iVar5;
        if (iVar5 < iVar6) {
            iVar4 = iVar6;
        }
        uVar2 = iVar4 % iVar5;
        if (0 < iVar4 / iVar5) {
            do {
                iVar5 = (**(*arg1 + 0x120))(arg1,uVar2 & 0xffffffff);
                iVar1 = **(*(arg1 + 0xb8) + 0x10);
                if (iVar5 + iVar8 == 0) {
                    iVar5 = (**(iVar1 + 0x168))();
                }
                else {
                    iVar5 = (**(iVar1 + 0x160))();
                }
                iVar6 = *(arg1 + 0x38);
                iVar8 = iVar8 + 1;
                iVar7 = iVar5 + iVar7 + 1;
                iVar5 = iVar6;
                if (iVar6 < *(arg1 + 0x44)) {
                    iVar5 = *(arg1 + 0x44);
                }
                uVar2 = iVar5 % iVar6;
            } while (iVar8 < iVar5 / iVar6);
            return iVar7;
        }
    }
    return iVar7;
}

