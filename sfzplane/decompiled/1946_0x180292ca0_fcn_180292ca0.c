
void fcn.180292ca0(int64_t arg1)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int64_t iVar4;
    int iVar5;
    
    *arg1 = vtable.CFastResample.0;
    iVar3 = *(arg1 + 8);
    if (iVar3 != 0) {
        iVar5 = 0;
        if (0 < *(arg1 + 0x38)) {
            iVar4 = 0;
            iVar2 = iVar3;
            do {
                iVar1 = *(iVar4 + iVar2);
                if (iVar1 != 0) {
                    *(iVar4 + iVar2) = iVar1 + -0x10;
                    fcn.180296180(*(iVar4 + *(arg1 + 8)));
                    *(iVar4 + *(arg1 + 8)) = 0;
                    iVar2 = *(arg1 + 8);
                    iVar3 = iVar2;
                }
                iVar5 = iVar5 + 1;
                iVar4 = iVar4 + 8;
            } while (iVar5 < *(arg1 + 0x38));
        }
        fcn.180296180(iVar3);
        *(arg1 + 8) = 0;
    }
    return;
}

