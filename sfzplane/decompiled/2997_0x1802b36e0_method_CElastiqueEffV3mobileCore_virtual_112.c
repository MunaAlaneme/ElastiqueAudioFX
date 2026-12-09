
ulong method.CElastiqueEffV3mobileCore.virtual_112(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    char cVar1;
    uchar uVar2;
    uint uVar3;
    int iVar4;
    char cVar5;
    
    cVar1 = *(arg1 + 0xa0);
    cVar5 = arg2;
    if (cVar1 != cVar5) {
        *(arg1 + 0xa0) = cVar5;
        if (cVar5 == '\0') {
            fcn.1802bd7c0(arg1 + 0xb8,0);
            *(arg1 + 0xa8) = 0;
            *(arg1 + 0x58) = 0;
            *(arg1 + 0x50) = 0;
            uVar3 = 1;
        }
        else {
            if (1 < *(arg1 + 0xa4)) {
                *(arg1 + 0xa0) = 0;
                return 0x4c4b43;
            }
            fcn.1802bd7c0(arg1 + 0xb8,arg2);
            uVar3 = 2;
        }
        *(arg1 + 0xa4) = uVar3;
        iVar4 = fcn.1802b9a60(arg1 + 0xb8);
        cVar1 = *(arg1 + 0xa0);
        *(arg1 + 0x54) = *(arg1 + 0x34) * (iVar4 - *(arg1 + 0x58));
    }
    if ((cVar1 == '\0') || (arg3 == '\0')) {
        uVar2 = 0;
    }
    else {
        uVar2 = 1;
    }
    *(arg1 + 0xa1) = uVar2;
    return 0;
}

