
ulong fcn.18021a140(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    ulong *arg2_00;
    uchar auVar1 [16];
    uint64_t uVar3;
    uint64_t uVar2;
    ulong uVar4;
    ulong uStack_18;
    uint uStack_10;
    uint uStack_c;
    
    uVar2 = 0xffffffffffffffff;
    do {
        uVar3 = uVar2;
        uVar2 = uVar3 + 1;
    } while (*(arg2 + uVar2 * 2) != 0);
    if (0x100 < uVar2) {
        return 0;
    }
    uVar3 = uVar3 + 2;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar3;
    uVar4 = SUB168(ZEXT816(2) * auVar1,0);
    if (SUB168(ZEXT816(2) * auVar1,8) != 0) {
        uVar4 = 0xffffffffffffffff;
    }
    uVar4 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar4);
    uVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar4);
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcscpy_s)(uVar4,uVar3,arg2);
    arg2_00 = *(arg1 + 0x140);
    uStack_10 = arg3;
    if (*(arg1 + 0x148) == arg2_00) {
        uStack_18 = uVar4;
        fcn.18021a8e0(arg1 + 0x138,arg2_00,&uStack_18);
    }
    else {
        *arg2_00 = uVar4;
        arg2_00[1] = CONCAT44(uStack_c,uStack_10);
        *(arg1 + 0x140) = *(arg1 + 0x140) + 0x10;
    }
    return 1;
}

