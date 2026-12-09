
void sym.sfzplane_x64.dll_riff64_GetNumListEntries(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    int iVar2;
    uint64_t uVar3;
    uchar auStack_98 [32];
    ulong uStack_78;
    int aiStack_68 [2];
    ulong uStack_60;
    uint64_t uStack_58;
    ulong uStack_50;
    uchar auStack_48 [16];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    *arg2 = 0;
    uStack_50 = 0;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_50 + 4,1);
    uStack_50 = CONCAT44(uStack_50._4_4_,uVar1);
    while( true ) {
        if ((arg3 != 0) && (*arg3 < 0x18)) {
            uStack_60 = uStack_50;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,&uStack_60 + 4,0);
            goto code_r0x00018027d2a1;
        }
        uStack_78 = 0;
        iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStack_48,0x10,aiStack_68);
        if (iVar2 == 0) {
            iVar2 = -0x7ffb1ff8;
        }
        else if (aiStack_68[0] == 0x10) {
            uStack_78 = 0;
            iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_58,8,aiStack_68);
            if (iVar2 == 0) {
                iVar2 = -0x7ffb1ff8;
            }
            else if (aiStack_68[0] == 8) {
                iVar2 = 0;
                uStack_58 = uStack_58 - 0x18;
                if (uStack_58 < 0) {
                    uStack_58 = 0;
                }
            }
            else {
                iVar2 = -0x7ffb1ff8;
            }
        }
        else {
            iVar2 = -0x7ffb1ff8;
        }
        if (arg3 != 0) {
            *arg3 = *arg3 + -0x18;
        }
        if (iVar2 != 0) break;
        uVar3 = uStack_58;
        if ((uStack_58 & 7) != 0) {
            uVar3 = (uStack_58 - (uStack_58 & 7)) + 8;
        }
        uStack_60 = uVar3;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar3 & 0xffffffff,&uStack_60 + 4);
        if (arg3 != 0) {
            *arg3 = *arg3 - uVar3;
        }
        *arg2 = *arg2 + 1;
        uStack_58 = uVar3;
    }
    uStack_60 = uStack_50;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,&uStack_60 + 4,0);
code_r0x00018027d2a1:
    fcn.1802a2a80(uStack_38 ^ auStack_98);
    return;
}

