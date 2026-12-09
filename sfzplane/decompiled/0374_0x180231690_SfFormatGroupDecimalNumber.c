
int sym.sfzplane_x64.dll_SfFormatGroupDecimalNumber(int64_t arg1,int64_t arg2,int64_t arg3,uint64_t arg4)

{
    int16_t iVar1;
    int iVar2;
    int iVar3;
    int64_t iVar4;
    uint16_t uVar5;
    int iVar6;
    int iStack_48;
    uint32_t uStack_44;
    uint32_t uStack_40;
    uint16_t *puStack_38;
    uint16_t *puStack_30;
    uint uStack_28;
    
    iStack_48 = arg4;
    if (iStack_48 == -1) {
        iVar1 = *arg1;
        iVar4 = arg1;
        if (iVar1 != 0) {
            do {
                if (iVar1 == 0x2e) {
                    arg4 = 0;
                }
                else if (arg4 != -1) {
                    arg4 = arg4 + 1;
                }
                iStack_48 = arg4;
                iVar1 = *(iVar4 + 2);
                iVar4 = iVar4 + 2;
            } while (iVar1 != 0);
            if (iStack_48 != -1) goto code_r0x0001802316ec;
        }
        iStack_48 = 0;
    }
code_r0x0001802316ec:
    iVar6 = 0;
    uStack_44 = global.0x18032f828;
    puStack_38 = &global.0x18032f80c;
    uStack_40 = global.0x18032f820;
    puStack_30 = &global.0x18032f7f8;
    for (; uVar5 = *arg1, uVar5 != 0; arg1 = arg1 + 2) {
        if (uVar5 < 0x2d) {
code_r0x00018023174d:
            iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar5);
            uVar5 = *arg1;
            if (iVar2 != 0) break;
        }
        else {
            if (uVar5 < 0x2f) break;
            if (uVar5 != 0x30) goto code_r0x00018023174d;
            if (*(arg1 + 2) == 0x2e) goto code_r0x000180231781;
            uVar5 = 0x30;
        }
        if (arg3 <= iVar6) break;
        *arg2 = uVar5;
        arg2 = arg2 + 2;
        iVar6 = iVar6 + 1;
    }
    if (uVar5 == 0) {
        *arg2 = 0;
    }
    else {
code_r0x000180231781:
        uStack_28 = 1;
        iVar2 = (*_sym.imp.KERNEL32.dll_GetNumberFormatW)(0x400,0,arg1,&iStack_48,arg2,arg3 - iVar6);
        iVar3 = fcn.180205aa0(arg2,0x18032f7d0,global.0x18032f7e0);
        if (iVar3 == 0) {
            *arg2 = 0x2d;
            if (1 < global.0x18032f7e0) {
                sub.VCRUNTIME140.dll_memmove(arg2 + 2,arg2 + global.0x18032f7e0 * 2,(iVar2 - global.0x18032f7e0) * 2);
            }
        }
        if (arg2 != NULL) {
            iVar4 = -1;
            do {
                iVar4 = iVar4 + 1;
            } while (*(arg2 + iVar4 * 2) != 0);
            iVar6 = iVar4 + iVar6;
        }
    }
    return iVar6;
}

