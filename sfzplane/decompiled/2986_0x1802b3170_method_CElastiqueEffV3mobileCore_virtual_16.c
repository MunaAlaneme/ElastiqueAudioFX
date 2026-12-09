
ulong method.CElastiqueEffV3mobileCore.virtual_16(int64_t arg1)

{
    int iVar1;
    
    iVar1 = fcn.1802b5e60(arg1);
    if (iVar1 == 0) {
        iVar1 = fcn.180293080(arg1 + 0x558,*(arg1 + 0x4c));
        if (iVar1 == 0) {
            fcn.180293b10(arg1 + 0x558);
            *(arg1 + 0x2c) = *(arg1 + 0x1c) * global.0x1802cd978;
            iVar1 = fcn.1802b9a60(arg1 + 0xb8);
            *(arg1 + 0x54) = iVar1 * *(arg1 + 0x34);
            return 0;
        }
    }
    return 1;
}

