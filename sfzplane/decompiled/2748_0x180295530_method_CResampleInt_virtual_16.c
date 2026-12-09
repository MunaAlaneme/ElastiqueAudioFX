
void method.CResampleInt.virtual_16(int64_t arg1,int64_t arg2,ulong noname_2,int64_t arg3)

{
    ushort uVar1;
    int iVar2;
    uint32_t uVar3;
    int iVar4;
    int iVar5;
    uint32_t uVar6;
    
    iVar5 = arg3;
    uVar6 = 0;
    iVar2 = *(arg1 + 0x38);
    if (iVar2 * iVar5 != 0) {
        do {
            iVar4 = 0;
            if (0 < iVar2) {
                do {
                    uVar1 = *arg2;
                    uVar3 = iVar4 + uVar6;
                    arg2 = arg2 + 2;
                    iVar4 = iVar4 + 1;
                    *(*(arg1 + 0x80) + uVar3 * 2) = uVar1;
                    iVar2 = *(arg1 + 0x38);
                } while (iVar4 < iVar2);
            }
            uVar6 = uVar6 + iVar2;
        } while (uVar6 < iVar2 * iVar5);
    }
    *(arg1 + 0x14) = iVar5;
    return;
}

