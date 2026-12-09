
ulong sym.sfzplane_x64.dll_SfAudio_CopySwapStereoChannels(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong uVar1;
    uint uVar2;
    uint32_t uVar3;
    int64_t iVar4;
    int iVar5;
    uint *puVar6;
    ulong *puVar7;
    int iVar8;
    uint *puVar9;
    uint *puVar10;
    ulong *puVar11;
    ulong *puVar12;
    uint64_t uVar13;
    int iVar14;
    
    iVar14 = arg4;
    uVar13 = arg4 & 0xffffffff;
    iVar8 = *(arg3 + 0xc) - *(arg3 + 0xc) % *(arg3 + 2);
    if (*(arg3 + 2) != 1) {
        uVar2 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg3);
    //switch table (18 cases) at 0x18024a60c
        switch(uVar2) {
        case 0x10:
            if (0 < iVar14) {
                arg2 = arg2 - arg1;
                do {
                    *arg1 = *(arg1 + arg2 + 1);
                    *(arg1 + 1) = *(arg1 + arg2);
                    arg1 = arg1 + iVar8;
                    uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
                return 0;
            }
            break;
        case 0x11:
            if (0 < iVar14) {
                arg2 = arg2 - arg1;
                do {
                    *arg1 = *(arg2 + 2 + arg1);
                    *(arg1 + 2) = *(arg2 + arg1);
                    arg1 = arg1 + iVar8;
                    uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
                return 0;
            }
            break;
        case 0x12:
            if (0 < iVar14) {
                arg2 = arg2 - arg1;
                do {
                    *arg1 = *(arg2 + 3 + arg1);
                    *(arg1 + 2) = *(arg2 + 5 + arg1);
                    *(arg1 + 3) = *(arg2 + arg1);
                    *(arg1 + 5) = *(arg2 + 2 + arg1);
                    arg1 = arg1 + iVar8;
                    uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
                return 0;
            }
            break;
        case 0x13:
            if (0 < iVar14) {
                arg2 = arg2 - arg1;
                do {
                    *arg1 = *(arg2 + 4 + arg1);
                    *(arg1 + 4) = *(arg2 + arg1);
                    arg1 = arg1 + iVar8;
                    uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
                return 0;
            }
            break;
        default:
            return 0x80004005;
        case 0x20:
            iVar5 = 0;
            if (3 < iVar14) {
                iVar4 = iVar8;
                uVar3 = (iVar14 - 4U >> 2) + 1;
                uVar13 = uVar3;
                iVar5 = uVar3 * 4;
                do {
                    *arg1 = *(arg2 + 4);
                    puVar9 = arg2 + iVar4;
                    *(arg1 + 4) = *arg2;
                    puVar6 = arg1 + iVar4;
                    *puVar6 = puVar9[1];
                    puVar10 = puVar9 + iVar4;
                    puVar6[1] = *puVar9;
                    puVar6 = puVar6 + iVar4;
                    *puVar6 = puVar10[1];
                    puVar9 = puVar10 + iVar4;
                    puVar6[1] = *puVar10;
                    puVar6 = puVar6 + iVar4;
                    *puVar6 = puVar9[1];
                    arg2 = puVar9 + iVar4;
                    puVar6[1] = *puVar9;
                    arg1 = puVar6 + iVar4;
                    uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
            }
            if (iVar5 < iVar14) {
                arg2 = arg2 - arg1;
                uVar13 = iVar14 - iVar5;
                do {
                    *arg1 = *(arg2 + 4 + arg1);
                    *(arg1 + 4) = *(arg2 + arg1);
                    arg1 = arg1 + iVar8;
                    uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
                return 0;
            }
            break;
        case 0x21:
            iVar5 = 0;
            if (3 < iVar14) {
                iVar4 = iVar8;
                uVar3 = (iVar14 - 4U >> 2) + 1;
                uVar13 = uVar3;
                iVar5 = uVar3 * 4;
                do {
                    *arg1 = *(arg2 + 8);
                    puVar11 = arg2 + iVar4;
                    *(arg1 + 8) = *arg2;
                    puVar7 = arg1 + iVar4;
                    *puVar7 = puVar11[1];
                    puVar12 = puVar11 + iVar4;
                    puVar7[1] = *puVar11;
                    puVar7 = puVar7 + iVar4;
                    *puVar7 = puVar12[1];
                    puVar11 = puVar12 + iVar4;
                    puVar7[1] = *puVar12;
                    puVar7 = puVar7 + iVar4;
                    *puVar7 = puVar11[1];
                    arg2 = puVar11 + iVar4;
                    puVar7[1] = *puVar11;
                    arg1 = puVar7 + iVar4;
                    uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
            }
            if (iVar5 < iVar14) {
                uVar13 = iVar14 - iVar5;
                do {
                    *arg1 = *(arg2 + 8);
                    uVar1 = *arg2;
                    arg2 = arg2 + iVar8;
                    *(arg1 + 8) = uVar1;
                    arg1 = arg1 + iVar8;
                    uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
            }
        }
    }
    return 0;
}

