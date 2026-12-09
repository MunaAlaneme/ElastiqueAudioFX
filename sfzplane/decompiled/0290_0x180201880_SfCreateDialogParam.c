
void sym.sfzplane_x64.dll_SfCreateDialogParam(uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    
    if ((*(arg1 + 0x260) != 0) && (iVar1 = fcn.180202770(arg1,arg2,arg3,arg4), iVar1 != 0)) {
        return;
    }
    if (*(arg1 + 0x260) == *arg1) {
        fcn.180202770(arg1,arg2,arg3,arg4);
    }
    else {
        fcn.180206b90(*arg1,arg2,arg3,arg4);
    }
    return;
}

