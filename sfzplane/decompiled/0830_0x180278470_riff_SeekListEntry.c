
int sym.sfzplane_x64.dll_riff_SeekListEntry(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uint32_t uVar2;
    int iVar3;
    int aiStackX_10 [2];
    uint32_t auStackX_20 [2];
    uchar auStack_38 [8];
    ulong uStack_30;
    
    iVar3 = 0;
    if (arg2 != 0) {
        do {
            if ((arg3 != 0) && (*arg3 < 8)) {
                return -0x7ffb1ff6;
            }
            iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStack_38,4,aiStackX_10,0);
            if (iVar1 == 0) {
                iVar1 = -0x7ffb1ff8;
            }
            else if (aiStackX_10[0] == 4) {
                iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStackX_20,4,aiStackX_10,0);
                if (iVar1 == 0) {
                    iVar1 = -0x7ffb1ff8;
                }
                else {
                    iVar1 = 0;
                    if (aiStackX_10[0] != 4) {
                        iVar1 = -0x7ffb1ff8;
                    }
                }
            }
            else {
                iVar1 = -0x7ffb1ff8;
            }
            if (arg3 != 0) {
                *arg3 = *arg3 + -8;
            }
            if (iVar1 != 0) {
                return iVar1;
            }
            uVar2 = auStackX_20[0] + 1;
            if ((auStackX_20[0] & 1) == 0) {
                uVar2 = auStackX_20[0];
            }
            uStack_30 = uVar2;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&uStack_30 + 4,1);
            if (arg3 != 0) {
                *arg3 = *arg3 - uVar2;
            }
            iVar3 = iVar3 + 1;
            auStackX_20[0] = uVar2;
        } while (arg2 != iVar3);
    }
    return 0;
}

