
ulong sym.sfzplane_x64.dll__SfAudio_MuteChannel__YAJPEAXW4SFSAMPLETYPE__HJJ_Z
                (int64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    uint16_t uVar1;
    uint8_t uVar2;
    uchar *puVar3;
    ushort *puVar4;
    uint16_t *puVar5;
    uint *puVar6;
    ulong *puVar7;
    uint64_t uVar8;
    int iVar9;
    int iVar10;
    uint32_t in_stack_00000028;
    
    uVar2 = global.0x180331982;
    uVar1 = global.0x180331980;
    //long int __cdecl SfAudio_MuteChannel(void * __ptr64, enum SFSAMPLETYPE, int, long int, long int)
    iVar10 = arg4;
    iVar9 = arg3;
    //switch table (51 cases) at 0x18024a7e8
    switch(arg2) {
    case 0x10:
        uVar8 = in_stack_00000028;
        puVar3 = iVar10 + arg1;
        if (0 < in_stack_00000028) {
            do {
                *puVar3 = 0x80;
                puVar3 = puVar3 + iVar9;
                uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
            return 0;
        }
        break;
    case 0x11:
    case 0x40:
        puVar4 = arg1 + iVar10 * 2;
        if (0 < in_stack_00000028) {
            uVar8 = in_stack_00000028;
            do {
                *puVar4 = 0;
                puVar4 = puVar4 + iVar9;
                uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
            return 0;
        }
        break;
    case 0x12:
    case 0x41:
        puVar5 = iVar10 + arg1 + iVar10 * 2;
        if (0 < in_stack_00000028) {
            uVar8 = in_stack_00000028;
            do {
                *puVar5 = uVar1;
                *(puVar5 + 1) = uVar2;
                puVar5 = puVar5 + iVar9 * 3;
                uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
            return 0;
        }
        break;
    case 0x13:
    case 0x30:
    case 0x42:
        puVar6 = arg1 + iVar10 * 4;
        if (0 < in_stack_00000028) {
            uVar8 = in_stack_00000028;
            do {
                *puVar6 = 0;
                puVar6 = puVar6 + iVar9;
                uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
            return 0;
        }
        break;
    default:
        return 0x80004005;
    case 0x20:
        puVar6 = arg1 + iVar10 * 4;
        if (0 < in_stack_00000028) {
            uVar8 = in_stack_00000028;
            do {
                *puVar6 = 0;
                puVar6 = puVar6 + iVar9;
                uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
            return 0;
        }
        break;
    case 0x21:
        puVar7 = arg1 + iVar10 * 8;
        if (0 < in_stack_00000028) {
            uVar8 = in_stack_00000028;
            do {
                *puVar7 = 0;
                puVar7 = puVar7 + iVar9;
                uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
        }
        break;
    case 0x31:
        uVar8 = in_stack_00000028;
        puVar3 = iVar10 + arg1;
        if (0 < in_stack_00000028) {
            do {
                *puVar3 = 0;
                puVar3 = puVar3 + iVar9;
                uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
            return 0;
        }
    }
    return 0;
}

