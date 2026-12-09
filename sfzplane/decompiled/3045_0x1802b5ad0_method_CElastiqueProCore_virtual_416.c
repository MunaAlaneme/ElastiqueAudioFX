
int method.CElastiqueProCore.virtual_416(uint64_t arg1)

{
    int iVar1;
    float in_XMM1_Da;
    float fVar2;
    
    iVar1 = 2;
    fVar2 = in_XMM1_Da * global.0x1802cd978;
    if (*(arg1 + 0x28) <= in_XMM1_Da && in_XMM1_Da != *(arg1 + 0x28)) {
        while ((global.0x1802cb754 < fVar2 || (fVar2 - fVar2 == 0.0))) {
            iVar1 = iVar1 + 1;
            fVar2 = in_XMM1_Da / iVar1;
        }
        return iVar1;
    }
    return 1;
}

