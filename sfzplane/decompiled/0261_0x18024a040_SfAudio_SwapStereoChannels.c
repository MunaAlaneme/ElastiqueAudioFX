
ulong sym.sfzplane_x64.dll_SfAudio_SwapStereoChannels(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    uchar uVar2;
    ushort uVar3;
    uint uVar4;
    uint32_t uVar5;
    int iVar6;
    int64_t iVar7;
    uint *puVar8;
    ulong *puVar9;
    int iVar10;
    int iVar11;
    uint64_t uVar12;
    
    uVar12 = arg3 & 0xffffffff;
    iVar10 = *(arg2 + 0xc) - *(arg2 + 0xc) % *(arg2 + 2);
    if (*(arg2 + 2) != 1) {
        uVar4 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg2);
        iVar11 = arg3;
    //switch table (18 cases) at 0x18024a310
        switch(uVar4) {
        case 0x10:
            if (0 < iVar11) {
                do {
                    uVar2 = *arg1;
                    *arg1 = *(arg1 + 1);
                    *(arg1 + 1) = uVar2;
                    arg1 = arg1 + iVar10;
                    uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
                return 0;
            }
            break;
        case 0x11:
            if (0 < iVar11) {
                do {
                    uVar3 = *arg1;
                    *arg1 = *(arg1 + 2);
                    *(arg1 + 2) = uVar3;
                    arg1 = arg1 + iVar10;
                    uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
                return 0;
            }
            break;
        case 0x12:
            if (0 < iVar11) {
                do {
                    uVar3 = *arg1;
                    uVar2 = *(arg1 + 2);
                    *arg1 = *(arg1 + 3);
                    *(arg1 + 3) = uVar3;
                    *(arg1 + 2) = *(arg1 + 5);
                    *(arg1 + 5) = uVar2;
                    arg1 = arg1 + iVar10;
                    uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
                return 0;
            }
            break;
        case 0x13:
            if (0 < iVar11) {
                do {
                    uVar4 = *arg1;
                    *arg1 = *(arg1 + 4);
                    *(arg1 + 4) = uVar4;
                    arg1 = arg1 + iVar10;
                    uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
                return 0;
            }
            break;
        default:
            return 0x80004005;
        case 0x20:
            iVar6 = 0;
            if (3 < iVar11) {
                iVar7 = iVar10;
                uVar5 = (iVar11 - 4U >> 2) + 1;
                uVar12 = uVar5;
                iVar6 = uVar5 * 4;
                do {
                    uVar4 = *arg1;
                    *arg1 = *(arg1 + 4);
                    *(arg1 + 4) = uVar4;
                    puVar8 = arg1 + iVar7;
                    uVar4 = *puVar8;
                    *puVar8 = puVar8[1];
                    puVar8[1] = uVar4;
                    puVar8 = puVar8 + iVar7;
                    uVar4 = *puVar8;
                    *puVar8 = puVar8[1];
                    puVar8[1] = uVar4;
                    puVar8 = puVar8 + iVar7;
                    uVar4 = *puVar8;
                    *puVar8 = puVar8[1];
                    puVar8[1] = uVar4;
                    arg1 = puVar8 + iVar7;
                    uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
            }
            if (iVar6 < iVar11) {
                uVar12 = iVar11 - iVar6;
                do {
                    uVar4 = *(arg1 + 4);
                    *(arg1 + 4) = *arg1;
                    *arg1 = uVar4;
                    arg1 = arg1 + iVar10;
                    uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
                return 0;
            }
            break;
        case 0x21:
            iVar6 = 0;
            if (3 < iVar11) {
                iVar7 = iVar10;
                uVar5 = (iVar11 - 4U >> 2) + 1;
                uVar12 = uVar5;
                iVar6 = uVar5 * 4;
                do {
                    uVar1 = *arg1;
                    *arg1 = *(arg1 + 8);
                    *(arg1 + 8) = uVar1;
                    puVar9 = arg1 + iVar7;
                    uVar1 = *puVar9;
                    *puVar9 = puVar9[1];
                    puVar9[1] = uVar1;
                    puVar9 = puVar9 + iVar7;
                    uVar1 = *puVar9;
                    *puVar9 = puVar9[1];
                    puVar9[1] = uVar1;
                    puVar9 = puVar9 + iVar7;
                    uVar1 = *puVar9;
                    *puVar9 = puVar9[1];
                    puVar9[1] = uVar1;
                    arg1 = puVar9 + iVar7;
                    uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
            }
            if (iVar6 < iVar11) {
                uVar12 = iVar11 - iVar6;
                do {
                    uVar1 = *(arg1 + 8);
                    *(arg1 + 8) = *arg1;
                    *arg1 = uVar1;
                    arg1 = arg1 + iVar10;
                    uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
            }
        }
    }
    return 0;
}

