
void method.CSfZPlane.8.virtual_680_48(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uchar auStack_b8 [32];
    uint uStack_98;
    uint uStack_94;
    uint uStack_90;
    uint uStack_8c;
    uint uStack_88;
    uchar auStack_78 [96];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    sub.VCRUNTIME140.dll_memset(auStack_78,0,0x58);
    uStack_98 = 0x6c;
    uStack_94 = global.0x1803250a0;
    uStack_90 = global.0x1803250a0._4_4_;
    uStack_8c = global.0x1803250a8;
    uStack_88 = global.0x1803250a8._4_4_;
    (**(*(arg1 + -0x1c0) + 0x18))(arg1 + -0x1c0,auStack_78);
    iVar1 = (**(*arg2 + 0x20))(arg2,&uStack_98,0x14);
    if (-1 < iVar1) {
        iVar1 = (**(*arg2 + 0x20))(arg2,auStack_78,0x58);
        if (-1 < iVar1) {
            *(arg1 + -0x84) = arg3 == 0;
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_b8);
    return;
}

