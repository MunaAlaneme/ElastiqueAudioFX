
uint32_t method.CElastiqueV3.virtual_64(int64_t arg1,int64_t arg2)

{
    uint64_t arg1_00;
    int *piVar1;
    char cVar2;
    int iVar3;
    uint32_t uVar4;
    
    arg1_00 = arg1 + 0x1d0;
    iVar3 = fcn.180296ed0(arg1_00);
    if (iVar3 < *(arg1 + 0x148)) {
        do {
            uVar4 = (**(*(arg1 + 8) + 0x80))(arg1 + 8,*(arg1 + 0x208));
            if (uVar4 < 1) break;
            fcn.1802972f0(arg1_00,*(arg1 + 0x208),uVar4);
            fcn.1802970e0(arg1_00);
            iVar3 = fcn.180296ed0(arg1_00);
        } while (iVar3 < *(arg1 + 0x148));
    }
    iVar3 = fcn.180296ed0(arg1_00);
    if (*(arg1 + 0x148) <= iVar3) {
        fcn.180296900(arg1_00,arg2,*(arg1 + 0x148));
        return *(arg1 + 0x148);
    }
    iVar3 = fcn.180296ed0(arg1_00);
    if (iVar3 < 1) {
        return 0xffffffff;
    }
    piVar1 = **(arg1 + 0x1f0);
    uVar4 = piVar1[1] - *piVar1;
    if (uVar4 < 0) {
        uVar4 = uVar4 + piVar1[3];
    }
    cVar2 = fcn.180296770(arg1_00,arg2,uVar4);
    if (cVar2 != '\0') {
        fcn.180296f00(arg1_00,uVar4);
    }
    return uVar4;
}

