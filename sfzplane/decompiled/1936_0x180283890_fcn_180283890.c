
int64_t fcn.180283890(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    float fVar2;
    int iVar3;
    uint32_t uVar4;
    uint in_XMM3_Da;
    uint in_stack_00000028;
    uint in_stack_00000030;
    
    *arg1 = vtable.CelastiqueSOLOV3.0;
    *(arg1 + 0x20) = arg2;
    *(arg1 + 0x38) = in_XMM3_Da;
    *(arg1 + 0x34) = arg3;
    *(arg1 + 0x48) = 0;
    *(arg1 + 0x44) = in_stack_00000028;
    fcn.180296280(0xffffffff,arg2);
    *(arg1 + 0x4c) = in_stack_00000030;
    fVar2 = *(arg1 + 0x38);
    if (global.0x1802e33f8 <= fVar2) {
        if (global.0x1802e33fc <= fVar2) {
            uVar4 = 0x2000;
            if (global.0x1802e3400 <= fVar2) {
                uVar4 = 0x4000;
            }
        }
        else {
            uVar4 = 0x1000;
        }
    }
    else {
        uVar4 = 0x800;
    }
    *(arg1 + 0x2c) = uVar4;
    *(arg1 + 0x30) = uVar4 >> 7;
    *(arg1 + 0x10) = 0;
    *(arg1 + 0x18) = 0;
    *(arg1 + 8) = 0;
    iVar3 = arg2 * 2;
    iVar1 = (uVar4 >> 1) + uVar4;
    if (iVar3 < iVar1) {
        iVar3 = iVar1;
    }
    iVar1 = (uVar4 >> 1) + uVar4 * 2;
    if (iVar3 < iVar1) {
        iVar3 = iVar1;
    }
    *(arg1 + 0x28) = iVar3;
    return arg1;
}

