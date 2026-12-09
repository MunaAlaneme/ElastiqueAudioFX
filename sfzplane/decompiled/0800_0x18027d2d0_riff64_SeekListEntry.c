
void sym.sfzplane_x64.dll_riff64_SeekListEntry(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uint64_t uVar2;
    int iVar3;
    uchar auStack_88 [32];
    ulong uStack_68;
    int aiStack_58 [2];
    uint64_t uStack_50;
    ulong uStack_48;
    uchar auStack_40 [16];
    uint64_t uStack_30;
    
    uStack_30 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    iVar3 = 0;
    if (arg2 != 0) {
        do {
            if ((arg3 != 0) && (*arg3 < 0x18)) break;
            uStack_68 = 0;
            iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStack_40,0x10,aiStack_58);
            if (iVar1 == 0) {
                iVar1 = -0x7ffb1ff8;
            }
            else if (aiStack_58[0] == 0x10) {
                uStack_68 = 0;
                iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_50,8,aiStack_58);
                if (iVar1 == 0) {
                    iVar1 = -0x7ffb1ff8;
                }
                else if (aiStack_58[0] == 8) {
                    uStack_50 = uStack_50 - 0x18;
                    if (uStack_50 < 0) {
                        uStack_50 = 0;
                    }
                    iVar1 = 0;
                }
                else {
                    iVar1 = -0x7ffb1ff8;
                }
            }
            else {
                iVar1 = -0x7ffb1ff8;
            }
            if (arg3 != 0) {
                *arg3 = *arg3 + -0x18;
            }
            if (iVar1 != 0) break;
            uVar2 = uStack_50;
            if ((uStack_50 & 7) != 0) {
                uVar2 = (uStack_50 - (uStack_50 & 7)) + 8;
            }
            uStack_48 = uVar2;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2 & 0xffffffff,&uStack_48 + 4,1);
            if (arg3 != 0) {
                *arg3 = *arg3 - uVar2;
            }
            iVar3 = iVar3 + 1;
            uStack_50 = uVar2;
        } while (arg2 != iVar3);
    }
    fcn.1802a2a80(uStack_30 ^ auStack_88);
    return;
}

