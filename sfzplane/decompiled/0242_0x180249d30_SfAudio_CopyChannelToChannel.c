
ulong sym.sfzplane_x64.dll_SfAudio_CopyChannelToChannel(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    uint32_t uVar2;
    int64_t iVar3;
    int64_t iVar4;
    int iVar5;
    uint64_t uVar6;
    int iVar7;
    int64_t iVar8;
    uint32_t in_stack_00000028;
    
    uVar6 = in_stack_00000028;
    iVar8 = arg3;
    iVar4 = arg4;
    iVar5 = *(arg2 + 0xc) - *(arg2 + 0xc) % *(arg2 + 2);
    if (*(arg2 + 2) != 1) {
        uVar1 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg2);
    //switch table (18 cases) at 0x180249f84
        switch(uVar1) {
        case 0x10:
            if (0 < in_stack_00000028) {
                do {
                    *(iVar4 + arg1) = *(iVar8 + arg1);
                    arg1 = arg1 + iVar5;
                    uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
                return 0;
            }
            break;
        case 0x11:
            if (0 < in_stack_00000028) {
                do {
                    *(arg1 + iVar4 * 2) = *(arg1 + iVar8 * 2);
                    arg1 = arg1 + iVar5;
                    uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
                return 0;
            }
            break;
        case 0x12:
            if (0 < in_stack_00000028) {
                do {
                    *(iVar4 * 3 + arg1) = *(iVar8 * 3 + arg1);
                    *(iVar4 * 3 + 2 + arg1) = *(iVar8 * 3 + 2 + arg1);
                    arg1 = arg1 + iVar5;
                    uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
                return 0;
            }
            break;
        case 0x13:
            if (0 < in_stack_00000028) {
                do {
                    *(arg1 + iVar4 * 4) = *(arg1 + iVar8 * 4);
                    arg1 = arg1 + iVar5;
                    uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
                return 0;
            }
            break;
        default:
            return 0x80004005;
        case 0x20:
            iVar7 = 0;
            if (3 < in_stack_00000028) {
                iVar3 = iVar5;
                uVar2 = (in_stack_00000028 - 4 >> 2) + 1;
                uVar6 = uVar2;
                iVar7 = uVar2 * 4;
                do {
                    *(arg1 + iVar4 * 4) = *(arg1 + iVar8 * 4);
                    arg1 = arg1 + iVar3;
                    *(arg1 + iVar4 * 4) = *(arg1 + iVar8 * 4);
                    arg1 = arg1 + iVar3;
                    *(arg1 + iVar4 * 4) = *(arg1 + iVar8 * 4);
                    arg1 = arg1 + iVar3;
                    *(arg1 + iVar4 * 4) = *(arg1 + iVar8 * 4);
                    arg1 = arg1 + iVar3;
                    uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
            }
            if (iVar7 < in_stack_00000028) {
                uVar6 = in_stack_00000028 - iVar7;
                do {
                    *(arg1 + iVar4 * 4) = *(arg1 + iVar8 * 4);
                    arg1 = arg1 + iVar5;
                    uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
                return 0;
            }
            break;
        case 0x21:
            iVar7 = 0;
            if (3 < in_stack_00000028) {
                iVar3 = iVar5;
                uVar2 = (in_stack_00000028 - 4 >> 2) + 1;
                uVar6 = uVar2;
                iVar7 = uVar2 * 4;
                do {
                    *(arg1 + iVar4 * 8) = *(arg1 + iVar8 * 8);
                    arg1 = arg1 + iVar3;
                    *(arg1 + iVar4 * 8) = *(arg1 + iVar8 * 8);
                    arg1 = arg1 + iVar3;
                    *(arg1 + iVar4 * 8) = *(arg1 + iVar8 * 8);
                    arg1 = arg1 + iVar3;
                    *(arg1 + iVar4 * 8) = *(arg1 + iVar8 * 8);
                    arg1 = arg1 + iVar3;
                    uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
            }
            if (iVar7 < in_stack_00000028) {
                uVar6 = in_stack_00000028 - iVar7;
                do {
                    *(arg1 + iVar4 * 8) = *(arg1 + iVar8 * 8);
                    arg1 = arg1 + iVar5;
                    uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
            }
        }
    }
    return 0;
}

