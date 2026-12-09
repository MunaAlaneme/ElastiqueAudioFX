
//WARNING: Removing unreachable block (ram,0x000180228971)

void sym.sfzplane_x64.dll_SpinnerInst_DefScrollProc(int64_t arg1,int64_t arg2,ulong noname_2,int64_t arg3)

{
    int iVar1;
    uchar auStack_88 [56];
    ulong uStack_50;
    uint64_t uStack_38;
    
    uStack_50 = 0x180224a03;
    iVar1 = fcn.180229040(arg2 & 0xffffffff,*(arg1 + 0x70),*(arg1 + 0x68),*(arg1 + 0x6c));
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    //WARNING: Could not recover jumptable at 0x000180228605. Too many branches
    //WARNING: Treating indirect jump as call
    //switch table (28 cases) at 0x18022898c
    (*(*0x1802289a4 + 0x180000000))(*0x1802289a4 + 0x180000000,0x180000000,1,iVar1);
    return;
}

