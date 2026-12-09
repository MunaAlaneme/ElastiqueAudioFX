
ulong sym.sfzplane_x64.dll_SfCleanMenu(int64_t arg1,int64_t arg2,int64_t arg3)

{
    code *pcVar1;
    int64_t iVar2;
    ulong uVar3;
    uint64_t uVar4;
    int64_t iVar5;
    int64_t iStack_28;
    int64_t iStack_20;
    int64_t iStack_18;
    
    iStack_28 = 0;
    iStack_20 = 0;
    iStack_18 = 0;
    fcn.180203110(arg1,arg2,arg3,&iStack_28);
    fcn.180203410(arg1,arg2,arg3 & 0xffffffff,&iStack_28);
    iVar2 = iStack_20;
    iVar5 = iStack_28;
    if (iStack_28 != 0) {
        for (; iVar5 != iVar2; iVar5 = iVar5 + 0x28) {
            fcn.1802054d0(iVar5);
        }
        uVar4 = ((iStack_18 - iStack_28) / 0x28) * 0x28;
        iVar5 = iStack_28;
        if (0xfff < uVar4) {
            iVar5 = *(iStack_28 + -8);
            if (0x1f < (iStack_28 - iVar5) - 8U) {
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)
                          (iStack_18 - iStack_28,uVar4 + 0x27);
                pcVar1 = swi(3);
                uVar3 = (*pcVar1)();
                return uVar3;
            }
        }
        fcn.1802a29ec(iVar5);
    }
    return 0;
}

