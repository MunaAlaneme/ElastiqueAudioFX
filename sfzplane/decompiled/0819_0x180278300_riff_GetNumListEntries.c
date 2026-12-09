
int sym.sfzplane_x64.dll_riff_GetNumListEntries(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    int iVar2;
    uint64_t uVar3;
    ulong uStackX_10;
    uint32_t auStackX_18 [2];
    uchar auStackX_20 [8];
    ulong uStack_48;
    
    *arg2 = 0;
    uStackX_10 = 0;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_10 + 4,1);
    uVar3 = uVar1;
    while( true ) {
        if ((arg3 != 0) && (*arg3 < 8)) {
            uStackX_10 = uVar3;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar3,&uStackX_10 + 4,0);
            return 0;
        }
        iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStackX_20,4,&uStackX_10,0);
        if (iVar2 == 0) {
            iVar2 = -0x7ffb1ff8;
        }
        else if (uStackX_10 == 4) {
            iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStackX_18,4,&uStackX_10,0);
            if (iVar2 == 0) {
                iVar2 = -0x7ffb1ff8;
            }
            else {
                iVar2 = 0;
                if (uStackX_10 != 4) {
                    iVar2 = -0x7ffb1ff8;
                }
            }
        }
        else {
            iVar2 = -0x7ffb1ff8;
        }
        if (arg3 != 0) {
            *arg3 = *arg3 + -8;
        }
        if (iVar2 != 0) break;
        uVar1 = auStackX_18[0] + 1;
        if ((auStackX_18[0] & 1) == 0) {
            uVar1 = auStackX_18[0];
        }
        uStack_48 = uVar1;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,&uStack_48 + 4);
        if (arg3 != 0) {
            *arg3 = *arg3 - uVar1;
        }
        *arg2 = *arg2 + 1;
        auStackX_18[0] = uVar1;
    }
    uStackX_10 = uVar3;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar3,&uStackX_10 + 4,0);
    return iVar2;
}

