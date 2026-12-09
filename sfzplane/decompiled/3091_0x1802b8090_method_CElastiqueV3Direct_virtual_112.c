
void method.CElastiqueV3Direct.virtual_112(int64_t arg1)

{
    int iVar1;
    uint uVar2;
    int64_t iVar3;
    
    (**(**(arg1 + 0x10) + 0x78))();
    fcn.180297250(arg1 + 0x18,0);
    fcn.180297250(arg1 + 0x78,0);
    iVar1 = (**(**(arg1 + 0x10) + 200))();
    *(arg1 + 0x110) = iVar1 >> 2;
    iVar1 = 0;
    if (0 < *(arg1 + 0xc0)) {
        iVar3 = 0;
        do {
            sub.VCRUNTIME140.dll_memset(*(iVar3 + *(arg1 + 0xb0)),0,*(arg1 + 0xc4) << 2);
            iVar1 = iVar1 + 1;
            iVar3 = iVar3 + 8;
        } while (iVar1 < *(arg1 + 0xc0));
    }
    *(arg1 + 0x10c) = 0xffffffff;
    *(arg1 + 0x118) = 0;
    *(arg1 + 0x108) = 0;
    *(arg1 + 0x130) = 0;
    *(arg1 + 0x133) = 0;
    *(arg1 + 0x132) = 1;
    *(arg1 + 300) = 0;
    *(arg1 + 0x138) = 0x3f800000;
    uVar2 = (**(**(arg1 + 0x10) + 200))();
    *(arg1 + 0x124) = uVar2;
    iVar1 = (**(*arg1 + 0x10))(arg1);
    *(arg1 + 0x114) = 0;
    *(arg1 + 0x120) = 0;
    *(arg1 + 0x128) = -iVar1;
    return;
}

