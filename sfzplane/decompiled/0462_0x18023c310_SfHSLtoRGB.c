
uint32_t sym.sfzplane_x64.dll_SfHSLtoRGB(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint64_t arg1_00;
    uint32_t uVar5;
    uint64_t arg2_00;
    
    uVar5 = arg1 >> 8 & 0xff;
    uVar4 = arg1 >> 0x10 & 0xff;
    if ((arg1 & 0xff00U) == 0) {
        uVar5 = (uVar4 * 0xff) / 0xf0;
        uVar4 = uVar5;
        uVar3 = uVar5;
    }
    else {
        if (uVar4 < 0x79) {
            uVar5 = ((uVar5 + 0xf0) * uVar4 + 0x78) / 0xf0;
        }
        else {
            uVar5 = (uVar4 - (uVar4 * uVar5 + 0x78) / 0xf0) + uVar5;
        }
        arg2_00 = uVar5;
        iVar2 = arg1 & 0xffU;
        arg1_00 = uVar4 * 2 - uVar5;
        iVar1 = fcn.1802412b0(arg1_00,arg2_00,iVar2 + 0x50);
        uVar3 = (iVar1 * 0xff + 0x78U) / 0xf0;
        iVar1 = fcn.1802412b0(arg1_00 & 0xffffffff,arg2_00 & 0xffffffff,arg1 & 0xffU);
        uVar5 = (iVar1 * 0xff + 0x78U) / 0xf0;
        iVar2 = fcn.1802412b0(arg1_00 & 0xffffffff,arg2_00 & 0xffffffff,iVar2 - 0x50);
        uVar4 = (iVar2 * 0xff + 0x78U) / 0xf0;
    }
    return (uVar5 & 0xff) << 8 | (uVar4 & 0xff) << 0x10 | uVar3 & 0xff;
}

