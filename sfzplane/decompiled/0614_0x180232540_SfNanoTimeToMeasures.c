
void sym.sfzplane_x64.dll_SfNanoTimeToMeasures(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint64_t uVar1;
    float8 fVar2;
    uint *in_stack_00000028;
    
    fVar2 = ((arg1 * *(arg2 + 0x10)) / *(arg2 + 0x22)) * *0x1802ce648 + *0x1802ce658;
    uVar1 = fVar2;
    *arg3 = uVar1;
    fVar2 = (fVar2 - (uVar1 & 0xffffffff)) * *(arg2 + 0x22);
    uVar1 = fVar2;
    *arg4 = uVar1;
    *in_stack_00000028 = (fVar2 - (uVar1 & 0xffffffff)) * *(arg2 + 0x24);
    return;
}

