
ulong sym.sfzplane_x64.dll_SfAudio_CopyChannelToMultiMono2(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uchar uVar1;
    ushort uVar2;
    uint uVar3;
    ulong uVar4;
    ushort *puVar5;
    int iVar6;
    int64_t iVar7;
    ushort *puVar8;
    int64_t iVar9;
    int iVar10;
    int64_t iVar11;
    uchar *puVar12;
    uint *puVar13;
    ulong *puVar14;
    ulong uVar15;
    int in_stack_00000028;
    int in_stack_00000030;
    int in_stack_00000038;
    
    uVar15 = 0;
    if (in_stack_00000038 - 0x10U < 0x33) {
        iVar6 = arg2;
        iVar11 = iVar6;
        iVar10 = arg4;
    //switch table (51 cases) at 0x1802463dc
        switch(in_stack_00000038) {
        case 0x10:
        case 0x31:
            if (iVar10 < iVar6) {
                arg1 = iVar6 * in_stack_00000030 + arg1;
                puVar12 = iVar10 * in_stack_00000030 + in_stack_00000028 + arg3;
                if (0 < in_stack_00000030) {
                    do {
                        puVar12 = puVar12 + -iVar10;
                        arg1 = arg1 - iVar11;
                        uVar1 = *puVar12;
                        iVar9 = iVar11;
                        while (iVar9 = iVar9 + -1, -1 < iVar9) {
                            *(iVar9 + arg1) = uVar1;
                        }
                        in_stack_00000030 = in_stack_00000030 + -1;
                    } while (0 < in_stack_00000030);
                }
            }
            else {
                puVar12 = in_stack_00000028 + arg3;
                if (0 < in_stack_00000030) {
                    do {
                        uVar1 = *puVar12;
                        iVar9 = iVar11;
                        while (iVar9 = iVar9 + -1, -1 < iVar9) {
                            *(iVar9 + arg1) = uVar1;
                        }
                        arg1 = arg1 + iVar11;
                        puVar12 = puVar12 + iVar10;
                        in_stack_00000030 = in_stack_00000030 + -1;
                    } while (0 < in_stack_00000030);
                }
            }
            break;
        case 0x11:
        case 0x40:
            if (iVar10 < iVar6) {
                arg1 = arg1 + iVar6 * in_stack_00000030 * 2;
                puVar8 = arg3 + (iVar10 * in_stack_00000030 + in_stack_00000028) * 2;
                if (0 < in_stack_00000030) {
                    do {
                        puVar8 = puVar8 + -iVar10;
                        arg1 = arg1 + iVar11 * -2;
                        uVar2 = *puVar8;
                        iVar9 = iVar11;
                        while (iVar9 = iVar9 + -1, -1 < iVar9) {
                            *(arg1 + iVar9 * 2) = uVar2;
                        }
                        in_stack_00000030 = in_stack_00000030 + -1;
                    } while (0 < in_stack_00000030);
                }
            }
            else {
                puVar8 = arg3 + in_stack_00000028 * 2;
                if (0 < in_stack_00000030) {
                    do {
                        uVar2 = *puVar8;
                        iVar9 = iVar11;
                        while (iVar9 = iVar9 + -1, -1 < iVar9) {
                            *(arg1 + iVar9 * 2) = uVar2;
                        }
                        arg1 = arg1 + iVar11 * 2;
                        puVar8 = puVar8 + iVar10;
                        in_stack_00000030 = in_stack_00000030 + -1;
                    } while (0 < in_stack_00000030);
                }
            }
            break;
        case 0x12:
        case 0x41:
            iVar9 = in_stack_00000028;
            if (iVar10 < iVar6) {
                arg1 = arg1 + iVar6 * in_stack_00000030 * 3;
                puVar8 = arg3 + (iVar10 * in_stack_00000030 + iVar9) * 3;
                if (0 < in_stack_00000030) {
                    iVar9 = iVar11 + -1;
                    do {
                        puVar8 = puVar8 + iVar10 * -3;
                        arg1 = arg1 + iVar11 * -3;
                        uVar2 = *puVar8;
                        uVar1 = *(puVar8 + 1);
                        if (-1 < iVar9) {
                            puVar5 = arg1 + iVar9 * 3;
                            iVar7 = iVar9;
                            do {
                                iVar7 = iVar7 + -1;
                                *puVar5 = uVar2;
                                *(puVar5 + 1) = uVar1;
                                puVar5 = puVar5 + -3;
                            } while (-1 < iVar7);
                        }
                        in_stack_00000030 = in_stack_00000030 + -1;
                    } while (0 < in_stack_00000030);
                }
            }
            else {
                puVar8 = arg3 + iVar9 * 2 + iVar9;
                if (0 < in_stack_00000030) {
                    iVar9 = iVar11 + -1;
                    do {
                        uVar2 = *puVar8;
                        uVar1 = *(puVar8 + 1);
                        if (-1 < iVar9) {
                            puVar5 = arg1 + iVar9 * 3;
                            iVar7 = iVar9;
                            do {
                                iVar7 = iVar7 + -1;
                                *puVar5 = uVar2;
                                *(puVar5 + 1) = uVar1;
                                puVar5 = puVar5 + -3;
                            } while (-1 < iVar7);
                        }
                        arg1 = arg1 + iVar11 * 3;
                        puVar8 = puVar8 + iVar10 * 3;
                        in_stack_00000030 = in_stack_00000030 + -1;
                    } while (0 < in_stack_00000030);
                }
            }
            break;
        case 0x13:
        case 0x20:
        case 0x30:
        case 0x42:
            if (iVar10 < iVar6) {
                arg1 = arg1 + iVar6 * in_stack_00000030 * 4;
                puVar13 = arg3 + (iVar10 * in_stack_00000030 + in_stack_00000028) * 4;
                if (0 < in_stack_00000030) {
                    do {
                        puVar13 = puVar13 + -iVar10;
                        arg1 = arg1 + iVar11 * -4;
                        uVar3 = *puVar13;
                        iVar9 = iVar11;
                        while (iVar9 = iVar9 + -1, -1 < iVar9) {
                            *(arg1 + iVar9 * 4) = uVar3;
                        }
                        in_stack_00000030 = in_stack_00000030 + -1;
                    } while (0 < in_stack_00000030);
                }
            }
            else {
                puVar13 = arg3 + in_stack_00000028 * 4;
                if (0 < in_stack_00000030) {
                    do {
                        uVar3 = *puVar13;
                        iVar9 = iVar11;
                        while (iVar9 = iVar9 + -1, -1 < iVar9) {
                            *(arg1 + iVar9 * 4) = uVar3;
                        }
                        arg1 = arg1 + iVar11 * 4;
                        puVar13 = puVar13 + iVar10;
                        in_stack_00000030 = in_stack_00000030 + -1;
                    } while (0 < in_stack_00000030);
                }
            }
            break;
        default:
            goto code_r0x0001802463ba;
        case 0x21:
            if (iVar10 < iVar6) {
                arg1 = arg1 + iVar6 * in_stack_00000030 * 8;
                puVar14 = arg3 + (iVar10 * in_stack_00000030 + in_stack_00000028) * 8;
                if (0 < in_stack_00000030) {
                    do {
                        puVar14 = puVar14 + -iVar10;
                        arg1 = arg1 + iVar11 * -8;
                        uVar4 = *puVar14;
                        iVar9 = iVar11;
                        while (iVar9 = iVar9 + -1, -1 < iVar9) {
                            *(arg1 + iVar9 * 8) = uVar4;
                        }
                        in_stack_00000030 = in_stack_00000030 + -1;
                    } while (0 < in_stack_00000030);
                }
            }
            else {
                puVar14 = arg3 + in_stack_00000028 * 8;
                if (0 < in_stack_00000030) {
                    do {
                        uVar4 = *puVar14;
                        iVar9 = iVar11;
                        while (iVar9 = iVar9 + -1, -1 < iVar9) {
                            *(arg1 + iVar9 * 8) = uVar4;
                        }
                        arg1 = arg1 + iVar11 * 8;
                        puVar14 = puVar14 + iVar10;
                        in_stack_00000030 = in_stack_00000030 + -1;
                    } while (0 < in_stack_00000030);
                }
            }
        }
    }
    else {
code_r0x0001802463ba:
        uVar15 = 0x80070057;
    }
    return uVar15;
}

