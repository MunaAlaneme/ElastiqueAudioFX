
void fcn.1801d3320(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int64_t iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    
    iVar3 = 1 << (arg1 + arg2 * -2 & 0x1f);
    iVar1 = iVar3;
    iVar4 = 0;
    iVar3 = iVar3 >> 1;
    iVar2 = 1;
    if (1 < iVar1) {
        do {
            iVar5 = iVar3;
            if (iVar3 <= iVar4) {
                do {
                    iVar4 = iVar4 - iVar5;
                    iVar5 = iVar5 >> 1;
                } while (iVar5 <= iVar4);
            }
            iVar4 = iVar4 + iVar5;
            *(arg3 + iVar2 * 4) = iVar4 << (arg2 & 0x1f);
            iVar2 = iVar2 + 1;
        } while (iVar2 < iVar1);
    }
    *arg3 = 0;
    fcn.1801dc7a4(arg2 * 2,arg3 + iVar1 * 4);
    return;
}

