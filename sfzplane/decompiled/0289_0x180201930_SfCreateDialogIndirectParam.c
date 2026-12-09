
void sym.sfzplane_x64.dll_SfCreateDialogIndirectParam(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    
    if ((*(arg1 + 0x260) == 0) || (iVar1 = fcn.180206a40(*(arg1 + 0x260),arg2,arg3,arg4), iVar1 == 0)) {
        fcn.180206a40(*arg1,arg2,arg3,arg4);
        return;
    }
    return;
}

