
void sym.sfzplane_x64.dll_SfCullMenu(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    code *pcVar2;
    int64_t iVar3;
    int iVar4;
    uint64_t uVar5;
    int64_t iVar6;
    int64_t iStack_28;
    int64_t iStack_20;
    int64_t iStack_18;
    
    iVar4 = 10000;
    if (-1 < arg3) {
        iVar4 = arg3;
    }
    if (0 < iVar4) {
        iVar6 = 0;
        do {
            iVar1 = *(arg2 + iVar6 * 4);
            if (iVar1 == 0) break;
            (*_sym.imp.USER32.dll_DeleteMenu)(arg1,iVar1,0);
            iVar6 = iVar6 + 1;
        } while (iVar6 < iVar4);
    }
    if (arg4 != 0) {
        iStack_28 = 0;
        iStack_20 = 0;
        iStack_18 = 0;
        fcn.180203110(arg1,0,0xffffffff,&iStack_28);
        fcn.180203410(arg1,0,0xffffffff,&iStack_28);
        iVar3 = iStack_20;
        iVar6 = iStack_28;
        if (iStack_28 != 0) {
            for (; iVar6 != iVar3; iVar6 = iVar6 + 0x28) {
                fcn.1802054d0(iVar6);
            }
            uVar5 = ((iStack_18 - iStack_28) / 0x28) * 0x28;
            iVar6 = iStack_28;
            if (0xfff < uVar5) {
                iVar6 = *(iStack_28 + -8);
                if (0x1f < (iStack_28 - iVar6) - 8U) {
                    (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)
                              (iStack_18 - iStack_28,uVar5 + 0x27);
                    pcVar2 = swi(3);
                    (*pcVar2)();
                    return;
                }
            }
            fcn.1802a29ec(iVar6);
        }
    }
    return;
}

