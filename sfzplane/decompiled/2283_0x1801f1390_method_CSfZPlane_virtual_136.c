
void method.CSfZPlane.virtual_136(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint16_t uVar1;
    int64_t iVar2;
    uint *puVar3;
    int iVar4;
    uchar auStack_58 [32];
    uint uStack_38;
    int iStack_34;
    int iStack_30;
    uint uStack_2c;
    ushort uStack_28;
    uint64_t uStack_20;
    
    uStack_20 = global.hTemplateFile.0x180327f38 ^ auStack_58;
    sym.sfzplane_x64.dll_SfAudio_CopyWfExtToWfx(*(arg3 + 0x50),&uStack_38);
    uVar1 = (uStack_2c._2_2_ >> 3) * uStack_38._2_2_;
    uStack_28 = 0;
    uStack_2c = CONCAT22(uStack_2c._2_2_,uVar1);
    iStack_30 = uVar1 * iStack_34;
    iVar4 = arg2;
    iVar2 = 0x2c4;
    if (iVar4 != 0) {
        iVar2 = 0x2d6;
    }
    puVar3 = iVar2 + arg1;
    *puVar3 = uStack_38;
    puVar3[1] = iStack_34;
    puVar3[2] = iStack_30;
    puVar3[3] = uStack_2c;
    *(puVar3 + 4) = 0;
    fcn.1802aee70(arg1,arg2 & 0xffffffffU,arg3);
    if (iVar4 == 0) {
        *(arg1 + 600) = puVar3;
    }
    else if (iVar4 == 1) {
        *(arg1 + 0x260) = puVar3;
    }
    fcn.1801f02c0(arg1 + 0xe8,arg2 & 0xffffffffU);
    fcn.1802a2a80(uStack_20 ^ auStack_58);
    return;
}

