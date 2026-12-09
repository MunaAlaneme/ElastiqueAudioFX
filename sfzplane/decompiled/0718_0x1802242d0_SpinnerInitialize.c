
bool sym.sfzplane_x64.dll_SpinnerInitialize(int64_t arg1,int64_t arg2)

{
    int16_t iVar1;
    uint auStack_58 [2];
    ulong uStack_50;
    uint uStack_48;
    uint uStack_44;
    int64_t iStack_40;
    ulong uStack_38;
    ulong uStack_30;
    ulong uStack_28;
    ulong uStack_20;
    int64_t iStack_18;
    
    uStack_50 = 0x180228ab0;
    iStack_18 = arg2;
    uStack_30 = sym.sfzplane_x64.dll_SfLoadCursor(0,0x7f00);
    uStack_38 = 0;
    uStack_20 = 0;
    uStack_48 = 0;
    uStack_28 = 0x10;
    uStack_44 = 8;
    auStack_58[0] = 0x400b;
    iStack_40 = arg1;
    iVar1 = fcn.180216c00(auStack_58);
    return iVar1 != 0;
}

