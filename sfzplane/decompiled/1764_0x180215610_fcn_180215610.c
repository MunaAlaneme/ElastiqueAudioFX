
ulong fcn.180215610(int64_t arg1,int *arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    ulong uVar5;
    ulong in_stack_00000028;
    
    iVar1 = arg2[1];
    iVar2 = *arg2;
    iVar3 = arg2[3];
    iVar4 = arg2[2];
    uVar5 = fcn.180216a60(0,0x1802cd560,0x1802cd548,arg4);
    *(arg1 + 0x20) = uVar5;
    *(arg1 + 8) = in_stack_00000028;
    *(arg1 + 0x28) = iVar4 - iVar2;
    *(arg1 + 0x2c) = iVar3 - iVar1;
    *(arg1 + 0x30) = arg3;
    (**(*arg1 + 0x108))(arg1,*(arg1 + 0x68));
    return 1;
}

