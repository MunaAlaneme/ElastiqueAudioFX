
bool method.CElastiqueProCore.virtual_376(uint64_t arg1,int64_t arg2)

{
    char cVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    
    iVar5 = *(arg1 + 0x38);
    iVar2 = iVar5;
    if (iVar5 < *(arg1 + 0x44)) {
        iVar2 = *(arg1 + 0x44);
    }
    cVar1 = (**(*arg1 + 0x130))();
    if (cVar1 != '\0') {
        return true;
    }
    iVar7 = arg2 + 1;
    iVar6 = (iVar2 / iVar5) * arg2;
    while( true ) {
        if (iVar7 * (iVar2 / iVar5) <= iVar6) {
            return false;
        }
        iVar3 = (**(*arg1 + 0x120))(arg1);
        iVar4 = (**(*arg1 + 0x128))(arg1);
        if ((iVar3 + iVar6) % iVar4 == 0) break;
        iVar6 = iVar6 + 1;
    }
    iVar5 = fcn.180296ed0(arg1 + 0x1a0);
    return iVar5 < *(arg1 + 0x44) * iVar7;
}

