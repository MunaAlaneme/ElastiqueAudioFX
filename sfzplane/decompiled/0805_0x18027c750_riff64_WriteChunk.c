
ulong sym.sfzplane_x64.dll_riff64_WriteChunk(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    uint64_t uVar3;
    int iVar4;
    uchar auStackX_10 [8];
    uint64_t uStackX_20;
    int64_t *in_stack_00000028;
    uchar auStack_38 [16];
    uint uStack_28;
    uint uStack_24;
    uint uStack_20;
    uint uStack_1c;
    
    uStack_28 = *arg2;
    uStack_24 = *(arg2 + 4);
    uStack_20 = *(arg2 + 8);
    uStack_1c = *(arg2 + 0xc);
    uStackX_20 = arg4;
    iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(uStack_28,&uStack_28,0x10,auStackX_10,0);
    if (iVar1 != 0) {
        uStackX_20 = uStackX_20 + 0x18;
        iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&uStackX_20,8,auStackX_10,0);
        if (iVar1 != 0) {
            auStackX_10[0] = 0;
            iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,arg3,arg4 & 0xffffffff,&uStackX_20,0);
            if (iVar1 != 0) {
                uVar3 = uStackX_20 & 0xffffffff;
                if ((uStackX_20 & 7) != 0) {
                    iVar4 = 8 - (uStackX_20 & 7);
                    iVar1 = 0;
                    if (0 < iVar4) {
                        do {
                            iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStackX_10,1,auStack_38,0);
                            if (iVar2 == 0) {
                                return 0x8004e009;
                            }
                            iVar1 = iVar1 + 1;
                            uVar3 = uStackX_20 + 1;
                            uStackX_20 = CONCAT44(uStackX_20._4_4_,uStackX_20 + 1);
                        } while (iVar1 < iVar4);
                    }
                }
                if (in_stack_00000028 != NULL) {
                    *in_stack_00000028 = uVar3 + 0x18;
                }
                return 0;
            }
        }
    }
    return 0x8004e009;
}

