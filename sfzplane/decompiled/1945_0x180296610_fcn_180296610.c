
void fcn.180296610(int64_t arg1)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int iVar4;
    
    fcn.1802970e0(arg1);
    if ((*(arg1 + 0x20) != 0) && (iVar4 = 0, 0 < *(arg1 + 8))) {
        iVar3 = 0;
        do {
            iVar1 = *(arg1 + 0x20);
            iVar2 = *(iVar1 + iVar3);
            if (iVar2 != 0) {
                fcn.180296180(*(iVar2 + 0x18));
                fcn.180296180(iVar2);
                *(iVar1 + iVar3) = 0;
            }
            iVar4 = iVar4 + 1;
            iVar3 = iVar3 + 8;
        } while (iVar4 < *(arg1 + 8));
    }
    fcn.180296180(*(arg1 + 0x18));
    fcn.180296180(*(arg1 + 0x20));
    fcn.180296180(*(arg1 + 0x28));
    *(arg1 + 0x18) = 0;
    *(arg1 + 0x20) = 0;
    *(arg1 + 0x28) = 0;
    *(arg1 + 8) = 0;
    return;
}

