
int64_t method.PSOLASynthForElastiqueProV3::CPSOLASynthesis.virtual_0(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int64_t iVar2;
    int iVar3;
    
    *arg1 = vtable.PSOLASynthForElastiqueProV3::CPSOLASynthesis.0;
    (*global.0x18033d3b0)(arg1 + 0x60);
    (*global.0x18033d3b0)(arg1 + 0x68);
    (*global.0x18033d3b0)(arg1 + 0x70);
    iVar3 = 0;
    if (0 < *(arg1 + 0x80)) {
        iVar2 = 0;
        do {
            iVar1 = *(arg1 + 0x18);
            if ((iVar1 != 0) && (*(iVar2 + iVar1) != 0)) {
                (*global.0x18033d3b0)(iVar1 + iVar3 * 8);
            }
            iVar1 = *(arg1 + 0x28);
            if ((iVar1 != 0) && (*(iVar2 + iVar1) != 0)) {
                (*global.0x18033d3b0)(iVar1 + iVar3 * 8);
            }
            iVar3 = iVar3 + 1;
            iVar2 = iVar2 + 8;
        } while (iVar3 < *(arg1 + 0x80));
    }
    fcn.180296180(*(arg1 + 0x10));
    fcn.180296180(*(arg1 + 0x20));
    fcn.180296180(*(arg1 + 0x18));
    fcn.180296180(*(arg1 + 0x28));
    *arg1 = vtable.PSOLASynthForElastiqueProV3::CPSOLASynthesisIf.0;
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
        }
        else {
            fcn.1801f2670(arg1,0xd8);
        }
    }
    return arg1;
}

