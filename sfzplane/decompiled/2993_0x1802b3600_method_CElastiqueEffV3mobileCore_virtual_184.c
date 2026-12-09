
void method.CElastiqueEffV3mobileCore.virtual_184(int64_t arg1,ulong noname_1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    uint32_t uVar2;
    float in_XMM1_Da;
    
    uVar2 = *(arg1 + 0x40) * in_XMM1_Da;
    *(arg1 + 0x40) = uVar2;
    *(arg1 + 0x48) = uVar2;
    uVar1 = *(arg1 + 0x38) * in_XMM1_Da;
    *(arg1 + 0x38) = uVar1;
    *(arg1 + 0x44) = uVar1;
    fcn.1802bd7d0(arg1 + 0xb8,*(arg1 + 0x4c),uVar1,uVar2);
    return;
}

