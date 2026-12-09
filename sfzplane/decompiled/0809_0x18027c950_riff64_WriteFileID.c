
uint sym.sfzplane_x64.dll_riff64_WriteFileID(int64_t arg1,int64_t arg2,int arg3)

{
    int iVar1;
    uint uVar2;
    uint in_R8;
    uchar auStack_48 [8];
    int64_t iStack_40;
    uchar auStack_38 [16];
    uint uStack_28;
    uint uStack_24;
    uint uStack_20;
    uint uStack_1c;
    
    iStack_40 = CONCAT44(in_R8,arg3);
    uStack_28 = global.0x1802dd1e0;
    uStack_24 = global.0x1802dd1e0._4_4_;
    uStack_20 = global.0x1802dd1e8;
    uStack_1c = global.0x1802dd1e8._4_4_;
    iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(global.0x1802dd1e0,&uStack_28,0x10,auStack_48,0);
    if (iVar1 != 0) {
        iStack_40 = iStack_40 + 0x18;
        (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&iStack_40,8,auStack_48,0);
    }
    iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,arg2,0x10,auStack_38,0);
    uVar2 = 0;
    if (iVar1 == 0) {
        uVar2 = 0x8004e009;
    }
    return uVar2;
}

