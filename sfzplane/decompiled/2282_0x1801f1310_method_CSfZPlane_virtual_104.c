
ulong method.CSfZPlane.virtual_104(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t arg1_00;
    uint16_t uVar1;
    ulong uVar2;
    
    if (*(*(arg1 + 0xd8) + 0x30) == 0) {
        return 0x8000ffff;
    }
    if (arg2 < 0) {
        return 0x80070057;
    }
    if (0 < arg2) {
        return 0x40103;
    }
    fcn.1802a74e0(arg3);
    arg1_00 = *(arg3 + 0x50);
    if (0x10 < *(arg3 + 0x48)) {
        *(arg1_00 + 0x10) = 0;
    }
    uVar2 = fcn.1801f8390(arg1 + 0xe8,arg1_00);
    uVar1 = (*(arg1_00 + 0xe) >> 3) * *(arg1_00 + 2);
    *(arg1_00 + 0xc) = uVar1;
    *(arg1_00 + 8) = *(arg1_00 + 4) * uVar1;
    return uVar2;
}

