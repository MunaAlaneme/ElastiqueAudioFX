
int64_t method.CFastResample.virtual_0(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int iVar4;
    int64_t iVar5;
    
    *arg1 = vtable.CFastResample.0;
    iVar3 = *(arg1 + 8);
    if (iVar3 != 0) {
        iVar4 = 0;
        if (0 < *(arg1 + 0x38)) {
            iVar5 = 0;
            iVar2 = iVar3;
            do {
                iVar1 = *(iVar5 + iVar2);
                if (iVar1 != 0) {
                    *(iVar5 + iVar2) = iVar1 + -0x10;
                    fcn.180296180(*(iVar5 + *(arg1 + 8)));
                    *(iVar5 + *(arg1 + 8)) = 0;
                    iVar2 = *(arg1 + 8);
                    iVar3 = iVar2;
                }
                iVar4 = iVar4 + 1;
                iVar5 = iVar5 + 8;
            } while (iVar4 < *(arg1 + 0x38));
        }
        fcn.180296180(iVar3);
        *(arg1 + 8) = 0;
    }
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
        }
        else {
            fcn.1801f2670(arg1,0x58);
        }
    }
    return arg1;
}

