
ulong * method.CSfMenuButtonControl.1.virtual_88_0(int64_t arg1,int64_t arg2)

{
    code *pcVar1;
    ulong *puVar2;
    int64_t iVar3;
    uint64_t uVar4;
    int64_t iVar5;
    
    puVar2 = arg1 + -0x58;
    *puVar2 = vtable.CSfMenuButtonControl.0;
    uVar4 = 0;
    *arg1 = vtable.CSfMenuButtonControl.1.0;
    iVar3 = *(arg1 + 0xe0);
    if (*(arg1 + 0xe8) - iVar3 >> 4 != 0) {
        iVar5 = 0;
        do {
            if (*(iVar5 + iVar3) != 0) {
                fcn.1802a29ec(*(iVar5 + iVar3));
            }
            iVar3 = *(arg1 + 0xe0);
            uVar4 = uVar4 + 1;
            iVar5 = iVar5 + 0x10;
        } while (uVar4 < *(arg1 + 0xe8) - iVar3 >> 4);
    }
    *(arg1 + 0xe8) = iVar3;
    if (iVar3 != 0) {
        iVar3 = *(arg1 + 0xe0);
        uVar4 = *(arg1 + 0xf0) - iVar3 & 0xfffffffffffffff0;
        iVar5 = iVar3;
        if (0xfff < uVar4) {
            iVar5 = *(iVar3 + -8);
            if (0x1f < (iVar3 - iVar5) - 8U) {
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)
                          (iVar3 - iVar5,uVar4 + 0x27);
                pcVar1 = swi(3);
                puVar2 = (*pcVar1)();
                return puVar2;
            }
        }
        fcn.1802a29ec(iVar5);
        *(arg1 + 0xe0) = 0;
        *(arg1 + 0xe8) = 0;
        *(arg1 + 0xf0) = 0;
    }
    fcn.180217270(puVar2);
    if ((arg2 & 1U) != 0) {
        fcn.1802a29ec(puVar2);
    }
    return puVar2;
}

