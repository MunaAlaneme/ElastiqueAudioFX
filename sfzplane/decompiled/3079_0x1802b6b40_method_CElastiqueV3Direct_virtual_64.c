
int method.CElastiqueV3Direct.virtual_64(uint64_t arg1)

{
    float fVar1;
    int iVar2;
    int iVar3;
    float fVar4;
    
    if (*(arg1 + 0x130) == '\0') {
        return *(arg1 + 0x108);
    }
    iVar2 = (**(**(arg1 + 0x10) + 0xd0))();
    iVar3 = (**(**(arg1 + 0x10) + 0xd0))();
    fVar1 = *(arg1 + 0x138);
    fVar4 = (**(**(arg1 + 0x10) + 0x108))();
    return *(arg1 + 0x108) - (iVar2 - iVar3 / fVar1) / fVar4;
}

