
ulong sym.sfzplane_x64.dll_riff64_WriteListHeader(int64_t arg1,int64_t arg2,int arg3)

{
    int iVar1;
    uint in_R8;
    uchar auStack_38 [8];
    int64_t iStack_30;
    uchar auStack_28 [16];
    uint uStack_18;
    uint uStack_14;
    uint uStack_10;
    uint uStack_c;
    
    iStack_30 = CONCAT44(in_R8,arg3);
    uStack_18 = global.0x1802dd1f0;
    uStack_14 = global.0x1802dd1f0._4_4_;
    uStack_10 = global.0x1802dd1f8;
    uStack_c = global.0x1802dd1f8._4_4_;
    iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(global.0x1802dd1f0,&uStack_18,0x10,auStack_38,0);
    if (iVar1 != 0) {
        iStack_30 = iStack_30 + 0x18;
        iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&iStack_30,8,auStack_38,0);
        if (iVar1 != 0) {
            iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,arg2,0x10,auStack_28,0);
            if (iVar1 != 0) {
                return 0;
            }
        }
    }
    return 0x8004e009;
}

