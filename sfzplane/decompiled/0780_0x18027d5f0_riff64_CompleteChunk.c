
ulong sym.sfzplane_x64.dll_riff64_CompleteChunk(int64_t arg1,int arg2)

{
    uint uVar1;
    int iVar2;
    uint in_register_00000014;
    int64_t arg2_00;
    uchar auStackX_10 [8];
    ulong uStackX_18;
    ulong uStackX_20;
    int64_t aiStack_28 [2];
    
    arg2_00 = CONCAT44(in_register_00000014,arg2);
    sym.sfzplane_x64.dll_riff64_Pad(arg1,arg2_00);
    uStackX_18 = 0;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_18 + 4,1);
    uStackX_18 = CONCAT44(uStackX_18._4_4_,uVar1);
    aiStack_28[0] = uStackX_18 - arg2_00;
    uStackX_18 = 0;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_18 + 4,1);
    uStackX_20 = arg2_00 + 0x10;
    uStackX_18 = CONCAT44(uStackX_18._4_4_,uVar1);
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uStackX_20 & 0xffffffff,&uStackX_20 + 4,0);
    iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,aiStack_28,8,auStackX_10,0);
    if (iVar2 == 0) {
        (*_sym.imp.KERNEL32.dll_SetFilePointer)();
        return 0x8004e009;
    }
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,&uStackX_18 + 4,0);
    return 0;
}

