
int64_t fcn.180294490(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int iVar2;
    int in_R8D;
    int in_R9D;
    float fVar3;
    uchar in_stack_00000028;
    
    *(arg1 + 0x24) = 0x100;
    *(arg1 + 0x48) = 0x41100000;
    *(arg1 + 0x88) = 0;
    *(arg1 + 0x70) = 0;
    *arg1 = vtable.CResampleFloat.0;
    iVar1 = arg2 * 0x100;
    *(arg1 + 8) = iVar1;
    *(arg1 + 0x78) = 0;
    *(arg1 + 0x30) = 0;
    iVar2 = (iVar1 + (iVar1 >> 0x1f & 0x7fU) >> 7) + 2 >> 1;
    *(arg1 + 0x2c) = iVar2;
    *(arg1 + 0x80) = 0;
    iVar1 = iVar2 * 2;
    *(arg1 + 0x68) = 0;
    *(arg1 + 0x10) = iVar1;
    *(arg1 + 0x18) = iVar1;
    *(arg1 + 0x14) = iVar1;
    fVar3 = arg2 * *0x1802e46b0;
    *(arg1 + 0xc) = 0;
    *(arg1 + 0x1c) = 0;
    *(arg1 + 0x59) = 0;
    fVar3 = fVar3 * *0x1802e46b4;
    *(arg1 + 0x5c) = 0;
    *(arg1 + 0x40) = 1;
    fVar3 = fVar3 + *0x1802e46b8;
    *(arg1 + 0x60) = 0x200;
    *(arg1 + 0x4c) = 0x3f7d70a4;
    *(arg1 + 0x44) = fVar3;
    iVar2 = (iVar2 * 1000 + 1) * in_R9D;
    *(arg1 + 0x50) = iVar1;
    *(arg1 + 0x34) = iVar2;
    *(arg1 + 0x3c) = (iVar1 + in_R8D) * in_R9D + iVar2;
    *(arg1 + 0x58) = in_stack_00000028;
    return arg1;
}

