
void sym.sfzplane_x64.dll_SfGuidFromString(int *noname_0,int64_t arg1)

{
    int iVar1;
    uchar auStack_98 [32];
    ushort *puStack_78;
    uchar *puStack_70;
    uchar *puStack_68;
    uchar *puStack_60;
    uchar *puStack_58;
    uchar *puStack_50;
    uchar *puStack_48;
    uchar *puStack_40;
    uint uStack_38;
    ushort auStack_34 [2];
    ushort auStack_30 [2];
    uchar auStack_2c [4];
    uchar auStack_28 [4];
    uchar auStack_24 [4];
    uchar auStack_20 [4];
    uchar auStack_1c [4];
    uchar auStack_18 [4];
    uchar auStack_14 [4];
    uint64_t uStack_10;
    
    uStack_10 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    puStack_40 = auStack_14;
    puStack_48 = auStack_18;
    puStack_50 = auStack_1c;
    puStack_58 = auStack_20;
    puStack_60 = auStack_24;
    puStack_68 = auStack_28;
    puStack_70 = auStack_2c;
    puStack_78 = auStack_30;
    auStack_2c._0_2_ = auStack_2c._1_2_;
    iVar1 = fcn.18021b9c0(noname_0,0x1802d1b30,&uStack_38,auStack_34);
    if (iVar1 == 10) {
        *arg1 = uStack_38;
        *(arg1 + 4) = auStack_34[0];
        *(arg1 + 6) = auStack_30[0];
        *(arg1 + 8) = auStack_2c[1];
        *(arg1 + 10) = auStack_28[0];
        *(arg1 + 0xb) = auStack_24[0];
        *(arg1 + 0xc) = auStack_20[0];
        *(arg1 + 0xd) = auStack_1c[0];
        *(arg1 + 0xe) = auStack_18[0];
        *(arg1 + 0xf) = auStack_14[0];
        *(arg1 + 9) = auStack_2c[0];
    }
    fcn.1802a2a80(uStack_10 ^ auStack_98);
    return;
}

