
ulong method.CElastiqueV3Direct.virtual_128(uint64_t arg1,int64_t arg2)

{
    char cVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    uint32_t uVar6;
    ulong uVar7;
    int64_t iVar8;
    uint64_t uVar9;
    
    if (*(arg1 + 0x132) == '\0') {
        iVar2 = *(arg1 + 0x10c);
    }
    else {
        iVar2 = (**(**(arg1 + 0x10) + 0xf8))();
        iVar3 = (**(**(arg1 + 0x10) + 0xd0))();
        iVar8 = CONCAT44(iVar2 >> 0x1f,iVar2 >> 1);
        iVar4 = (**(**(arg1 + 0x10) + 200))(*(arg1 + 0x10),iVar8 % iVar3 & 0xffffffff);
        iVar5 = (**(**(arg1 + 0x10) + 0xf8))();
        iVar2 = fcn.180296ed0(arg1 + 0x18);
        *(arg1 + 0x132) = 0;
        iVar2 = iVar2 + (iVar8 / iVar3 + 1) * iVar4 + (iVar5 >> 1);
        *(arg1 + 0x10c) = iVar2;
    }
    if (iVar2 < 0) {
        uVar7 = 0xffffffff;
    }
    else {
        iVar2 = 0;
        if (0 < *(arg1 + 0xc0)) {
            iVar8 = 0;
            do {
                sub.VCRUNTIME140.dll_memset(*(*(arg1 + 0xb0) + iVar8),0,*(arg1 + 0xc4) << 2);
                iVar2 = iVar2 + 1;
                iVar8 = iVar8 + 8;
            } while (iVar2 < *(arg1 + 0xc0));
        }
        iVar2 = fcn.1802b6900(arg1);
        *(arg1 + 0x10c) = *(arg1 + 0x10c) - iVar2;
        uVar7 = *(arg1 + 0xb0);
        uVar6 = fcn.1802b6900(arg1);
        cVar1 = fcn.180296900(arg1 + 0x18,uVar7,uVar6);
        if (cVar1 == '\0') {
            fcn.1802b8720(arg1 + 0xa8);
        }
        uVar6 = (**(*arg1 + 0x38))(arg1);
        if (0 < uVar6) {
            uVar9 = uVar6;
            do {
                (**(*arg1 + 0x20))(arg1);
                uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
        }
        uVar7 = (**(*arg1 + 0x30))(arg1,arg2);
    }
    return uVar7;
}

