
ulong sym.sfzplane_x64.dll_SfAudio_FillSilenceChannel(uint64_t arg1,int64_t arg2,uint64_t arg3,int64_t arg4)

{
    uint16_t uVar1;
    int16_t iVar2;
    uchar *puVar3;
    ulong *puVar4;
    uint64_t uVar5;
    uint *puVar6;
    ushort *puVar7;
    uint32_t uVar8;
    int iVar9;
    uint64_t uVar10;
    
    uVar1 = *(arg1 + 2);
    uVar10 = uVar1;
    iVar2 = *(arg1 + 0xe);
    if (uVar1 - 1 < arg3) {
        return 0x80004005;
    }
    iVar9 = arg4;
    if (iVar9 == 0) {
        return 0;
    }
    if (1 < uVar1) {
        uVar1 = *arg1;
        if (uVar1 != 1) {
            if (uVar1 == 3) {
                if (iVar2 == 0x20) {
                    puVar6 = arg2 + (arg3 & 0xffffffff) * 4;
                    if (iVar9 == 0) {
                        return 0;
                    }
                    uVar5 = arg4 & 0xffffffff;
                    do {
                        *puVar6 = 0;
                        puVar6 = puVar6 + uVar10;
                        uVar5 = uVar5 - 1;
                    } while (uVar5 != 0);
                    return 0;
                }
                if (iVar2 != 0x40) {
                    return 0x80004005;
                }
                puVar4 = arg2 + (arg3 & 0xffffffff) * 8;
                if (iVar9 == 0) {
                    return 0;
                }
                uVar5 = arg4 & 0xffffffff;
                do {
                    *puVar4 = 0;
                    puVar4 = puVar4 + uVar10;
                    uVar5 = uVar5 - 1;
                } while (uVar5 != 0);
                return 0;
            }
            if (uVar1 < 0xfe00) {
                return 0x80004005;
            }
            if (0xfe02 < uVar1) {
                return 0x80004005;
            }
        }
        if (iVar2 == 8) {
            puVar3 = (arg3 & 0xffffffff) + arg2;
            if (uVar1 == 0xfe01) {
                if (iVar9 != 0) {
                    uVar5 = arg4 & 0xffffffff;
                    do {
                        *puVar3 = 0;
                        puVar3 = puVar3 + uVar10;
                        uVar5 = uVar5 - 1;
                    } while (uVar5 != 0);
                    return 0;
                }
            }
            else if (iVar9 != 0) {
                uVar5 = arg4 & 0xffffffff;
                do {
                    *puVar3 = 0x80;
                    puVar3 = puVar3 + uVar10;
                    uVar5 = uVar5 - 1;
                } while (uVar5 != 0);
                return 0;
            }
        }
        else if (iVar2 == 0x10) {
            puVar7 = arg2 + (arg3 & 0xffffffff) * 2;
            if (iVar9 != 0) {
                uVar5 = arg4 & 0xffffffff;
                do {
                    *puVar7 = 0;
                    puVar7 = puVar7 + uVar10;
                    uVar5 = uVar5 - 1;
                } while (uVar5 != 0);
            }
        }
        else if (iVar2 == 0x18) {
            puVar7 = arg2 + (arg3 & 0xffffffff) * 3;
            if (iVar9 != 0) {
                uVar5 = arg4 & 0xffffffff;
                do {
                    *puVar7 = 0;
                    *(puVar7 + 1) = 0;
                    puVar7 = puVar7 + uVar10 * 3;
                    uVar5 = uVar5 - 1;
                } while (uVar5 != 0);
                return 0;
            }
        }
        else {
            if (iVar2 != 0x20) {
                return 0x80004005;
            }
            puVar6 = arg2 + (arg3 & 0xffffffff) * 4;
            if (iVar9 != 0) {
                uVar5 = arg4 & 0xffffffff;
                do {
                    *puVar6 = 0;
                    puVar6 = puVar6 + uVar10;
                    uVar5 = uVar5 - 1;
                } while (uVar5 != 0);
                return 0;
            }
        }
        return 0;
    }
    uVar8 = *(arg1 + 0xc) * iVar9;
    if (uVar8 == 0) {
        return 0;
    }
    uVar1 = *arg1;
    if (uVar1 < 0xfe02) {
        if (0xfdff < uVar1) goto code_r0x000180243cc9;
        if (uVar1 != 1) {
            if (uVar1 != 3) {
                return 0x80004005;
            }
            goto code_r0x000180243cc9;
        }
    }
    else if (uVar1 != 0xfe02) {
        if (uVar1 != 0xfffe) {
            return 0x80004005;
        }
        if ((*(arg1 + 0x18) == global.0x1802cc360) && (*(arg1 + 0x20) == global.0x1802cc368)) {
            if (*(arg1 + 0xe) == 8) {
                sub.VCRUNTIME140.dll_memset(arg2,0x80,uVar8);
                return 0;
            }
        }
        else {
            if (global.0x1802cac68 != *(arg1 + 0x18)) {
                return 0;
            }
            if (global.0x1802cac70 != *(arg1 + 0x20)) {
                return 0;
            }
        }
        goto code_r0x000180243cc9;
    }
    if (*(arg1 + 0xe) == 8) {
        sub.VCRUNTIME140.dll_memset(arg2,0x80,uVar8);
        return 0;
    }
code_r0x000180243cc9:
    sub.VCRUNTIME140.dll_memset(arg2,0,uVar8);
    return 0;
}

