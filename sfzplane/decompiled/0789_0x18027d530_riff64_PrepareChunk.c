
ulong sym.sfzplane_x64.dll_riff64_PrepareChunk(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    int iVar2;
    ulong uStackX_10;
    int64_t aiStackX_18 [2];
    uint uStack_28;
    uint uStack_24;
    uint uStack_20;
    uint uStack_1c;
    
    uStackX_10 = 0;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_10 + 4,1);
    uStack_28 = *arg2;
    uStack_24 = *(arg2 + 4);
    uStack_20 = *(arg2 + 8);
    uStack_1c = *(arg2 + 0xc);
    uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar1);
    *arg3 = uStackX_10;
    aiStackX_18[0] = 0;
    iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&uStack_28,0x10,&uStackX_10,0);
    if (iVar2 != 0) {
        aiStackX_18[0] = aiStackX_18[0] + 0x18;
        iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,aiStackX_18,8,&uStackX_10,0);
        if (iVar2 != 0) {
            return 0;
        }
    }
    return 0x8004e009;
}

