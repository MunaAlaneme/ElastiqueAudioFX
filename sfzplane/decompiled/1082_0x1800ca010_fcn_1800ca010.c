
void fcn.1800ca010(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    int64_t iVar3;
    int iVar4;
    int64_t iVar5;
    
    iVar1 = 1 << (arg1 + arg2 * -2 & 0x1f);
    iVar3 = iVar1;
    iVar2 = 0;
    iVar1 = iVar1 >> 1;
    iVar5 = 1;
    if (1 < iVar3) {
        do {
            iVar4 = iVar1;
            if (iVar1 <= iVar2) {
                do {
                    iVar2 = iVar2 - iVar4;
                    iVar4 = iVar4 >> 1;
                } while (iVar4 <= iVar2);
            }
            iVar2 = iVar2 + iVar4;
            *(arg3 + iVar5 * 4) = iVar2 << (arg2 & 0x1f);
            iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
    }
    *arg3 = 0;
    fcn.1800d3010(arg2 * 2,arg3 + iVar3 * 4);
    return;
}

