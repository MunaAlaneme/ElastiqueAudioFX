
ulong sym.sfzplane_x64.dll_SfAudio_InsertChannel(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong *puVar1;
    uchar uVar2;
    ushort uVar3;
    uint uVar4;
    ulong uVar5;
    int iVar6;
    uint32_t uVar7;
    uchar *puVar8;
    ushort *puVar9;
    uint *puVar10;
    ulong *puVar11;
    uint64_t uVar12;
    int64_t iVar13;
    int iVar14;
    ulong *in_stack_00000028;
    uint32_t in_stack_00000030;
    
    uVar12 = in_stack_00000030;
    iVar13 = arg3;
    if (arg3 == 1) {
        iVar6 = sym.sfzplane_x64.dll_SfAudio_BytesFromSampleType(arg2 & 0xffffffff);
        sub.VCRUNTIME140.dll_memcpy(arg1,in_stack_00000028,iVar6 * in_stack_00000030);
        return 0;
    }
    iVar6 = arg4;
    //switch table (51 cases) at 0x180249154
    switch(arg2) {
    case 0x10:
    case 0x31:
        puVar8 = iVar6 + arg1;
        if (0 < in_stack_00000030) {
            do {
                uVar2 = *in_stack_00000028;
                in_stack_00000028 = in_stack_00000028 + 1;
                *puVar8 = uVar2;
                puVar8 = puVar8 + iVar13;
                uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
            return 0;
        }
        break;
    case 0x11:
    case 0x40:
        puVar9 = arg1 + iVar6 * 2;
        if (0 < in_stack_00000030) {
            do {
                uVar3 = *in_stack_00000028;
                in_stack_00000028 = in_stack_00000028 + 2;
                *puVar9 = uVar3;
                puVar9 = puVar9 + iVar13;
                uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
            return 0;
        }
        break;
    case 0x12:
    case 0x41:
        puVar9 = iVar6 + arg1 + iVar6 * 2;
        if (0 < in_stack_00000030) {
            do {
                *puVar9 = *in_stack_00000028;
                *(puVar9 + 1) = *(in_stack_00000028 + 2);
                puVar9 = puVar9 + iVar13 * 3;
                uVar12 = uVar12 - 1;
                in_stack_00000028 = in_stack_00000028 + 3;
            } while (uVar12 != 0);
            return 0;
        }
        break;
    case 0x13:
    case 0x30:
    case 0x42:
        puVar10 = arg1 + iVar6 * 4;
        if (0 < in_stack_00000030) {
            do {
                uVar4 = *in_stack_00000028;
                in_stack_00000028 = in_stack_00000028 + 4;
                *puVar10 = uVar4;
                puVar10 = puVar10 + iVar13;
                uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
            return 0;
        }
        break;
    default:
        return 0x80004005;
    case 0x20:
        puVar10 = arg1 + iVar6 * 4;
        if (0 < in_stack_00000030) {
            do {
                uVar4 = *in_stack_00000028;
                in_stack_00000028 = in_stack_00000028 + 4;
                *puVar10 = uVar4;
                puVar10 = puVar10 + iVar13;
                uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
            return 0;
        }
        break;
    case 0x21:
        iVar14 = 0;
        puVar11 = arg1 + iVar6 * 8;
        if (3 < in_stack_00000030) {
            uVar7 = (in_stack_00000030 - 4 >> 2) + 1;
            uVar12 = uVar7;
            iVar14 = uVar7 * 4;
            do {
                *puVar11 = *in_stack_00000028;
                puVar11 = puVar11 + iVar13;
                *puVar11 = in_stack_00000028[1];
                puVar11 = puVar11 + iVar13;
                *puVar11 = in_stack_00000028[2];
                puVar1 = in_stack_00000028 + 3;
                in_stack_00000028 = in_stack_00000028 + 4;
                puVar11[iVar13] = *puVar1;
                puVar11 = puVar11 + iVar13 + iVar13;
                uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
        }
        if (iVar14 < in_stack_00000030) {
            uVar12 = in_stack_00000030 - iVar14;
            do {
                uVar5 = *in_stack_00000028;
                in_stack_00000028 = in_stack_00000028 + 1;
                *puVar11 = uVar5;
                puVar11 = puVar11 + iVar13;
                uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
        }
    }
    return 0;
}

