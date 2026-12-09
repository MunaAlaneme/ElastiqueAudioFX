
ulong sym.sfzplane_x64.dll_SfAudio_CopyChannelToAll(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uchar uVar1;
    uint16_t uVar2;
    uint16_t uVar3;
    ushort uVar4;
    int iVar5;
    int iVar6;
    ulong uVar7;
    int64_t iVar8;
    uint64_t uVar9;
    uchar *puVar10;
    ushort *puVar11;
    uint32_t uVar12;
    uchar *puVar13;
    ulong *puVar14;
    ulong *puVar15;
    uint64_t uVar16;
    ushort *puVar17;
    uint64_t uVar18;
    uint32_t uVar19;
    uint32_t in_stack_00000028;
    uint32_t in_stack_00000030;
    
    iVar5 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg3);
    uVar2 = *(arg3 + 2);
    uVar3 = *(arg4 + 2);
    uVar16 = uVar3;
    iVar6 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg4);
    if (iVar6 != iVar5) {
        return 0x80004001;
    }
    if (uVar3 == 1) {
        uVar7 = sym.sfzplane_x64.dll_SfAudio_ExtractChannel(arg1,in_stack_00000028,arg2,arg3);
        return uVar7;
    }
    if (iVar5 - 0x10U < 0x33) {
        uVar12 = uVar3;
        uVar19 = uVar2;
    //switch table (51 cases) at 0x180249cd8
        switch(iVar5) {
        case 0x10:
        case 0x31:
            puVar13 = in_stack_00000028 + arg2;
            if (0 < in_stack_00000030) {
                uVar16 = in_stack_00000030;
                do {
                    puVar10 = arg1;
                    if (uVar3 != 0) {
                        uVar1 = *puVar13;
                        iVar8 = uVar12;
                        puVar10 = arg1 + iVar8;
                        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                            *arg1 = uVar1;
                            arg1 = arg1 + 1;
                        }
                    }
                    puVar13 = puVar13 + uVar19;
                    uVar16 = uVar16 - 1;
                    arg1 = puVar10;
                } while (uVar16 != 0);
                return 0;
            }
            break;
        case 0x11:
        case 0x40:
            puVar17 = arg2 + in_stack_00000028 * 2;
            if (0 < in_stack_00000030) {
                uVar16 = in_stack_00000030;
                do {
                    if (uVar3 != 0) {
                        uVar4 = *puVar17;
                        puVar11 = arg1;
                        for (iVar8 = uVar12; iVar8 != 0; iVar8 = iVar8 + -1) {
                            *puVar11 = uVar4;
                            puVar11 = puVar11 + 1;
                        }
                        arg1 = arg1 + uVar12 * 2;
                    }
                    puVar17 = puVar17 + uVar19;
                    uVar16 = uVar16 - 1;
                } while (uVar16 != 0);
                return 0;
            }
            break;
        case 0x12:
        case 0x41:
            puVar17 = arg2 + in_stack_00000028 * 3;
            if (0 < in_stack_00000030) {
                uVar18 = in_stack_00000030;
                do {
                    puVar11 = arg1;
                    if (uVar3 != 0) {
                        *arg1 = *puVar17;
                        *(arg1 + 2) = *(puVar17 + 1);
                        puVar11 = arg1 + uVar16 * 3;
                        puVar13 = arg1 + 3;
                        for (iVar8 = uVar16 * 3 + -3; iVar8 != 0; iVar8 = iVar8 + -1) {
                            *puVar13 = *arg1;
                            arg1 = arg1 + 1;
                            puVar13 = puVar13 + 1;
                        }
                    }
                    puVar17 = puVar17 + uVar19 * 3;
                    uVar18 = uVar18 - 1;
                    arg1 = puVar11;
                } while (uVar18 != 0);
                return 0;
            }
            break;
        case 0x13:
        case 0x20:
        case 0x30:
        case 0x42:
            fcn.18024ad80(arg1,uVar3,arg2,uVar2);
            return 0;
        default:
            goto code_r0x000180249cb9;
        case 0x21:
            puVar14 = arg2 + in_stack_00000028 * 8;
            if (0 < in_stack_00000030) {
                uVar18 = in_stack_00000030;
                do {
                    uVar7 = *puVar14;
                    if (uVar3 != 0) {
                        puVar15 = arg1;
                        for (uVar9 = uVar16; uVar9 != 0; uVar9 = uVar9 - 1) {
                            *puVar15 = uVar7;
                            puVar15 = puVar15 + 1;
                        }
                        arg1 = arg1 + uVar16 * 8;
                    }
                    puVar14 = puVar14 + uVar2;
                    uVar18 = uVar18 - 1;
                } while (uVar18 != 0);
            }
        }
        uVar7 = 0;
    }
    else {
code_r0x000180249cb9:
        uVar7 = 0x80004005;
    }
    return uVar7;
}

