
int64_t method.CHQResample.virtual_0(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int iVar4;
    ulong in_R8;
    ulong in_R9;
    ulong uVar5;
    
    uVar5 = 0xfffffffffffffffe;
    *arg1 = vtable.CHQResample.0;
    iVar1 = *(arg1 + 0x18);
    if (iVar1 != 0) {
        iVar4 = 0;
        if (0 < *(arg1 + 8)) {
            iVar3 = 0;
            iVar2 = iVar1;
            do {
                if (*(iVar3 + iVar2) != 0) {
                    fcn.180293c40(iVar2 + iVar4 * 8);
                    iVar1 = *(arg1 + 0x18);
                    iVar2 = iVar1;
                }
                iVar4 = iVar4 + 1;
                iVar3 = iVar3 + 8;
            } while (iVar4 < *(arg1 + 8));
        }
        fcn.180296180(iVar1);
    }
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
        }
        else {
            fcn.1801f2670(arg1,0x20,in_R8,in_R9,uVar5);
        }
    }
    return arg1;
}

