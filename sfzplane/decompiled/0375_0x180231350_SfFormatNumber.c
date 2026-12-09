
int sym.sfzplane_x64.dll_SfFormatNumber(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    int64_t iVar3;
    uint16_t uVar4;
    int iVar5;
    uint uStack_48;
    uint32_t uStack_44;
    uint32_t uStack_40;
    ulong uStack_38;
    uint16_t *puStack_30;
    uint uStack_28;
    
    uStack_44 = global.0x18032f828;
    uStack_48 = 0;
    uStack_38 = 0x1802cc00c;
    uStack_40 = global.0x18032f820;
    iVar5 = 0;
    puStack_30 = &global.0x18032f7f8;
    for (; uVar4 = *arg1, uVar4 != 0; arg1 = arg1 + 2) {
        if (uVar4 < 0x2d) {
code_r0x0001802313d7:
            iVar1 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar4);
            uVar4 = *arg1;
            if (iVar1 != 0) break;
        }
        else {
            if (uVar4 < 0x2f) break;
            if (uVar4 != 0x30) goto code_r0x0001802313d7;
            if (*(arg1 + 2) == 0x2e) goto code_r0x00018023140b;
            uVar4 = 0x30;
        }
        if (arg3 <= iVar5) break;
        *arg2 = uVar4;
        arg2 = arg2 + 2;
        iVar5 = iVar5 + 1;
    }
    if (uVar4 == 0) {
        *arg2 = 0;
    }
    else {
code_r0x00018023140b:
        uStack_28 = 1;
        iVar1 = (*_sym.imp.KERNEL32.dll_GetNumberFormatW)(0x400,0,arg1,&uStack_48,arg2,arg3 - iVar5);
        iVar2 = fcn.180205aa0(arg2,0x18032f7d0,global.0x18032f7e0);
        if (iVar2 == 0) {
            *arg2 = 0x2d;
            if (1 < global.0x18032f7e0) {
                sub.VCRUNTIME140.dll_memmove(arg2 + 2,arg2 + global.0x18032f7e0 * 2,(iVar1 - global.0x18032f7e0) * 2);
            }
        }
        if (arg2 != NULL) {
            iVar3 = -1;
            do {
                iVar3 = iVar3 + 1;
            } while (*(arg2 + iVar3 * 2) != 0);
            iVar5 = iVar3 + iVar5;
        }
    }
    return iVar5;
}

