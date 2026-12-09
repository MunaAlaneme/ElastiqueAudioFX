
int64_t method.CLog.virtual_0(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int64_t arg1_00;
    
    if ((arg2 & 2U) == 0) {
        sym.sfzplane_x64.dll___1CLog__UEAA_XZ(arg1);
        if ((arg2 & 1U) != 0) {
            fcn.1802a29ec(arg1);
        }
        return arg1;
    }
    iVar1 = *(arg1 + -8);
    arg1_00 = iVar1 * 0x460 + arg1;
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        arg1_00 = arg1_00 + -0x460;
        sym.sfzplane_x64.dll___1CLog__UEAA_XZ(arg1_00);
    }
    if ((arg2 & 1U) != 0) {
        fcn.1802a3494(arg1 + -8);
    }
    return arg1 + -8;
}

