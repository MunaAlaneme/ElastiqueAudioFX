
void method.CSfSliderControl.virtual_104(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    uint16_t uVar1;
    int16_t iVar2;
    int iVar3;
    int iVar4;
    ulong uStackX_8;
    
    if (*(arg1 + 0x180) != 0) {
        uVar1 = (*_sym.imp.USER32.dll_GetKeyState)(0x11);
        if ((((uVar1 & 0x8000) == 0) || (*(arg1 + 0x188) == 0)) || (*(arg1 + 0xe8) == 0.0)) {
            iVar4 = arg2 - *(arg1 + 0x184);
            uStackX_8 = 0.0;
            iVar3 = 0;
            if (-1 < iVar4) {
                iVar3 = iVar4;
            }
            iVar4 = *(arg1 + 0x110);
            if (iVar4 < iVar3) {
                iVar3 = iVar4;
            }
            if (*(arg1 + 0x8c) == 0) {
                uStackX_8 = (iVar3 / iVar4) * *(arg1 + 0xc0) + *(arg1 + 0xa0);
            }
            else if (*(arg1 + 0x8c) == 1) {
                uStackX_8 = sub.api_ms_win_crt_math_l1_1_0.dll_exp((iVar3 / iVar4) * *(arg1 + 0xd8) + *(arg1 + 200));
            }
            fcn.180212350(&uStackX_8,*(arg1 + 0xf8));
            if (uStackX_8 != *(arg1 + 0x98)) {
                (**(*arg1 + 0x108))(arg1);
                fcn.180211a10(arg1);
            }
            *(arg1 + 0x18c) = *(arg1 + 0xfc);
        }
        else {
            iVar3 = (arg2 - *(arg1 + 0x18c)) - *(arg1 + 0x184);
            if (iVar3 != 0) {
                (**(*arg1 + 0x108))(arg1,iVar3 * *(arg1 + 0xe8) + *(arg1 + 0x98));
                (*_sym.imp.USER32.dll_UpdateWindow)(*(arg1 + 0x20));
                fcn.180211a10(arg1);
                iVar2 = *(arg1 + 0xfc);
                *(arg1 + 0x18c) = iVar2;
                uStackX_8._0_4_ = iVar2 + *(arg1 + 0x184);
                uStackX_8._4_4_ = arg3;
                (*_sym.imp.USER32.dll_ClientToScreen)(*(arg1 + 0x20),&uStackX_8);
                (*_sym.imp.USER32.dll_SetCursorPos)(uStackX_8,uStackX_8._4_4_);
                return;
            }
        }
    }
    return;
}

