
uint64_t * fcn.1802355a0(int64_t arg1,uint64_t *arg2,size_t n,int64_t arg4)

{
    int16_t iVar1;
    int iVar2;
    int iVar3;
    uint64_t *puVar4;
    int64_t iVar5;
    int iVar6;
    
    iVar3 = n;
    sub.VCRUNTIME140.dll_memset(arg1,0,iVar3 * 2);
    iVar6 = iVar3 + -1;
    while ((iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*arg2), iVar2 != 0 ||
           (iVar1 = *arg2, iVar1 == 0x2b))) {
        puVar4 = arg2 + 2;
        if (*arg2 == 0) {
            puVar4 = arg2;
        }
        arg2 = puVar4;
    }
    if (arg4 == 0) {
        if (iVar1 == 0x2d) {
            if (0 < iVar6) {
                *arg1 = 0x2d;
                arg1 = arg1 + 2;
                iVar6 = iVar3 + -2;
            }
            arg2 = arg2 + 2;
            iVar1 = *arg2;
        }
        if (iVar1 != 0) {
            iVar1 = *arg2;
            do {
                if (iVar1 != 0x2c) {
                    if (iVar1 == 0x2e) {
                        if (0 < iVar6) {
                            *arg1 = 0x2e;
code_r0x000180235741:
                            arg1 = arg1 + 2;
                            iVar6 = iVar6 + -1;
                        }
                    }
                    else {
                        iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(iVar1);
                        if (iVar3 == 0) {
                            return arg2;
                        }
                        if (0 < iVar6) {
                            *arg1 = *arg2;
                            goto code_r0x000180235741;
                        }
                    }
                }
                iVar1 = *(arg2 + 2);
                arg2 = arg2 + 2;
            } while (iVar1 != 0);
        }
    }
    else {
        iVar2 = fcn.180205aa0(arg2,0x18032f7e4,global.0x18032f7f4);
        if (iVar2 == 0) {
            if (0 < iVar6) {
                *arg1 = 0x2d;
                arg1 = arg1 + 2;
                iVar6 = iVar3 + -2;
            }
            arg2 = arg2 + global.0x18032f7f4 * 2;
        }
        iVar1 = *arg2;
        while (iVar1 != 0) {
            iVar3 = fcn.180205aa0(arg2,&global.0x18032f7f8,global.0x18032f808);
            if (iVar3 == 0) {
                iVar5 = global.0x18032f808 * 2;
            }
            else {
                iVar3 = fcn.180205aa0(arg2,&global.0x18032f80c,global.0x18032f81c);
                if (iVar3 == 0) {
                    iVar5 = global.0x18032f81c * 2;
                    if (0 < iVar6) {
                        *arg1 = 0x2e;
                        arg1 = arg1 + 2;
                        iVar6 = iVar6 + -1;
                    }
                }
                else {
                    iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(*arg2);
                    if (iVar3 == 0) {
                        return arg2;
                    }
                    if (0 < iVar6) {
                        *arg1 = *arg2;
                        arg1 = arg1 + 2;
                        iVar6 = iVar6 + -1;
                    }
                    iVar5 = 2;
                }
            }
            arg2 = arg2 + iVar5;
            iVar1 = *arg2;
        }
    }
    return arg2;
}

