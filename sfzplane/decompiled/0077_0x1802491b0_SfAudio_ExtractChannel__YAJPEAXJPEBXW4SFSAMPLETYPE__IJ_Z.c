
ulong sym.sfzplane_x64.dll__SfAudio_ExtractChannel__YAJPEAXJPEBXW4SFSAMPLETYPE__IJ_Z
                (int64_t arg1,int64_t arg2,int64_t arg3,uint64_t arg4)

{
    ushort *puVar1;
    uchar uVar2;
    ushort uVar3;
    uint uVar4;
    ulong uVar5;
    uint32_t uVar6;
    code *pcVar7;
    uchar *puVar8;
    ushort *puVar9;
    uint *puVar10;
    ulong *puVar11;
    ulong *puVar12;
    ulong *puVar13;
    int iVar14;
    uint64_t uVar15;
    int64_t iVar16;
    int iVar17;
    int in_stack_00000028;
    uint32_t in_stack_00000030;
    
    //long int __cdecl SfAudio_ExtractChannel(void * __ptr64, long int, void const * __ptr64, enum SFSAMPLETYPE,
    //unsigned int, long int)
    uVar15 = in_stack_00000030;
    iVar16 = in_stack_00000028;
    if (in_stack_00000028 == 1) {
        pcVar7 = sym.sfzplane_x64.dll_SfAudio_GetCopyFunction2(arg4 & 0xffffffff,arg4 & 0xffffffff);
        if (pcVar7 == NULL) {
            return 0x80004001;
        }
        (*pcVar7)(arg1,arg3,uVar15,global.0x1802cb740);
        return 0;
    }
    iVar14 = arg2;
    //switch table (51 cases) at 0x18024943c
    switch(arg4) {
    case 0x10:
    case 0x31:
        puVar8 = iVar14 + arg3;
        if (0 < in_stack_00000030) {
            do {
                uVar2 = *puVar8;
                puVar8 = puVar8 + iVar16;
                *arg1 = uVar2;
                arg1 = arg1 + 1;
                uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
            return 0;
        }
        break;
    case 0x11:
    case 0x40:
        puVar9 = arg3 + iVar14 * 2;
        if (0 < in_stack_00000030) {
            do {
                uVar3 = *puVar9;
                puVar9 = puVar9 + iVar16;
                *arg1 = uVar3;
                arg1 = arg1 + 2;
                uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
            return 0;
        }
        break;
    case 0x12:
    case 0x41:
        puVar9 = arg3 + iVar14 * 3;
        if (0 < in_stack_00000030) {
            do {
                *arg1 = *puVar9;
                puVar1 = puVar9 + 1;
                puVar9 = puVar9 + iVar16 * 3;
                *(arg1 + 2) = *puVar1;
                uVar15 = uVar15 - 1;
                arg1 = arg1 + 3;
            } while (uVar15 != 0);
            return 0;
        }
        break;
    case 0x13:
    case 0x30:
    case 0x42:
        puVar10 = arg3 + iVar14 * 4;
        if (0 < in_stack_00000030) {
            do {
                uVar4 = *puVar10;
                puVar10 = puVar10 + iVar16;
                *arg1 = uVar4;
                arg1 = arg1 + 4;
                uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
            return 0;
        }
        break;
    default:
        return 0x80004005;
    case 0x20:
        puVar10 = arg3 + iVar14 * 4;
        if (0 < in_stack_00000030) {
            do {
                uVar4 = *puVar10;
                puVar10 = puVar10 + iVar16;
                *arg1 = uVar4;
                arg1 = arg1 + 4;
                uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
            return 0;
        }
        break;
    case 0x21:
        iVar17 = 0;
        puVar13 = arg3 + iVar14 * 8;
        if (3 < in_stack_00000030) {
            uVar6 = (in_stack_00000030 - 4 >> 2) + 1;
            uVar15 = uVar6;
            iVar17 = uVar6 * 4;
            do {
                puVar11 = puVar13 + iVar16;
                *arg1 = *puVar13;
                puVar12 = puVar11 + iVar16;
                *(arg1 + 8) = *puVar11;
                *(arg1 + 0x10) = *puVar12;
                puVar13 = puVar12 + iVar16 + iVar16;
                *(arg1 + 0x18) = puVar12[iVar16];
                arg1 = arg1 + 0x20;
                uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
        }
        if (iVar17 < in_stack_00000030) {
            uVar15 = in_stack_00000030 - iVar17;
            do {
                uVar5 = *puVar13;
                puVar13 = puVar13 + iVar16;
                *arg1 = uVar5;
                arg1 = arg1 + 8;
                uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
        }
    }
    return 0;
}

