
ulong sym.sfzplane_x64.dll_displist_Save(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int iVar2;
    uint64_t uVar3;
    ulong uVar4;
    uint32_t uVar5;
    int iVar6;
    uint32_t auStackX_10 [2];
    uchar auStackX_18 [8];
    
    if (arg3 != 0) {
        *arg3 = 0;
    }
    if (*arg2 != 0) {
        iVar1 = *(arg2 + 8);
        auStackX_10[0] = 0;
        iVar6 = 0;
        uVar3 = 0;
        do {
            if ((*(iVar1 + 8 + uVar3 * 0x10) != 0) && (uVar5 = *(iVar1 + 4 + uVar3 * 0x10), uVar5 != 0)) {
                uVar4 = sym.sfzplane_x64.dll_riff_WriteChunkHeader(arg1,0x50534944,uVar5 + 4);
                if (uVar4 < 0) {
                    return uVar4;
                }
                iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStackX_10[0] * 0x10 + iVar1,4,auStackX_18,0);
                if ((iVar2 == 0) ||
                   (iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)
                                      (arg1,*(iVar1 + 8 + auStackX_10[0] * 0x10),uVar5,auStackX_18,0), iVar2 == 0))
                {
                    return 0x8004e009;
                }
                if ((uVar5 & 1) != 0) {
                    iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStackX_10,1,auStackX_18,0);
                    if (iVar2 == 0) {
                        return 0x8004e009;
                    }
                    uVar5 = uVar5 + 1;
                }
                iVar6 = iVar6 + 0xc + uVar5;
            }
            auStackX_10[0] = auStackX_10[0] + 1;
            uVar3 = auStackX_10[0];
        } while (auStackX_10[0] < *arg2);
        if (arg3 != 0) {
            *arg3 = iVar6;
        }
    }
    return 0;
}

