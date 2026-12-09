
void sym.sfzplane_x64.dll_SfMetricGetName(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    int iVar2;
    
    uVar1 = arg1 >> 0x1f;
    iVar2 = arg2;
    if (iVar2 == 1) {
    //WARNING: Could not recover jumptable at 0x000180276cb6. Too many branches
    //WARNING: Treating indirect jump as call
        (*_sym.imp.USER32.dll_wsprintfW)(arg3,0x1802dd1a0,(arg1 ^ uVar1) - uVar1);
        return;
    }
    if (iVar2 == 3) {
    //WARNING: Could not recover jumptable at 0x000180276ca8. Too many branches
    //WARNING: Treating indirect jump as call
        (*_sym.imp.USER32.dll_wsprintfW)(arg3,0x1802dd198);
        return;
    }
    if (iVar2 == 4) {
    //WARNING: Could not recover jumptable at 0x000180276c9a. Too many branches
    //WARNING: Treating indirect jump as call
        (*_sym.imp.USER32.dll_wsprintfW)(arg3,0x1802dd190);
        return;
    }
    //WARNING: Could not recover jumptable at 0x000180276c8c. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_wsprintfW)(arg3,0x1802dd1a8);
    return;
}

