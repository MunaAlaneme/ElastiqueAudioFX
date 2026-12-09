
int sym.sfzplane_x64.dll_riff64_WriteChunkToFile(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    int iVar2;
    int iVar3;
    uchar auStackX_10 [8];
    int64_t iStack_38;
    ulong uStack_30;
    uint uStack_28;
    uint uStack_24;
    uint uStack_20;
    uint uStack_1c;
    
    uStack_30 = 0;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_30 + 4,1);
    uStack_28 = *arg2;
    uStack_24 = *(arg2 + 4);
    uStack_20 = *(arg2 + 8);
    uStack_1c = *(arg2 + 0xc);
    uStack_30 = CONCAT44(uStack_30._4_4_,uVar1);
    iStack_38 = 0;
    iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&uStack_28,0x10,auStackX_10,0);
    if (iVar2 == 0) {
        iVar2 = -0x7ffb1ff7;
    }
    else {
        iStack_38 = iStack_38 + 0x18;
        iVar3 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&iStack_38,8,auStackX_10,0);
        iVar2 = 0;
        if (iVar3 == 0) {
            iVar2 = -0x7ffb1ff7;
        }
    }
    if (-1 < iVar2) {
        iVar2 = 0;
    }
    if (-1 < iVar2) {
        iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,arg3,arg4 & 0xffffffff,auStackX_10,0);
        if (iVar2 == 0) {
            iVar2 = -0x7ffb1ff7;
        }
        else {
            iVar3 = sym.sfzplane_x64.dll_riff64_CompleteChunk(arg1,uStack_30);
            iVar2 = 0;
            if (iVar3 < 0) {
                iVar2 = iVar3;
            }
        }
    }
    return iVar2;
}

