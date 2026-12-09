
int64_t fcn.180204d10(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    char cVar1;
    int iVar2;
    uint64_t uVar3;
    uint64_t arg4_00;
    int iVar4;
    ulong *arg1_00;
    int64_t arg3_00;
    
    if (arg2 == arg3) {
        *arg1 = arg2;
        return arg1;
    }
    uVar3 = *(arg4 + 0x18);
    arg4_00 = *(arg4 + 0x10);
    iVar2 = *(arg4 + 0x20);
    cVar1 = *(arg4 + 0x24);
    do {
        arg3_00 = arg4;
        if (7 < uVar3) {
            arg3_00 = *arg4;
        }
        arg1_00 = arg2;
        if (7 < *(arg2 + 0x18)) {
            arg1_00 = *arg2;
        }
        iVar4 = fcn.180204920(arg1_00,*(arg2 + 0x10),arg3_00,arg4_00);
    } while ((*(arg2 + 0x20) != iVar2 || (iVar4 != 0 || *(arg2 + 0x24) != cVar1)) && (arg2 = arg2 + 0x28, arg2 != arg3)
            );
    *arg1 = arg2;
    return arg1;
}

